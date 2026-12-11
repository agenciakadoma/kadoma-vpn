//! kadoma-rendezvous — serviço de coordenação da KADOMA VPN.
//!
//! Papel: os nós da mesma "rede" (identificada por `network_id`, derivado da
//! senha) anunciam daqui periodicamente; o serviço devolve a lista de peers
//! com o endereço público observado (IP:porta) de cada um — é isso que
//! permite o hole punching entre redes diferentes. O serviço NÃO trafega
//! dados: após o encontro, o tráfego é peer-to-peer (WireGuard).
//!
//! Protocolo (datagramas UDP, JSON):
//!   nó -> {"t":"assign","net":"...","pk":"...","name":"PC-da-Sala"}
//!   nó -> {"t":"announce","net":"...","pk":"...","vip":"10.99.0.x","name":"..."}
//!   nó -> {"t":"leave","net":"...","pk":"..."}
//!   svc -> {"t":"assigned","vip":"10.99.0.x"}
//!   svc -> {"t":"peers","vip":"...","peers":[{"pk":"...","vip":"...","addr":"1.2.3.4:51820","name":"..."}]}
//!   svc -> {"t":"error","msg":"..."}
//!
//! `name` é o nome do nó (exibido na interface); é opcional no request e
//! devolvido na lista de peers.
//!
//! Persistência: mapeamento rede -> (pk -> vip) em arquivo JSON (os IPs
//! virtuais ficam estáveis entre reinícios). Endereços são voláteis.

use serde::{Deserialize, Serialize};
use std::collections::HashMap;
use std::net::{SocketAddr, UdpSocket};
use std::sync::{Arc, Mutex};
use std::time::{Duration, Instant};

const STALE: Duration = Duration::from_secs(90);
const DEFAULT_PORT: u16 = 51831;
const VIP_MIN: u8 = 1;
const VIP_MAX: u8 = 254;

#[derive(Deserialize)]
#[serde(tag = "t", rename_all = "lowercase")]
enum Req {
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
    Leave { net: String, pk: String },
}

#[derive(Serialize)]
#[serde(tag = "t", rename_all = "lowercase")]
enum Resp {
    Assigned { vip: String },
    Peers { vip: String, peers: Vec<Peer> },
    Error { msg: String },
}

#[derive(Serialize, Deserialize, Clone)]
struct Peer {
    pk: String,
    vip: String,
    addr: String,
    #[serde(default)]
    name: String,
}

struct Member {
    vip: String,
    addr: SocketAddr,
    last: Instant,
    name: String,
}

/// rede (network_id) -> (pk -> membro)
type Nets = HashMap<String, HashMap<String, Member>>;

struct State {
    nets: Nets,
    path: String,
}

impl State {
    /// Persiste apenas o mapeamento pk -> vip (endereços são voláteis).
    fn save(&self) {
        let mut out: HashMap<&str, HashMap<&str, &str>> = HashMap::new();
        for (net, members) in &self.nets {
            let inner: HashMap<&str, &str> = members
                .iter()
                .map(|(pk, m)| (pk.as_str(), m.vip.as_str()))
                .collect();
            out.insert(net.as_str(), inner);
        }
        if let Ok(json) = serde_json::to_string_pretty(&out) {
            let _ = std::fs::write(&self.path, json);
        }
    }

    fn load(&mut self) {
        if let Ok(txt) = std::fs::read_to_string(&self.path) {
            if let Ok(map) = serde_json::from_str::<HashMap<String, HashMap<String, String>>>(&txt) {
                for (net, members) in map {
                    let now = Instant::now();
                    let e = self.nets.entry(net).or_default();
                    for (pk, vip) in members {
                        e.insert(
                            pk,
                            Member {
                                vip,
                                addr: "0.0.0.0:0".parse().unwrap(),
                                last: now, // endereço será preenchido no próximo announce
                                name: String::new(),
                            },
                        );
                    }
                }
            }
        }
    }
}

/// Aloca o menor IP virtual livre na rede (2..=254).
fn alloc_vip(members: &HashMap<String, Member>) -> Option<String> {
    let used: std::collections::HashSet<&str> =
        members.values().map(|m| m.vip.as_str()).collect();
    for i in VIP_MIN..=VIP_MAX {
        let cand = format!("10.99.0.{i}");
        if !used.contains(cand.as_str()) {
            return Some(cand);
        }
    }
    None
}

fn handle(state: &Mutex<State>, req: Req, src: SocketAddr) -> Resp {
    let mut st = state.lock().unwrap();
    match req {
        Req::Assign { net, pk, name } => {
            if net.is_empty() || pk.is_empty() {
                return Resp::Error {
                    msg: "net/pk vazios".into(),
                };
            }
            let members = st.nets.entry(net).or_default();
            let vip = match members.get_mut(&pk) {
                Some(m) => {
                    // Atualiza nome/endereço do membro já conhecido.
                    if !name.is_empty() {
                        m.name = name;
                    }
                    m.addr = src;
                    m.last = Instant::now();
                    m.vip.clone()
                }
                None => match alloc_vip(members) {
                    Some(v) => {
                        members.insert(
                            pk.clone(),
                            Member {
                                vip: v.clone(),
                                addr: src,
                                last: Instant::now(),
                                name,
                            },
                        );
                        st.save();
                        v
                    }
                    None => {
                        return Resp::Error {
                            msg: "rede cheia (254 hosts)".into(),
                        }
                    }
                },
            };
            Resp::Assigned { vip }
        }
        Req::Announce {
            net,
            pk,
            vip,
            name,
        } => {
            let members = st.nets.entry(net).or_default();
            // Registra/atualiza o membro. Se o vip pedido estiver livre (ou já
            // for do próprio pk), honra-o; senão, usa o vip persistido.
            let final_vip = match members.get(&pk) {
                Some(m) if m.vip == vip => vip,
                Some(m) => m.vip.clone(),
                None => {
                    let livre = !members.values().any(|m| m.vip == vip);
                    if livre {
                        vip
                    } else {
                        match alloc_vip(members) {
                            Some(v) => v,
                            None => {
                                return Resp::Error {
                                    msg: "rede cheia".into(),
                                }
                            }
                        }
                    }
                }
            };
            members.insert(
                pk.clone(),
                Member {
                    vip: final_vip.clone(),
                    addr: src,
                    last: Instant::now(),
                    name,
                },
            );
            let mut peers: Vec<Peer> = members
                .iter()
                .filter(|(_, m)| m.addr != "0.0.0.0:0".parse().unwrap() && m.last.elapsed() < STALE)
                .map(|(k, m)| Peer {
                    pk: k.clone(),
                    vip: m.vip.clone(),
                    addr: m.addr.to_string(),
                    name: m.name.clone(),
                })
                .collect();
            peers.retain(|p| p.pk != pk); // não devolve a si mesmo
            Resp::Peers {
                vip: final_vip,
                peers,
            }
        }
        Req::Leave { net, pk } => {
            if let Some(members) = st.nets.get_mut(&net) {
                if members.remove(&pk).is_some() {
                    st.save();
                }
            }
            Resp::Assigned {
                vip: String::new(),
            }
        }
    }
}

fn main() {
    let port: u16 = std::env::args()
        .nth(1)
        .and_then(|a| a.parse().ok())
        .unwrap_or(DEFAULT_PORT);
    let path = std::env::var("RENDEZVOUS_DB")
        .unwrap_or_else(|_| "kadoma-rendezvous.json".to_string());

    let socket = UdpSocket::bind(("0.0.0.0", port))
        .unwrap_or_else(|e| panic!("falha ao vincular UDP {port}: {e}"));
    // Windows: recv_from com timeout sinaliza TimedOut (já tratado no loop).
    socket
        .set_read_timeout(Some(Duration::from_secs(1)))
        .expect("read timeout");

    let state = Arc::new(Mutex::new(State {
        nets: HashMap::new(),
        path: path.clone(),
    }));
    state.lock().unwrap().load();

    println!("kadoma-rendezvous ouvindo em UDP {port} (banco: {path})");

    let mut buf = [0u8; 4096];
    let mut tick: u64 = 0;
    loop {
        match socket.recv_from(&mut buf) {
            Ok((n, src)) => {
                if std::env::var("RZ_DEBUG").is_ok() {
                    eprintln!("recv {n} bytes de {src}: {}", String::from_utf8_lossy(&buf[..n]));
                }
                let req: Req = match serde_json::from_slice(&buf[..n]) {
                    Ok(r) => r,
                    Err(e) => {
                        if std::env::var("RZ_DEBUG").is_ok() {
                            eprintln!("parse err: {e}");
                        }
                        continue; // não é nosso (ou é lixo) — ignora em silêncio
                    }
                };
                let resp = handle(&state, req, src);
                if let Ok(json) = serde_json::to_vec(&resp) {
                    let sent = socket.send_to(&json, src);
                    if std::env::var("RZ_DEBUG").is_ok() {
                        eprintln!("reply -> {src}: {sent:?}");
                    }
                }
            }
            Err(e)
                if e.kind() == std::io::ErrorKind::WouldBlock
                    || e.kind() == std::io::ErrorKind::TimedOut =>
            {
                // ticker: expira membros ociosos
                tick += 1;
                if tick % 60 == 0 {
                    let mut st = state.lock().unwrap();
                    let mut changed = false;
                    for members in st.nets.values_mut() {
                        let before = members.len();
                        members.retain(|_, m| m.last.elapsed() < STALE || m.addr.ip().is_unspecified());
                        changed |= members.len() != before;
                    }
                    if changed {
                        st.save();
                    }
                }
            }
            Err(e) => {
                eprintln!("recv: {e}");
                std::thread::sleep(Duration::from_millis(200));
            }
        }
    }
}
