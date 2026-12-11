//! Cliente do serviço de rendezvous da KADOMA VPN.
//!
//! O serviço (crate `kadoma-rendezvous`) mantém o mapa de membros por rede e
//! devolve a cada nó a lista de peers com o endereço público **observado**
//! (IP:porta) — é isso que permite o hole punching entre redes diferentes.
//! O serviço não trafega dados: após o encontro, o tráfego é peer-to-peer.
//!
//! Este módulo implementa o lado do nó:
//!
//! - [`NetIdentity`] — nome + senha da rede; deriva o `network_id` (hash que
//!   agrupa os membros no serviço) e o PSK do túnel (WireGuard);
//! - [`assign`] — pede o IP virtual ao serviço antes de subir o túnel;
//! - [`run`] — thread que anuncia presença a cada 5 s **pelo socket UDP do
//!   túnel** (para o serviço observar o endpoint NAT real do nó) e incorpora
//!   os peers devolvidos no mapa de peers do engine.
//!
//! Protocolo (datagramas UDP, JSON) — ver também `kadoma-rendezvous`:
//!
//! ```text
//! nó   -> {"t":"assign","net":"...","pk":"...","name":"..."}
//! nó   -> {"t":"announce","net":"...","pk":"...","vip":"10.99.0.x","name":"..."}
//! nó   -> {"t":"leave","net":"...","pk":"..."}
//! svc  -> {"t":"assigned","vip":"10.99.0.x"}
//! svc  -> {"t":"peers","vip":"...","peers":[{"pk":"...","vip":"...","addr":"1.2.3.4:51820","name":"..."}]}
//! svc  -> {"t":"error","msg":"..."}
//! ```

use std::net::{Ipv4Addr, SocketAddr, UdpSocket};
use std::sync::atomic::{AtomicBool, Ordering};
use std::sync::{mpsc, Arc};
use std::thread;
use std::time::{Duration, Instant};

use anyhow::{bail, Context, Result};
use serde::{Deserialize, Serialize};
use sha2::{Digest, Sha256};

use crate::config::NodeConfig;
use crate::engine::{
    log_line, make_tunn, rlock, wlock, EngineShared, LogSink, PeerSource, PeerState, PeersMap,
};

/// Intervalo entre anúncios de presença no serviço.
pub const ANNOUNCE_INTERVAL: Duration = Duration::from_secs(5);

/// Identidade da rede: nome + senha (estilo Radmin).
///
/// Dois nós só se encontram se nome **e** senha coincidem. A senha nunca sai
/// da máquina em texto claro: só o `network_id` (hash) e o PSK derivado dela.
#[derive(Clone, Debug, PartialEq, Eq)]
pub struct NetIdentity {
    pub name: String,
    pub password: String,
}

impl NetIdentity {
    pub fn new(name: impl Into<String>, password: impl Into<String>) -> Self {
        Self {
            name: name.into(),
            password: password.into(),
        }
    }

    /// Rede não configurada (modo apenas LAN, sem rendezvous).
    pub fn is_empty(&self) -> bool {
        self.name.trim().is_empty() && self.password.is_empty()
    }

    /// Identificador da rede no serviço: SHA-256(nome|senha) em hex.
    /// É o que agrupa os membros — não revela a senha (pré-imagem).
    pub fn network_id(&self) -> String {
        let mut h = Sha256::new();
        h.update(b"kadoma-net-v1|");
        h.update(self.name.trim().as_bytes());
        h.update(b"|");
        h.update(self.password.as_bytes());
        hex(&h.finalize())
    }

    /// Chave de pré-compartilhamento (PSK) do túnel WireGuard, derivada da
    /// rede. `None` = rede não configurada (compatível com o modo LAN puro).
    pub fn psk(&self) -> Option<[u8; 32]> {
        if self.is_empty() {
            return None;
        }
        let mut h = Sha256::new();
        h.update(b"kadoma-psk-v1|");
        h.update(self.name.trim().as_bytes());
        h.update(b"|");
        h.update(self.password.as_bytes());
        Some(finalize32(h))
    }
}

fn hex(bytes: &[u8]) -> String {
    bytes.iter().map(|b| format!("{b:02x}")).collect()
}

fn finalize32(h: Sha256) -> [u8; 32] {
    let d = h.finalize();
    let mut out = [0u8; 32];
    out.copy_from_slice(&d);
    out
}

// ------------------------------------------------------------------ protocolo

/// Requisição do nó ao serviço.
#[derive(Serialize)]
#[serde(tag = "t", rename_all = "lowercase")]
pub enum Req {
    Assign {
        net: String,
        pk: String,
        #[serde(default)]
        name: String,
    },
    Announce {
        net: String,
        pk: String,
        vip: String,
        #[serde(default)]
        name: String,
    },
    Leave {
        net: String,
        pk: String,
    },
}

/// Resposta do serviço ao nó.
#[derive(Deserialize, Debug)]
#[serde(tag = "t", rename_all = "lowercase")]
pub enum Resp {
    Assigned {
        vip: String,
    },
    Peers {
        vip: String,
        peers: Vec<PeerInfo>,
    },
    Error {
        msg: String,
    },
}

/// Peer devolvido pelo serviço, com o endereço observado.
#[derive(Deserialize, Debug, Clone)]
pub struct PeerInfo {
    pub pk: String,
    pub vip: String,
    pub addr: String,
    #[serde(default)]
    pub name: String,
}

// ------------------------------------------------------------------- assign

/// Pede o IP virtual ao serviço usando um socket temporário (o endereço
/// observado será corrigido no primeiro `announce`, feito pelo socket do
/// túnel). Retorna `Err` se o serviço não responder em ~2 s.
pub fn assign(server: SocketAddr, ident: &NetIdentity, public_key: &str, node_name: &str) -> Result<Ipv4Addr> {
    if ident.is_empty() {
        bail!("rede nao configurada");
    }
    let sock = UdpSocket::bind("0.0.0.0:0").context("falha ao criar socket de rendezvous")?;
    sock.set_read_timeout(Some(Duration::from_millis(650)))
        .context("falha ao configurar timeout")?;

    let req = serde_json::to_vec(&Req::Assign {
        net: ident.network_id(),
        pk: public_key.to_string(),
        name: node_name.to_string(),
    })
    .context("falha ao serializar assign")?;

    let mut buf = [0u8; 4096];
    let mut last_err = String::new();
    for _ in 0..3 {
        sock.send_to(&req, server)
            .with_context(|| format!("falha ao enviar para {server}"))?;
        let deadline = Instant::now() + Duration::from_millis(700);
        while Instant::now() < deadline {
            match sock.recv_from(&mut buf) {
                Ok((n, _)) => match serde_json::from_slice::<Resp>(&buf[..n]) {
                    Ok(Resp::Assigned { vip }) => {
                        return vip
                            .parse()
                            .with_context(|| format!("IP virtual invalido do servidor: {vip}"));
                    }
                    Ok(Resp::Error { msg }) => last_err = msg,
                    Ok(_) => {}
                    Err(_) => {} // resposta de outra coisa — ignora
                },
                Err(e)
                    if matches!(
                        e.kind(),
                        std::io::ErrorKind::TimedOut | std::io::ErrorKind::WouldBlock
                    ) =>
                {
                    break; // nova tentativa
                }
                Err(e) => return Err(e).context("falha ao ler resposta do rendezvous"),
            }
        }
    }
    bail!(
        "servidor de rendezvous {server} nao respondeu{}",
        if last_err.is_empty() {
            String::new()
        } else {
            format!(": {last_err}")
        }
    );
}

// --------------------------------------------------------------------- thread

/// Loop da thread de rendezvous: anuncia presença e incorpora peers.
///
/// O anúncio sai pelo **socket UDP do túnel** (`udp`), então o serviço vê o
/// mesmo IP:porta que os pacotes WireGuard usam — é isso que permite aos
/// demais nós fazerem hole punching para nós.
pub fn run(
    cfg: Arc<NodeConfig>,
    shared: Arc<EngineShared>,
    udp: Arc<UdpSocket>,
    rx: mpsc::Receiver<Resp>,
    peers: PeersMap,
    log: LogSink,
    stop: Arc<AtomicBool>,
    tun_name: String,
) {
    let server_addr = match cfg.rendezvous_server.trim().parse::<SocketAddr>() {
        Ok(a) => a,
        Err(_) => {
            if !cfg.rendezvous_server.trim().is_empty() {
                log_line(
                    &log,
                    format!("rendezvous: endereco invalido: {}", cfg.rendezvous_server),
                );
            }
            // Sem servidor válido: só espera o sinal de parada.
            while !stop.load(Ordering::Relaxed) {
                thread::sleep(Duration::from_millis(500));
            }
            return;
        }
    };

    let own_pk = cfg.public_key.clone();
    let mut last_announce = Instant::now() - ANNOUNCE_INTERVAL;
    let mut last_assign = Instant::now() - Duration::from_secs(5); // 1ª tentativa já

    while !stop.load(Ordering::Relaxed) {
        let online = shared.online.load(Ordering::Relaxed);

        // Pedir IP virtual ao serviço quando: ligado, rede definida e ainda
        // não atribuído para ESTA rede (ou o último `assign` falhou).
        if online {
            let ident = rlock(&shared.ident).clone();
            if !ident.is_empty() {
                let net_id = ident.network_id();
                let need = *rlock(&shared.assigned_net) != net_id;
                if need && last_assign.elapsed() >= Duration::from_secs(5) {
                    last_assign = Instant::now();
                    *wlock(&shared.rz_status) = format!("atribuindo IP em {server_addr}…");
                    match assign(server_addr, &ident, &own_pk, &cfg.name) {
                        Ok(vip) => {
                            apply_vip(&shared, &log, &tun_name, &vip.to_string());
                            *wlock(&shared.assigned_net) = net_id;
                            *wlock(&shared.rz_status) = format!("conectado · IP {vip}");
                            log_line(
                                &log,
                                format!("rendezvous: IP virtual {vip} atribuido por {server_addr}"),
                            );
                        }
                        Err(e) => {
                            *wlock(&shared.rz_status) = format!("servidor indisponível: {e:#}");
                            log_line(&log, format!("rendezvous: {e:#}"));
                        }
                    }
                }
            }
        }

        // Anúncio periódico (só quando a rede está ligada e já temos IP).
        if online
            && last_announce.elapsed() >= ANNOUNCE_INTERVAL
            && !rlock(&shared.assigned_net).is_empty()
        {
            let ident = rlock(&shared.ident).clone();
            if !ident.is_empty() {
                let vip = *rlock(&shared.vip);
                let msg = Req::Announce {
                    net: ident.network_id(),
                    pk: own_pk.clone(),
                    vip: vip.to_string(),
                    name: cfg.name.clone(),
                };
                if let Ok(bytes) = serde_json::to_vec(&msg) {
                    let _ = udp.send_to(&bytes, server_addr);
                }
            }
            last_announce = Instant::now();
        }

        // Respostas encaminhadas pela thread udp → tun (o JSON não é WireGuard).
        while let Ok(resp) = rx.try_recv() {
            match resp {
                Resp::Peers { vip, peers: list } => {
                    handle_peers(&cfg, &shared, &peers, &log, &tun_name, server_addr, &own_pk, &vip, list);
                }
                Resp::Assigned { vip } => {
                    // Resposta do serviço (p. ex. reatribuição após announce).
                    if !vip.is_empty() {
                        apply_vip(&shared, &log, &tun_name, &vip);
                        *wlock(&shared.assigned_net) = rlock(&shared.ident).network_id();
                        *wlock(&shared.rz_status) = format!("conectado · IP {vip}");
                    }
                }
                Resp::Error { msg } => log_line(&log, format!("rendezvous: {msg}")),
            }
        }

        thread::sleep(Duration::from_millis(200));
    }
}

/// Aplica um IP virtual devolvido pelo serviço (pode diferir do atual se
/// outro nó passou a usar o nosso). Reconfigura o adaptador se mudar.
fn apply_vip(shared: &Arc<EngineShared>, log: &LogSink, tun_name: &str, vip: &str) {
    let Ok(new_vip) = vip.parse::<Ipv4Addr>() else {
        return;
    };
    let cur = *rlock(&shared.vip);
    if new_vip == cur {
        return;
    }
    if let Err(e) = crate::tunsetup::set_address(tun_name, new_vip) {
        log_line(
            log,
            format!("AVISO: rendezvous pediu IP {new_vip}, mas nao foi possivel aplicar: {e:#}"),
        );
        return;
    }
    *wlock(&shared.vip) = new_vip;
    log_line(
        log,
        format!("IP virtual ajustado pelo rendezvous: {cur} -> {new_vip}"),
    );
}

/// Incorpora a lista de peers devolvida pelo serviço.
fn handle_peers(
    cfg: &Arc<NodeConfig>,
    shared: &Arc<EngineShared>,
    peers: &PeersMap,
    log: &LogSink,
    tun_name: &str,
    server_addr: SocketAddr,
    own_pk: &str,
    our_vip: &str,
    list: Vec<PeerInfo>,
) {
    // Se o serviço devolveu um vip diferente do que anunciamos, adota.
    apply_vip(shared, log, tun_name, our_vip);

    // Vips que o serviço ainda reporta — a lista é a autoridade para os
    // peers vindo dele (quem saiu da rede some daqui).
    let present: std::collections::HashSet<Ipv4Addr> = list
        .iter()
        .filter_map(|i| i.vip.parse::<Ipv4Addr>().ok())
        .collect();

    for info in list {
        if info.pk == own_pk {
            continue;
        }
        let Ok(addr) = info.addr.parse::<SocketAddr>() else {
            continue;
        };
        let Ok(vip) = info.vip.parse::<Ipv4Addr>() else {
            continue;
        };
        if vip == *rlock(&shared.vip) {
            continue;
        }

        let existing = rlock(peers).get(&vip).cloned();
        match existing {
            Some(state) if state.public_key == info.pk => {
                *state.last_seen.lock().unwrap() = Instant::now();
                // Regra WireGuard: endpoint só muda por pacote autenticado ou
                // antes do primeiro handshake (mesma regra da descoberta LAN).
                let handshake_done = state
                    .tunn
                    .lock()
                    .unwrap_or_else(|e| e.into_inner())
                    .stats()
                    .0
                    .is_some();
                if !handshake_done {
                    let mut ep = state.endpoint.write().unwrap();
                    if *ep != addr {
                        *ep = addr;
                        drop(ep);
                        log_line(
                            log,
                            format!(
                                "endpoint de '{}' atualizado (rendezvous): {addr}",
                                state.name
                            ),
                        );
                    }
                }
            }
            Some(_) => {
                log_line(
                    log,
                    format!(
                        "AVISO: IP virtual {vip} ja pertence a outro peer; ignorando anuncio do rendezvous"
                    ),
                );
            }
            None => {
                let ident = rlock(&shared.ident).clone();
                let tunn = match make_tunn(cfg, &ident, &info.pk) {
                    Ok(t) => t,
                    Err(e) => {
                        log_line(log, format!("rendezvous: chave publica invalida: {e:#}"));
                        continue;
                    }
                };
                let name = if info.name.trim().is_empty() {
                    vip.to_string()
                } else {
                    info.name.clone()
                };
                let state = Arc::new(PeerState::new(
                    name.clone(),
                    info.pk.clone(),
                    vip,
                    addr,
                    tunn,
                    PeerSource::Rendezvous,
                ));
                {
                    let mut map = wlock(peers);
                    if map.contains_key(&vip) {
                        continue; // corrida: outro anúncio chegou primeiro
                    }
                    map.insert(vip, state);
                }
                log_line(
                    log,
                    format!("peer descoberto (rendezvous): {name} ({vip}) em {addr}"),
                );
            }
        }
    }

    // Remove peers vindo do serviço que ele já não reporta (saíram da rede
    // ou ficaram ociosos). Manuais e de LAN ficam — não são nossos.
    let stale: Vec<Ipv4Addr> = {
        let map = rlock(peers);
        map.iter()
            .filter(|(vip, p)| {
                p.source == PeerSource::Rendezvous && !present.contains(vip)
            })
            .map(|(vip, _)| *vip)
            .collect()
    };
    for vip in stale {
        if let Some(p) = wlock(peers).remove(&vip) {
            log_line(
                log,
                format!("peer '{}' ({vip}) saiu da rede", p.name),
            );
        }
    }

    let _ = server_addr; // reservado para futuros comandos ao serviço
}
