//! Descoberta de peers por broadcast UDP na rede local (sem servidor central).
//!
//! Cada nó anuncia a cada 2 segundos:
//! `{"v":1,"name":...,"pub_key":...,"porta":...,"vip":"10.99.0.x"}`.
//! Quem recebe o anúncio cria/Atualiza o peer com a chave pública recebida —
//! a partir daí o handshake WireGuard pode ser iniciado.
//!
//! Limitação (MVP): descoberta funciona na mesma rede local (LAN) ou via
//! broadcast; para atravessar NAT entre redes diferentes é necessário um
//! serviço de rendezvous/relay (roadmap).

use std::net::{Ipv4Addr, SocketAddr, UdpSocket};
use std::sync::atomic::{AtomicBool, Ordering};
use std::sync::Arc;
use std::time::{Duration, Instant};

use anyhow::{Context, Result};
use serde::{Deserialize, Serialize};
use socket2::{Domain, Protocol, Socket, Type};

use crate::config::NodeConfig;
use crate::engine::{
    log_line, make_tunn, rlock, wlock, EngineShared, LogSink, PeerSource, PeerState, PeersMap,
};

/// Intervalo entre anúncios de presença.
pub const ANNOUNCE_INTERVAL: Duration = Duration::from_secs(2);

/// Mensagem de anúncio (JSON) enviada por broadcast.
#[derive(Serialize, Deserialize)]
pub struct Announce {
    /// Versão do protocolo de descoberta.
    pub v: u8,
    pub name: String,
    /// Chave pública X25519 em base64.
    pub pub_key: String,
    /// Porta UDP do túnel do anunciante.
    pub port: u16,
    /// IP virtual do anunciante (string para facilitar JSON).
    pub vip: String,
}

/// Cria o socket de descoberta compartilhado (SO_REUSEADDR para permitir
/// várias instâncias na mesma máquina — útil para testes).
pub fn bind_discovery(port: u16) -> Result<UdpSocket> {
    let socket = Socket::new(Domain::IPV4, Type::DGRAM, Some(Protocol::UDP))
        .context("falha ao criar socket de descoberta")?;
    socket
        .set_reuse_address(true)
        .context("SO_REUSEADDR falhou")?;
    #[cfg(unix)]
    let _ = socket.set_reuse_port(true);
    socket
        .set_broadcast(true)
        .context("SO_BROADCAST falhou")?;
    socket
        .bind(&SocketAddr::from((Ipv4Addr::UNSPECIFIED, port)).into())
        .with_context(|| format!("falha ao vincular descoberta na porta {port}"))?;
    let _ = socket.set_read_timeout(Some(Duration::from_millis(400)));
    Ok(socket.into())
}

/// Loop principal da descoberta: anuncia presença e processa anúncios alheios.
///
/// A participação segue a flag ON/OFF (`shared.online`): com a rede desligada
/// o nó não anuncia nem aceita anúncios novos.
pub fn run(
    cfg: Arc<NodeConfig>,
    shared: Arc<EngineShared>,
    peers: PeersMap,
    socket: Arc<UdpSocket>,
    log: LogSink,
    stop: Arc<AtomicBool>,
) {
    let own_pub = cfg.public_key.clone();
    let mut buf = [0u8; 8192];
    let mut last_announce = Instant::now() - ANNOUNCE_INTERVAL;

    while !stop.load(Ordering::Relaxed) {
        if last_announce.elapsed() >= ANNOUNCE_INTERVAL {
            if shared.online.load(Ordering::Relaxed) {
                announce(&cfg, *rlock(&shared.vip), &socket);
            }
            last_announce = Instant::now();
        }

        match socket.recv_from(&mut buf) {
            Ok((n, src)) => {
                if let Ok(msg) = serde_json::from_slice::<Announce>(&buf[..n]) {
                    if shared.online.load(Ordering::Relaxed) {
                        handle_announce(&cfg, &shared, &peers, &log, msg, src, &own_pub);
                    }
                }
            }
            Err(e)
                if matches!(
                    e.kind(),
                    std::io::ErrorKind::WouldBlock | std::io::ErrorKind::TimedOut
                ) => {}
            Err(e) => {
                log_line(&log, format!("descoberta: erro de leitura: {e}"));
                std::thread::sleep(Duration::from_millis(300));
            }
        }
    }
}

/// Envia o anúncio de presença por broadcast (e loopback, para testes locais).
fn announce(cfg: &NodeConfig, vip: Ipv4Addr, socket: &UdpSocket) {
    let msg = Announce {
        v: 1,
        name: cfg.name.clone(),
        pub_key: cfg.public_key.clone(),
        port: cfg.listen_port,
        vip: vip.to_string(),
    };
    if let Ok(bytes) = serde_json::to_vec(&msg) {
        let _ = socket.send_to(&bytes, ("255.255.255.255", cfg.discovery_port));
        let _ = socket.send_to(&bytes, ("127.0.0.1", cfg.discovery_port));
    }
}

/// Processa um anúncio recebido: cria, atualiza ou ignora o peer.
fn handle_announce(
    cfg: &NodeConfig,
    shared: &EngineShared,
    peers: &PeersMap,
    log: &LogSink,
    msg: Announce,
    src: SocketAddr,
    own_pub: &str,
) {
    // Anúncio inválido ou eco de nós mesmo.
    if msg.v != 1 || msg.pub_key == own_pub {
        return;
    }
    let Ok(vip) = msg.vip.parse::<Ipv4Addr>() else {
        return;
    };

    // Conflito: alguém anuncia o nosso próprio IP virtual.
    if vip == *rlock(&shared.vip) {
        log_line(
            log,
            format!(
                "AVISO: peer '{}' anuncia o mesmo IP virtual {vip} — ajuste os IPs",
                msg.name
            ),
        );
        return;
    }

    // Endpoint real = IP de origem do datagrama + porta anunciada.
    let endpoint = SocketAddr::new(src.ip(), msg.port);

    // Decide o que fazer sem segurar o lock de leitura durante a escrita.
    #[derive(Clone, Copy)]
    enum Action {
        Touch,
        UpdateEndpoint,
        Create,
        Conflict,
    }

    let (action, existing) = {
        let map = rlock(peers);
        match map.get(&vip) {
            Some(p) if p.public_key == msg.pub_key => {
                let needs_ep = *rlock(&p.endpoint) != endpoint;
                if !needs_ep {
                    (Action::Touch, Some(Arc::clone(p)))
                } else {
                    // Regra WireGuard: o endpoint só muda por pacotes autenticados
                    // (o engine faz isso ao decapsular). A descoberta apenas define
                    // o endpoint inicial — depois do primeiro handshake ela não
                    // sobrescreve mais (evita "flapping" entre IPs diferentes).
                    let handshake_done = p
                        .tunn
                        .lock()
                        .unwrap_or_else(|e| e.into_inner())
                        .stats()
                        .0
                        .is_some();
                    if handshake_done {
                        (Action::Touch, Some(Arc::clone(p)))
                    } else {
                        (Action::UpdateEndpoint, Some(Arc::clone(p)))
                    }
                }
            }
            Some(_) => (Action::Conflict, None),
            None => (Action::Create, None),
        }
    };

    match action {
        Action::Touch => {
            if let Some(p) = existing {
                *p.last_seen.lock().unwrap() = Instant::now();
            }
        }
        Action::UpdateEndpoint => {
            if let Some(p) = existing {
                *p.last_seen.lock().unwrap() = Instant::now();
                *p.endpoint.write().unwrap() = endpoint;
                log_line(
                    log,
                    format!("endpoint de '{}' atualizado: {endpoint}", msg.name),
                );
            }
        }
        Action::Conflict => {
            log_line(
                log,
                format!(
                    "AVISO: IP virtual {vip} já pertence a outro peer; ignorando anúncio de '{}'",
                    msg.name
                ),
            );
        }
        Action::Create => {
            let ident = rlock(&shared.ident).clone();
            let tunn = match make_tunn(cfg, &ident, &msg.pub_key) {
                Ok(t) => t,
                Err(e) => {
                    log_line(log, format!("{}: chave publica invalida: {e:#}", msg.name));
                    return;
                }
            };
            let peer = Arc::new(PeerState::new(
                msg.name.clone(),
                msg.pub_key.clone(),
                vip,
                endpoint,
                tunn,
                PeerSource::Lan,
            ));
            let mut map = wlock(peers);
            if map.contains_key(&vip) {
                return; // corrida: outro anúncio chegou primeiro
            }
            map.insert(vip, peer);
            drop(map);
            log_line(
                log,
                format!("peer descoberto: {} ({vip}) em {endpoint}", msg.name),
            );
        }
    }
}
