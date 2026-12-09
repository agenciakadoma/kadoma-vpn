//! Motor do túnel: conecta o adaptador virtual ao UDP usando o protocolo
//! WireGuard (via [`boringtun`]) e mantém o mapa de peers atualizado.
//!
//! Threads criadas por [`start`]:
//!
//! 1. **descoberta** — anuncia presença e incorpora peers novos ([`discovery`]);
//! 2. **tun → udp** — lê pacotes IP do adaptador, encapsula e envia por UDP;
//! 3. **udp → tun** — recebe datagramas, desencapsula e escreve no adaptador;
//! 4. **timers** — retentativas de handshake, keepalive e coleta de estatísticas.

use std::collections::{HashMap, VecDeque};
use std::net::{IpAddr, Ipv4Addr, SocketAddr, UdpSocket};
use std::sync::atomic::{AtomicBool, Ordering};
use std::sync::{Arc, Mutex, RwLock};
use std::thread;
use std::time::{Duration, Instant};

use anyhow::{Context, Result};
use base64::Engine as _;
use boringtun::noise::{Tunn, TunnResult};
use boringtun::x25519::PublicKey;
use tun::Device;

use crate::config::NodeConfig;
use crate::discovery;
use crate::tunsetup;

/// Mapa de peers por IP virtual.
pub type PeersMap = Arc<RwLock<HashMap<Ipv4Addr, Arc<PeerState>>>>;
/// Ring buffer de linhas de log para a interface.
pub type LogSink = Arc<RwLock<VecDeque<String>>>;

/// Leitura de lock ignorando envenenamento (um pânico em thread não derruba o app).
pub(crate) fn rlock<T>(l: &RwLock<T>) -> std::sync::RwLockReadGuard<'_, T> {
    l.read().unwrap_or_else(|e| e.into_inner())
}

/// Escrita de lock ignorando envenenamento.
pub(crate) fn wlock<T>(l: &RwLock<T>) -> std::sync::RwLockWriteGuard<'_, T> {
    l.write().unwrap_or_else(|e| e.into_inner())
}

const LOG_LIMIT: usize = 1000;
/// Keepalive persistente (segundos) — ajuda atrás de NAT.
const KEEPALIVE: Option<u16> = Some(25);

/// Registra uma linha no log (GUI + console via tracing).
pub fn log_line(log: &LogSink, msg: impl AsRef<str>) {
    let msg = msg.as_ref();
    tracing::info!("{msg}");
    let mut g = log.write().unwrap_or_else(|e| e.into_inner());
    if g.len() >= LOG_LIMIT {
        g.pop_front();
    }
    g.push_back(msg.to_string());
}

/// Estado de um peer conhecido.
pub struct PeerState {
    pub name: String,
    pub public_key: String,
    pub virtual_ip: Ipv4Addr,
    /// Endpoint UDP atual (muda com NAT rebinding — atualizado pela descoberta).
    pub endpoint: RwLock<SocketAddr>,
    /// Sessão WireGuard do par (protegida: usa `&mut` internamente).
    pub tunn: Mutex<Tunn>,
    pub last_seen: Mutex<Instant>,
}

impl PeerState {
    pub fn new(
        name: String,
        public_key: String,
        virtual_ip: Ipv4Addr,
        endpoint: SocketAddr,
        tunn: Tunn,
    ) -> Self {
        Self {
            name,
            public_key,
            virtual_ip,
            endpoint: RwLock::new(endpoint),
            tunn: Mutex::new(tunn),
            last_seen: Mutex::new(Instant::now()),
        }
    }

    /// Snapshot imutável para a interface.
    pub fn view(&self) -> PeerView {
        let (handshake, tx, rx, loss, rtt) = self.tunn.lock().unwrap().stats();
        PeerView {
            name: self.name.clone(),
            public_key: self.public_key.clone(),
            virtual_ip: self.virtual_ip,
            endpoint: *self.endpoint.read().unwrap(),
            handshake,
            tx,
            rx,
            loss,
            rtt,
            last_seen: *self.last_seen.lock().unwrap(),
        }
    }
}

/// Visão imutável de um peer (para a UI/headless).
#[derive(Clone, Debug)]
pub struct PeerView {
    pub name: String,
    pub public_key: String,
    pub virtual_ip: Ipv4Addr,
    pub endpoint: SocketAddr,
    /// Tempo desde o último handshake (None = nunca conectou).
    pub handshake: Option<Duration>,
    pub tx: usize,
    pub rx: usize,
    pub loss: f32,
    pub rtt: Option<u32>,
    pub last_seen: Instant,
}

/// Informações do nó em execução.
#[derive(Clone, Debug)]
pub struct NodeInfo {
    pub name: String,
    pub virtual_ip: Ipv4Addr,
    pub listen_port: u16,
    pub discovery_port: u16,
    pub public_key: String,
    pub tun_name: String,
}

/// Manipulador do engine em execução.
pub struct EngineHandle {
    pub info: NodeInfo,
    pub peers: PeersMap,
    pub log: LogSink,
    pub started: Instant,
    cfg: Arc<NodeConfig>,
    stop: Arc<AtomicBool>,
}

impl EngineHandle {
    /// Adiciona (ou atualiza) um peer manual em tempo de execução.
    pub fn add_peer(
        &self,
        name: String,
        public_key: String,
        endpoint: SocketAddr,
        virtual_ip: Ipv4Addr,
    ) -> Result<Arc<PeerState>> {
        if virtual_ip == self.cfg.virtual_ip {
            anyhow::bail!("IP virtual {virtual_ip} igual ao do nó local");
        }
        {
            let map = rlock(&self.peers);
            if let Some(existing) = map.get(&virtual_ip) {
                if existing.public_key != public_key {
                    anyhow::bail!("IP virtual {virtual_ip} já pertence a outro peer");
                }
                *existing.endpoint.write().unwrap() = endpoint;
                return Ok(Arc::clone(existing));
            }
        }
        let tunn = make_tunn(&self.cfg, &public_key)?;
        let state = Arc::new(PeerState::new(
            name.clone(),
            public_key,
            virtual_ip,
            endpoint,
            tunn,
        ));
        wlock(&self.peers).insert(virtual_ip, Arc::clone(&state));
        log_line(
            &self.log,
            format!("peer manual adicionado: {name} ({virtual_ip}) @ {endpoint}"),
        );
        Ok(state)
    }

    /// Remove um peer em tempo de execução. Retorna `true` se existia.
    pub fn remove_peer(&self, virtual_ip: Ipv4Addr) -> bool {
        let removed = wlock(&self.peers).remove(&virtual_ip);
        if let Some(p) = &removed {
            log_line(
                &self.log,
                format!("peer removido: {} ({virtual_ip})", p.name),
            );
        }
        removed.is_some()
    }
}

impl EngineHandle {
    /// Snapshot ordenado dos peers.
    pub fn peer_views(&self) -> Vec<PeerView> {
        let mut v: Vec<PeerView> = rlock(&self.peers).values().map(|p| p.view()).collect();
        v.sort_by_key(|p| p.virtual_ip);
        v
    }

    /// Copia das linhas de log atuais.
    pub fn log_lines(&self) -> Vec<String> {
        rlock(&self.log).iter().cloned().collect()
    }

    /// Sinala parada (a descoberta/timers param; threads de I/O encerram com o processo).
    pub fn stop(&self) {
        self.stop.store(true, Ordering::Relaxed);
    }
}

/// Decodifica chave base64 (32 bytes).
pub fn decode_key(s: &str) -> Result<[u8; 32]> {
    let bytes = base64::engine::general_purpose::STANDARD
        .decode(s.trim())
        .context("chave base64 invalida")?;
    bytes
        .as_slice()
        .try_into()
        .context("chave deve ter 32 bytes")
}

/// Cria a sessão WireGuard para um par a partir da chave pública (base64).
pub fn make_tunn(cfg: &NodeConfig, peer_pub_b64: &str) -> Result<Tunn> {
    let secret = cfg.static_secret()?;
    let peer_pub = PublicKey::from(decode_key(peer_pub_b64)?);
    let index = rand::random::<u32>();
    Ok(Tunn::new(secret, peer_pub, None, KEEPALIVE, index, None))
}

/// Resultado copiado de uma operação sobre [`Tunn`] (evita conflito de empréstimos).
enum Step {
    Network(Vec<u8>),
    Tunnel(Vec<u8>),
    Done,
    Err(String),
}

fn to_step(result: TunnResult<'_>) -> Step {
    match result {
        TunnResult::WriteToNetwork(b) => Step::Network(b.to_vec()),
        TunnResult::WriteToTunnelV4(b, _) | TunnResult::WriteToTunnelV6(b, _) => {
            Step::Tunnel(b.to_vec())
        }
        TunnResult::Done => Step::Done,
        TunnResult::Err(e) => Step::Err(format!("{e:?}")),
    }
}

fn step_encap(peer: &PeerState, pkt: &[u8], out: &mut [u8]) -> Step {
    let mut tunn = peer.tunn.lock().unwrap_or_else(|e| e.into_inner());
    to_step(tunn.encapsulate(pkt, out))
}

fn step_decap(peer: &PeerState, datagram: &[u8], out: &mut [u8], src: Option<IpAddr>) -> Step {
    let mut tunn = peer.tunn.lock().unwrap_or_else(|e| e.into_inner());
    to_step(tunn.decapsulate(src, datagram, out))
}

/// Sobe o engine completo: adaptador virtual, UDP, descoberta e threads.
pub fn start(cfg: NodeConfig) -> Result<EngineHandle> {
    let cfg = Arc::new(cfg);
    let log: LogSink = Arc::new(RwLock::new(VecDeque::new()));

    log_line(
        &log,
        format!(
            "KADOMA VPN — {} | IP virtual {} | UDP {} | descoberta {}",
            cfg.name, cfg.virtual_ip, cfg.listen_port, cfg.discovery_port
        ),
    );

    // 1. Adaptador virtual (falha rápido se não houver privilégio).
    let (device, tun_name) = tunsetup::create(&cfg)?;
    let device = Arc::new(device);
    log_line(&log, format!("adaptador virtual criado: {tun_name} (MTU {})", tunsetup::MTU));

    // 2. Socket UDP do túnel.
    let udp = UdpSocket::bind(("0.0.0.0", cfg.listen_port))
        .with_context(|| format!("falha ao vincular UDP :{}", cfg.listen_port))?;
    let _ = udp.set_read_timeout(Some(Duration::from_millis(400)));
    let udp = Arc::new(udp);

    // 3. Socket de descoberta (porta compartilhada).
    let disc = Arc::new(discovery::bind_discovery(cfg.discovery_port)?);

    let peers: PeersMap = Arc::new(RwLock::new(HashMap::new()));
    let log2 = log.clone();
    let stop = Arc::new(AtomicBool::new(false));

    // 4. Peers manuais do config.
    for mp in &cfg.manual_peers {
        match mp.endpoint.parse::<SocketAddr>() {
            Ok(ep) => match make_tunn(&cfg, &mp.public_key) {
                Ok(tunn) => {
                    let state = Arc::new(PeerState::new(
                        mp.name.clone(),
                        mp.public_key.clone(),
                        mp.virtual_ip,
                        ep,
                        tunn,
                    ));
                    wlock(&peers).insert(mp.virtual_ip, state);
                    log_line(
                        &log2,
                        format!("peer manual: {} ({}) @ {ep}", mp.name, mp.virtual_ip),
                    );
                }
                Err(e) => log_line(&log2, format!("peer manual '{}' ignorado: {e:#}", mp.name)),
            },
            Err(_) => log_line(
                &log2,
                format!(
                    "peer manual '{}' com endpoint invalido: {}",
                    mp.name, mp.endpoint
                ),
            ),
        }
    }

    let info = NodeInfo {
        name: cfg.name.clone(),
        virtual_ip: cfg.virtual_ip,
        listen_port: cfg.listen_port,
        discovery_port: cfg.discovery_port,
        public_key: cfg.public_key.clone(),
        tun_name: tun_name.clone(),
    };

    // 5. Threads (todas as clonagens antes dos moves).
    let cfg_d = cfg.clone();
    let device2 = device.clone();
    let udp_a = udp.clone();
    let udp_b = udp.clone();
    let (peers_d, log_d, stop_d) = (peers.clone(), log.clone(), stop.clone());
    let (peers_t, log_t, stop_t) = (peers.clone(), log.clone(), stop.clone());
    let (peers_u, log_u, stop_u) = (peers.clone(), log.clone(), stop.clone());
    let (peers_r, log_r, stop_r) = (peers.clone(), log.clone(), stop.clone());

    spawn("kadoma-discovery", move || {
        discovery::run(cfg_d, peers_d, disc, log_d, stop_d)
    });
    spawn("kadoma-tun2udp", move || {
        tun_to_udp(device, udp_a, peers_t, log_t, stop_t)
    });
    spawn("kadoma-udp2tun", move || {
        udp_to_tun(device2, udp, peers_u, log_u, stop_u)
    });
    spawn("kadoma-timers", move || timer_loop(udp_b, peers_r, log_r, stop_r));

    Ok(EngineHandle {
        info,
        peers,
        log,
        started: Instant::now(),
        cfg,
        stop,
    })
}

fn spawn(name: &str, body: impl FnOnce() + Send + 'static) {
    if let Err(e) = thread::Builder::new().name(name.to_string()).spawn(body) {
        tracing::error!("falha ao criar thread {name}: {e}");
    }
}

/// TUN → UDP: pacotes IP saem do adaptador, são encapsulados e enviados.
fn tun_to_udp(
    device: Arc<Device>,
    udp: Arc<UdpSocket>,
    peers: PeersMap,
    log: LogSink,
    stop: Arc<AtomicBool>,
) {
    let mut buf = vec![0u8; 65535];
    while !stop.load(Ordering::Relaxed) {
        let n = match device.recv(&mut buf) {
            Ok(n) => n,
            Err(e) => {
                if e.kind() == std::io::ErrorKind::TimedOut {
                    continue;
                }
                log_line(&log, format!("tun: leitura falhou: {e}"));
                break;
            }
        };
        if n == 0 {
            continue;
        }
        let pkt = &buf[..n];
        let Some(IpAddr::V4(dst)) = Tunn::dst_address(pkt) else {
            continue; // não-IPv4 ou pacote malformado
        };
        let Some(peer) = rlock(&peers).get(&dst).cloned() else {
            continue; // destino fora da rede virtual
        };
        let mut out = vec![0u8; (n + 32).max(148)];
        match step_encap(&peer, pkt, &mut out) {
            Step::Network(b) => {
                let ep = *peer.endpoint.read().unwrap();
                let _ = udp.send_to(&b, ep);
            }
            Step::Err(e) => tracing::debug!("encapsular: {e}"),
            _ => {}
        }
    }
}

/// Erros transitórios de leitura UDP (não devem encerrar a thread).
/// No Windows, `WSAECONNRESET` (10054) é comum: um datagrama enviado sem
/// destinatário gera um ICMP unreachable que o socket reporta na leitura.
fn transient_udp(e: &std::io::Error) -> bool {
    matches!(
        e.kind(),
        std::io::ErrorKind::WouldBlock
            | std::io::ErrorKind::TimedOut
            | std::io::ErrorKind::ConnectionReset
            | std::io::ErrorKind::ConnectionAborted
            | std::io::ErrorKind::Interrupted
    )
}

/// UDP → TUN: datagramas recebidos são desencapsulados e escritos no adaptador.
///
/// O peer é identificado tentando os candidatos (endpoint exato primeiro; se
/// ninguém casar, os demais). Quando um datagrama é autenticado com sucesso, a
/// origem vira o endpoint do peer (roaming, como no WireGuard) — é isso que
/// permite o endpoint mudar por trás de NAT sem quebrar a sessão.
fn udp_to_tun(
    device: Arc<Device>,
    udp: Arc<UdpSocket>,
    peers: PeersMap,
    log: LogSink,
    stop: Arc<AtomicBool>,
) {
    let mut buf = vec![0u8; 65535];
    while !stop.load(Ordering::Relaxed) {
        let (n, src) = match udp.recv_from(&mut buf) {
            Ok(x) => x,
            Err(e) if transient_udp(&e) => continue,
            Err(e) => {
                log_line(&log, format!("udp: leitura falhou: {e}"));
                break;
            }
        };
        if n == 0 {
            continue;
        }

        // Candidatos: endpoint exato primeiro; senão, todos os peers conhecidos
        // (a tentativa é segura: o boringtun valida a chave estática no
        // handshake e a sessão/chave nos demais tipos de pacote).
        let candidates: Vec<Arc<PeerState>> = {
            let map = rlock(&peers);
            let mut v: Vec<Arc<PeerState>> = map.values().cloned().collect();
            v.sort_by_key(|p| usize::from(*rlock(&p.endpoint) != src));
            v
        };

        for peer in candidates {
            // Precisa acomodar o pacote IP decapsulado (até o MTU do túnel ou
            // mais, se o par enviar datagramas grandes).
            let mut out = vec![0u8; 65535];
            let mut datagram: &[u8] = &buf[..n];
            let mut ok = false;
            loop {
                match step_decap(&peer, datagram, &mut out, Some(src.ip())) {
                    Step::Network(b) => {
                        let _ = udp.send_to(&b, src);
                        // Repete com datagrama vazio para liberar a fila de pacotes
                        // enfileirados durante o handshake.
                        datagram = &[];
                    }
                    Step::Tunnel(b) => {
                        let _ = device.send(&b);
                        ok = true;
                        break;
                    }
                    Step::Done => {
                        ok = true;
                        break;
                    }
                    Step::Err(_) => break,
                }
            }

            if ok {
                // Datagrama autenticado: adota a origem como endpoint (roaming).
                let mut ep = wlock(&peer.endpoint);
                if *ep != src {
                    let old = *ep;
                    *ep = src;
                    drop(ep);
                    log_line(
                        &log,
                        format!(
                            "endpoint de '{}' atualizado (pacote autenticado): {old} -> {src}",
                            peer.name
                        ),
                    );
                }
                break;
            }
        }
    }
}

/// Timers: dispara handshake quando necessário, keepalive e log de status.
fn timer_loop(udp: Arc<UdpSocket>, peers: PeersMap, log: LogSink, stop: Arc<AtomicBool>) {
    let mut tick: u64 = 0;
    while !stop.load(Ordering::Relaxed) {
        thread::sleep(Duration::from_secs(1));
        tick += 1;

        let snapshot: Vec<Arc<PeerState>> = rlock(&peers).values().cloned().collect();
        for peer in &snapshot {
            let endpoint = *peer.endpoint.read().unwrap();
            let mut out = vec![0u8; 2048];
            let step = {
                let mut tunn = peer.tunn.lock().unwrap_or_else(|e| e.into_inner());
                let (handshake, ..) = tunn.stats();
                // Retentativas/keepalive primeiro; se nunca houve handshake,
                // inicia um (format_handshake_initiation é no-op se em progresso).
                let mut result = to_step(tunn.update_timers(&mut out));
                if matches!(result, Step::Done) && handshake.is_none() {
                    result = to_step(tunn.format_handshake_initiation(&mut out, false));
                }
                result
            };
            if let Step::Network(b) = step {
                let _ = udp.send_to(&b, endpoint);
            }
        }

        // Status periódico no log (a cada 15s, só se houver peers).
        if tick % 15 == 0 && !snapshot.is_empty() {
            for p in &snapshot {
                let v = p.view();
                match v.handshake {
                    Some(d) => log_line(
                        &log,
                        format!(
                            "{} ({}) handshake há {}s · tx {} · rx {}",
                            v.name,
                            v.virtual_ip,
                            d.as_secs(),
                            v.tx,
                            v.rx
                        ),
                    ),
                    None => log_line(
                        &log,
                        format!("{} ({}) aguardando handshake…", v.name, v.virtual_ip),
                    ),
                }
            }
        }
    }
}
