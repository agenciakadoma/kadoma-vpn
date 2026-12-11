//! # KADOMA VPN — núcleo
//!
//! VPN em rede virtual estilo LAN, peer-to-peer, sem servidor central.
//!
//! Esta é uma **reimplementação independente**, escrita do zero, inspirada nos
//! *conceitos* de VPNs P2P (rede virtual criptografada, descoberta de peers,
//! adaptador TUN). Nenhum código do Radmin VPN (ou de qualquer software de
//! terceiros) foi copiado — o datapath usa a biblioteca de terceiros
//! [`boringtun`] (implementação WireGuard, licença BSD-3-Clause).
//!
//! ## Componentes
//!
//! - [`config`] — chaves X25519, IP virtual e persistência (TOML).
//! - [`discovery`] — descoberta de peers por broadcast UDP na rede local.
//! - [`rendezvous`] — cliente do serviço central (nome/senha da rede, IP
//!   virtual atribuído e encontro entre nós em redes diferentes).
//! - [`engine`] — threads do túnel (TUN↔UDP) e ciclo de vida dos peers.
//! - [`tunsetup`] — criação/configuração do adaptador virtual por plataforma.
//!
//! ## Fluxo de pacotes
//!
//! ```text
//! aplicação ──ping──▶ adaptador TUN ──▶ encapsula (WireGuard/AEAD) ──▶ UDP :51820
//!                                                                ▲          │
//!                                                                │          ▼
//! aplicação ◀──ping── adaptador TUN ◀── desencapsula ◀────────── UDP :51820
//! ```

pub mod config;
pub mod discovery;
pub mod engine;
pub mod rendezvous;
pub mod tunsetup;

pub use config::NodeConfig;
pub use engine::{start, EngineHandle, NodeInfo, PeerView};
