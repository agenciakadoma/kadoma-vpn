//! Configuração do nó: chaves, IP virtual e persistência em TOML.

use std::net::Ipv4Addr;
use std::path::{Path, PathBuf};

use anyhow::{Context, Result};
use base64::Engine as _;
use boringtun::x25519::{PublicKey, StaticSecret};
use rand::RngCore;
use serde::{Deserialize, Serialize};

/// Porta UDP padrão do túnel.
pub const DEFAULT_LISTEN_PORT: u16 = 51820;
/// Porta UDP padrão de descoberta na rede local.
pub const DEFAULT_DISCOVERY_PORT: u16 = 51830;
/// IP virtual padrão do primeiro nó.
pub const DEFAULT_VIRTUAL_IP: Ipv4Addr = Ipv4Addr::new(10, 99, 0, 1);
/// Máscara da rede virtual.
pub const NETMASK: Ipv4Addr = Ipv4Addr::new(255, 255, 255, 0);
/// Rede virtual (subnet) usada pela KADOMA VPN.
pub const SUBNET: &str = "10.99.0.0/24";

/// Peer adicionado manualmente (fora da descoberta automática).
#[derive(Clone, Debug, Serialize, Deserialize)]
pub struct ManualPeer {
    pub name: String,
    /// Chave pública X25519 em base64 (32 bytes).
    pub public_key: String,
    /// Endpoint UDP no formato `ip:porta`.
    pub endpoint: String,
    pub virtual_ip: Ipv4Addr,
}

/// Configuração persistida do nó.
#[derive(Clone, Debug, Serialize, Deserialize)]
pub struct NodeConfig {
    pub name: String,
    /// Chave privada X25519 em base64 (32 bytes). Nunca sai da máquina.
    pub private_key: String,
    /// Chave pública X25519 em base64 (32 bytes).
    pub public_key: String,
    pub virtual_ip: Ipv4Addr,
    pub listen_port: u16,
    pub discovery_port: u16,
    /// Nome do adaptador virtual (permite várias instâncias na mesma máquina).
    #[serde(default = "default_adapter_name")]
    pub adapter_name: String,
    #[serde(default)]
    pub manual_peers: Vec<ManualPeer>,
    /// Nome da rede (estilo Radmin): junto com a senha identifica a rede.
    #[serde(default)]
    pub network_name: String,
    /// Senha da rede: deriva a chave de pré-compartilhamento (PSK) do túnel
    /// e o `network_id` usado no servidor de rendezvous.
    #[serde(default)]
    pub network_password: String,
    /// Endereço do servidor de rendezvous (`ip:porta`). Vazio = sem servidor
    /// (apenas descoberta na rede local).
    #[serde(default = "default_rendezvous_server")]
    pub rendezvous_server: String,
}

/// Servidor de rendezvous padrão.
pub fn default_rendezvous_server() -> String {
    "187.33.241.246:51831".to_string()
}

/// Nome padrão do adaptador virtual.
pub fn default_adapter_name() -> String {
    "KadomaVPN".to_string()
}

impl NodeConfig {
    /// Caminho padrão do arquivo de configuração:
    /// `%APPDATA%\kadoma-vpn\config.toml` (Windows),
    /// `~/Library/Application Support/kadoma-vpn/config.toml` (macOS),
    /// `~/.config/kadoma-vpn/config.toml` (Linux).
    pub fn config_path() -> Result<PathBuf> {
        let base = dirs::config_dir().context("diretorio de configuracao indisponivel")?;
        Ok(base.join("kadoma-vpn").join("config.toml"))
    }

    /// Carrega a configuração padrão, gerando chaves na primeira execução.
    pub fn load_or_create() -> Result<Self> {
        Self::load_or_create_at(&Self::config_path()?)
    }

    /// Carrega (ou cria) a configuração em um caminho específico.
    pub fn load_or_create_at(path: &Path) -> Result<Self> {
        if path.exists() {
            let text = std::fs::read_to_string(path)
                .with_context(|| format!("falha ao ler {}", path.display()))?;
            let cfg: NodeConfig =
                toml::from_str(&text).with_context(|| format!("{} invalido", path.display()))?;
            return Ok(cfg);
        }
        let cfg = Self::new_generated();
        cfg.save_at(path)?;
        Ok(cfg)
    }

    /// Gera um novo nó com chave X25519 aleatória.
    pub fn new_generated() -> Self {
        let mut raw = [0u8; 32];
        rand::thread_rng().fill_bytes(&mut raw);
        let secret = StaticSecret::from(raw);
        let public = PublicKey::from(&secret);
        Self {
            name: default_hostname(),
            private_key: base64::engine::general_purpose::STANDARD.encode(raw),
            public_key: base64::engine::general_purpose::STANDARD.encode(public.as_bytes()),
            virtual_ip: DEFAULT_VIRTUAL_IP,
            listen_port: DEFAULT_LISTEN_PORT,
            discovery_port: DEFAULT_DISCOVERY_PORT,
            adapter_name: default_adapter_name(),
            manual_peers: Vec::new(),
            network_name: String::new(),
            network_password: String::new(),
            rendezvous_server: default_rendezvous_server(),
        }
    }

    /// Persiste a configuração no caminho padrão.
    pub fn save(&self) -> Result<()> {
        self.save_at(&Self::config_path()?)
    }

    fn save_at(&self, path: &Path) -> Result<()> {
        if let Some(parent) = path.parent() {
            std::fs::create_dir_all(parent)
                .with_context(|| format!("falha ao criar {}", parent.display()))?;
        }
        let text = toml::to_string_pretty(self).context("falha ao serializar configuracao")?;
        std::fs::write(path, text)
            .with_context(|| format!("falha ao gravar {}", path.display()))?;
        Ok(())
    }

    /// Reconstrói a chave privada a partir do valor persistido.
    pub fn static_secret(&self) -> Result<StaticSecret> {
        let bytes = base64::engine::general_purpose::STANDARD
            .decode(self.private_key.trim())
            .context("chave privada base64 invalida")?;
        let raw: [u8; 32] = bytes
            .as_slice()
            .try_into()
            .context("chave privada deve ter 32 bytes")?;
        Ok(StaticSecret::from(raw))
    }
}

/// Nome amigável do host (COMPUTERNAME no Windows, HOSTNAME no resto).
pub fn default_hostname() -> String {
    std::env::var("COMPUTERNAME")
        .or_else(|_| std::env::var("HOSTNAME"))
        .unwrap_or_else(|_| "node".to_string())
}
