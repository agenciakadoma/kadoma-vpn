//! Criação e configuração do adaptador virtual (TUN) por plataforma.
//!
//! - **Windows**: Wintun (via crate `tun`); endereço IP garantido com `netsh`.
//! - **macOS**: interface `utunN` + `ifconfig` (experimental, não testado aqui).
//! - **Linux**: TUN clássico com endereço aplicado pela própria crate.
//!
//! Em todas as plataformas é necessário **privilegiado** (administrador/root)
//! para criar o adaptador.

use std::net::Ipv4Addr;
use std::process::Command;
use std::thread;
use std::time::Duration;

use anyhow::{bail, Context, Result};
use tun::{AbstractDevice, Configuration, Device};

use crate::config::{NodeConfig, NETMASK};

/// MTU do adaptador virtual (cabeçalho WireGuard = 32 bytes).
pub const MTU: u16 = 1420;

/// Cria o adaptador virtual e retorna (dispositivo, nome_real).
#[cfg(windows)]
pub fn create(cfg: &NodeConfig) -> Result<(Device, String)> {
    let mut config = Configuration::default();
    config.tun_name(&cfg.adapter_name).mtu(MTU).up();
    let device = Device::new(&config).context(
        "nao foi possivel criar o adaptador virtual — execute o programa como administrador",
    )?;
    let name = device
        .tun_name()
        .unwrap_or_else(|_| cfg.adapter_name.clone());

    // O módulo Windows da crate `tun` pode não aplicar o endereço; garante via netsh.
    let already = device
        .address()
        .map(|a| a == IpAddr::from(cfg.virtual_ip))
        .unwrap_or(false);
    if !already {
        thread::sleep(Duration::from_millis(300)); // adaptador aparecer no netsh
        set_windows_address(&name, cfg.virtual_ip)?;
    }
    Ok((device, name))
}

/// Configura o IPv4 do adaptador com `netsh` (com tentativas — o adaptador
/// Wintun pode levar um instante para ficar visível). Alterna entre omitir e
/// informar `gateway=none`, pois a sintaxe varia entre versões do Windows.
#[cfg(windows)]
fn set_windows_address(name: &str, ip: Ipv4Addr) -> Result<()> {
    let base = vec![
        "interface".to_string(),
        "ipv4".to_string(),
        "set".to_string(),
        "address".to_string(),
        format!("name={name}"),
        "source=static".to_string(),
        format!("address={ip}"),
        format!("mask={NETMASK}"),
    ];
    let mut last = String::new();
    for i in 0..6 {
        let mut args = base.clone();
        if i >= 3 {
            args.push("gateway=none".to_string());
        }
        let out = Command::new("netsh")
            .args(&args)
            .output()
            .context("falha ao executar netsh")?;
        if out.status.success() {
            return Ok(());
        }
        last = String::from_utf8_lossy(&out.stderr).trim().to_string();
        if last.is_empty() {
            last = String::from_utf8_lossy(&out.stdout).trim().to_string();
        }
        thread::sleep(Duration::from_millis(400));
    }
    bail!("netsh nao configurou {ip} em '{name}': {last}");
}

use std::net::IpAddr;

/// Reconfigura o IPv4 de um adaptador já existente (Windows: `netsh`;
/// Unix: `ifconfig`). Usado quando o serviço de rendezvous atribui um IP
/// virtual diferente do configurado.
#[cfg(windows)]
pub fn set_address(name: &str, ip: Ipv4Addr) -> Result<()> {
    set_windows_address(name, ip)
}

/// Reconfigura o IPv4 de um adaptador já existente (macOS/Linux).
#[cfg(unix)]
pub fn set_address(name: &str, ip: Ipv4Addr) -> Result<()> {
    let s = ip.to_string();
    let out = Command::new("ifconfig")
        .args([name, "inet", &s, &s, "netmask", "255.255.255.0", "up"])
        .output()
        .context("falha ao executar ifconfig")?;
    if !out.status.success() {
        bail!(
            "ifconfig falhou em {name}: {}",
            String::from_utf8_lossy(&out.stderr).trim()
        );
    }
    Ok(())
}

/// macOS (experimental): tenta `utun3..utun19` e configura com `ifconfig`.
#[cfg(target_os = "macos")]
pub fn create(cfg: &NodeConfig) -> Result<(Device, String)> {
    let mut last_err: Option<String> = None;
    for n in 3..20u8 {
        let ifname = format!("utun{n}");
        let mut config = Configuration::default();
        config.tun_name(&ifname).mtu(MTU).up();
        match Device::new(&config) {
            Ok(device) => {
                let ip = cfg.virtual_ip.to_string();
                let out = Command::new("ifconfig")
                    .args([&ifname, "inet", &ip, &ip, "netmask", "255.255.255.0", "up"])
                    .output()
                    .context("falha ao executar ifconfig")?;
                if !out.status.success() {
                    bail!(
                        "ifconfig falhou em {ifname}: {}",
                        String::from_utf8_lossy(&out.stderr).trim()
                    );
                }
                return Ok((device, ifname));
            }
            Err(e) => last_err = Some(e.to_string()),
        }
    }
    bail!(
        "nenhuma interface utun disponivel (root necessario): {}",
        last_err.unwrap_or_else(|| "desconhecido".into())
    )
}

/// Linux (e demais Unix): a crate aplica endereço/máscara diretamente.
#[cfg(all(unix, not(target_os = "macos")))]
pub fn create(cfg: &NodeConfig) -> Result<(Device, String)> {
    let mut config = Configuration::default();
    config
        .tun_name(&cfg.adapter_name)
        .address(cfg.virtual_ip)
        .netmask(NETMASK)
        .mtu(MTU)
        .up();
    let device = Device::new(&config)
        .context("falha ao criar TUN (root ou CAP_NET_ADMIN necessario)")?;
    let name = device
        .tun_name()
        .unwrap_or_else(|_| cfg.adapter_name.clone());
    Ok((device, name))
}
