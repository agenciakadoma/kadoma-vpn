//! KADOMA VPN — interface gráfica (eframe/egui) e modo headless.
//!
//! Uso:
//! ```text
//! kadoma-vpn                       # inicia a interface gráfica
//! kadoma-vpn --headless            # sem UI, imprime log no console
//! kadoma-vpn --headless --duration 30
//! kadoma-vpn --config outro.toml   # outro arquivo de configuração
//! kadoma-vpn --ip 10.99.0.2 --port 51821
//! ```

mod app;

use std::path::PathBuf;
use std::time::Duration;

use anyhow::{bail, Context, Result};
use kadoma_core::config::ManualPeer;
use kadoma_core::{engine, NodeConfig};

/// Argumentos de linha de comando (parse minimalista, sem dependências).
struct Args {
    headless: bool,
    duration: Option<Duration>,
    config: Option<PathBuf>,
    ip: Option<std::net::Ipv4Addr>,
    port: Option<u16>,
    discovery_port: Option<u16>,
    adapter: Option<String>,
    /// Peer manual no formato `nome,chave_base64,endpoint,ip_virtual`.
    peer: Option<String>,
}

fn parse_args() -> Args {
    let mut args = Args {
        headless: false,
        duration: None,
        config: None,
        ip: None,
        port: None,
        discovery_port: None,
        adapter: None,
        peer: None,
    };
    let mut it = std::env::args().skip(1);
    while let Some(arg) = it.next() {
        match arg.as_str() {
            "--headless" => args.headless = true,
            "--duration" => {
                if let Some(v) = it.next() {
                    args.duration = v.parse().ok().map(Duration::from_secs);
                }
            }
            "--config" => args.config = it.next().map(PathBuf::from),
            "--ip" => args.ip = it.next().and_then(|v| v.parse().ok()),
            "--port" => args.port = it.next().and_then(|v| v.parse().ok()),
            "--discovery-port" => args.discovery_port = it.next().and_then(|v| v.parse().ok()),
            "--adapter" => args.adapter = it.next(),
            "--peer" => args.peer = it.next(),
            "--help" | "-h" => {
                println!(
                    "KADOMA VPN {ver}\n\n\
                     Uso: kadoma-vpn [opções]\n\n\
                     Opções:\n\
                     \x20 --headless            Executa sem interface gráfica\n\
                     \x20 --duration <seg>      Encerra após N segundos (headless)\n\
                     \x20 --config <arquivo>    Usa outro arquivo de configuração\n\
                     \x20 --ip <ipv4>           Sobrescreve o IP virtual\n\
                     \x20 --port <udp>          Sobrescreve a porta do túnel\n\
                     \x20 --discovery-port <n>  Sobrescreve a porta de descoberta\n\
                     \x20 --adapter <nome>      Nome do adaptador virtual\n\
                     \x20 --peer <nome,chave,endpoint,ip>  Adiciona peer manual\n",
                    ver = env!("CARGO_PKG_VERSION")
                );
                std::process::exit(0);
            }
            other => eprintln!("aviso: argumento desconhecido: {other}"),
        }
    }
    args
}

fn load_config(args: &Args) -> Result<NodeConfig> {
    let mut cfg = match &args.config {
        Some(path) => NodeConfig::load_or_create_at(path)?,
        None => NodeConfig::load_or_create()?,
    };
    if let Some(ip) = args.ip {
        cfg.virtual_ip = ip;
    }
    if let Some(p) = args.port {
        cfg.listen_port = p;
    }
    if let Some(p) = args.discovery_port {
        cfg.discovery_port = p;
    }
    if let Some(a) = &args.adapter {
        cfg.adapter_name = a.clone();
    }
    if let Some(spec) = &args.peer {
        let parts: Vec<&str> = spec.splitn(4, ',').collect();
        if parts.len() != 4 {
            bail!("--peer invalido: use nome,chave_base64,endpoint,ip  (ex.: PC2,ABC...,127.0.0.1:51821,10.99.0.2)");
        }
        let virtual_ip: std::net::Ipv4Addr = parts[3]
            .parse()
            .with_context(|| format!("IP virtual invalido: {}", parts[3]))?;
        cfg.manual_peers.push(ManualPeer {
            name: parts[0].to_string(),
            public_key: parts[1].to_string(),
            endpoint: parts[2].to_string(),
            virtual_ip,
        });
    }
    Ok(cfg)
}

fn init_logging() {
    tracing_subscriber::fmt()
        .with_env_filter(
            tracing_subscriber::EnvFilter::try_from_default_env()
                .unwrap_or_else(|_| "info".into()),
        )
        .with_target(false)
        .init();
}

fn main() -> Result<()> {
    let args = parse_args();
    init_logging();
    let cfg = load_config(&args)?;

    if args.headless {
        return run_headless(cfg, args.duration);
    }

    // Interface gráfica.
    let options = eframe::NativeOptions {
        viewport: egui::ViewportBuilder::default()
            .with_inner_size([940.0, 620.0])
            .with_min_inner_size([760.0, 480.0])
            .with_title("KADOMA VPN"),
        ..Default::default()
    };
    eframe::run_native(
        "KADOMA VPN",
        options,
        Box::new(move |cc| Ok(Box::new(app::KadomaApp::new(cc, cfg)))),
    )
    .map_err(|e| anyhow::anyhow!("falha ao iniciar a interface: {e:?}"))
}

/// Modo sem interface: sobe o engine e imprime log/estatísticas no console.
fn run_headless(cfg: NodeConfig, duration: Option<Duration>) -> Result<()> {
    let handle = engine::start(cfg).context("falha ao iniciar o túnel")?;
    println!(
        "KADOMA VPN (headless) — IP {} | adaptador {} | UDP {}",
        handle.info.virtual_ip, handle.info.tun_name, handle.info.listen_port
    );
    println!("chave publica: {}", handle.info.public_key);

    let deadline = duration.map(|d| std::time::Instant::now() + d);
    let mut cursor = 0usize;
    let mut last_stats = std::time::Instant::now();

    loop {
        std::thread::sleep(Duration::from_millis(250));

        // Reproduz linhas novas do log.
        let lines = handle.log_lines();
        for line in lines.iter().skip(cursor) {
            println!("[log] {line}");
        }
        cursor = lines.len();

        if last_stats.elapsed() >= Duration::from_secs(5) {
            for p in handle.peer_views() {
                println!(
                    "[stat] {} ({}) endpoint {} handshake {:?} tx {}B rx {}B",
                    p.name, p.virtual_ip, p.endpoint, p.handshake, p.tx, p.rx
                );
            }
            last_stats = std::time::Instant::now();
        }

        if let Some(dl) = deadline {
            if std::time::Instant::now() >= dl {
                break;
            }
        }
    }

    handle.stop();
    println!("encerrado.");
    Ok(())
}
