//! Interface gráfica da KADOMA VPN (eframe/egui).
//!
//! Fluxo estilo Radmin: ao abrir, o usuário informa **nome da rede** e
//! **senha** e liga com o botão ON/OFF. Com a rede ligada aparecem os
//! painéis de peers, detalhes e registro; desconectar volta à tela de
//! conexão (o engine permanece vivo — ver `EngineHandle::set_online`).

use std::net::{Ipv4Addr, SocketAddr};
use std::time::Duration;

use eframe::egui;
use kadoma_core::config::ManualPeer;
use kadoma_core::engine::{EngineHandle, PeerView};
use kadoma_core::NodeConfig;

/// Cor de destaque da marca.
const ACCENT: egui::Color32 = egui::Color32::from_rgb(0x2f, 0x81, 0xf7);
const OK: egui::Color32 = egui::Color32::from_rgb(0x3f, 0xb9, 0x50);
const WARN: egui::Color32 = egui::Color32::from_rgb(0xd2, 0x99, 0x22);
const ERR: egui::Color32 = egui::Color32::from_rgb(0xf8, 0x51, 0x49);
const MUTED: egui::Color32 = egui::Color32::from_rgb(0x8b, 0x94, 0x9e);
const FIELD_BG: egui::Color32 = egui::Color32::from_rgb(0x16, 0x1b, 0x22);

/// Estado de conexão de um peer (para o indicador visual).
enum Status {
    Connected,
    Idle,
    Waiting,
}

fn peer_status(p: &PeerView) -> Status {
    match p.handshake {
        Some(d) if d < Duration::from_secs(150) => Status::Connected,
        Some(_) => Status::Idle,
        None => Status::Waiting,
    }
}

fn status_color(s: &Status) -> egui::Color32 {
    match s {
        Status::Connected => OK,
        Status::Idle => WARN,
        Status::Waiting => MUTED,
    }
}

pub struct KadomaApp {
    cfg: NodeConfig,
    engine: Option<EngineHandle>,
    peers: Vec<PeerView>,
    log: Vec<String>,
    log_cursor: usize,
    selected: Option<Ipv4Addr>,
    start_error: Option<String>,
    // Tela de conexão (estilo Radmin).
    net_name: String,
    net_pass: String,
    connect_error: Option<String>,
    show_advanced: bool,
    // Diálogo de adicionar peer.
    show_add: bool,
    add_name: String,
    add_key: String,
    add_endpoint: String,
    add_ip: String,
    add_error: Option<String>,
}

impl KadomaApp {
    pub fn new(cc: &eframe::CreationContext<'_>, cfg: NodeConfig) -> Self {
        // Tema escuro com cor de destaque própria.
        let mut visuals = egui::Visuals::dark();
        visuals.selection.bg_fill = ACCENT;
        visuals.widgets.inactive.weak_bg_fill = egui::Color32::from_rgb(0x21, 0x26, 0x2d);
        cc.egui_ctx.set_visuals(visuals);

        let net_name = cfg.network_name.clone();
        let net_pass = cfg.network_password.clone();
        let mut app = Self {
            cfg,
            engine: None,
            peers: Vec::new(),
            log: Vec::new(),
            log_cursor: 0,
            selected: None,
            start_error: None,
            net_name,
            net_pass,
            connect_error: None,
            show_advanced: false,
            show_add: false,
            add_name: String::new(),
            add_key: String::new(),
            add_endpoint: String::new(),
            add_ip: String::new(),
            add_error: None,
        };
        app.start_engine();
        app
    }

    fn start_engine(&mut self) {
        match kadoma_core::engine::start(self.cfg.clone()) {
            Ok(handle) => {
                self.engine = Some(handle);
                self.start_error = None;
            }
            Err(e) => {
                self.start_error = Some(format!("{e:#}"));
            }
        }
    }

    /// Coleta log e status novos do engine em execução.
    fn poll(&mut self) {
        let Some(handle) = &self.engine else {
            return;
        };
        let lines = handle.log_lines();
        if lines.len() >= self.log_cursor {
            self.log.extend_from_slice(&lines[self.log_cursor..]);
        } else {
            // O ring buffer girou: recomeça do zero.
            self.log = lines.clone();
        }
        self.log_cursor = lines.len();

        self.peers = handle.peer_views();
        if let Some(sel) = self.selected {
            if !self.peers.iter().any(|p| p.virtual_ip == sel) {
                self.selected = None;
            }
        }
    }

    fn is_online(&self) -> bool {
        self.engine.as_ref().is_some_and(|h| h.is_online())
    }

    /// Valida os campos e liga a rede (nome + senha -> network_id + PSK).
    fn connect(&mut self) {
        let name = self.net_name.trim().to_string();
        let pass = self.net_pass.clone();
        if name.is_empty() {
            self.connect_error = Some("Informe o nome da rede.".into());
            return;
        }
        if pass.is_empty() {
            self.connect_error = Some("Informe a senha da rede.".into());
            return;
        }
        let Some(handle) = self.engine.as_ref() else {
            self.connect_error = Some(
                self.start_error
                    .clone()
                    .unwrap_or_else(|| "engine parado — reinicie o programa".into()),
            );
            return;
        };

        // Persiste (vale para as próximas execuções) e liga.
        self.cfg.network_name = name.clone();
        self.cfg.network_password = pass.clone();
        if let Err(e) = self.cfg.save() {
            self.connect_error = Some(format!("falha ao salvar config: {e:#}"));
            return;
        }
        handle.set_network(&name, &pass);
        self.connect_error = None;
    }

    fn disconnect(&mut self) {
        if let Some(h) = &self.engine {
            h.set_online(false);
        }
    }

    // ------------------------------------------------------------------ UI

    fn header(&mut self, ui: &mut egui::Ui) {
        ui.add_space(8.0);
        ui.horizontal(|ui| {
            ui.label(egui::RichText::new("KADOMA VPN").size(20.0).strong().color(ACCENT));
            ui.separator();

            let running = self.engine.is_some();
            let online = self.is_online();
            let (label, color) = if !running {
                ("●  ERRO", ERR)
            } else if online {
                ("●  CONECTADO", OK)
            } else {
                ("●  DESCONECTADO", MUTED)
            };
            ui.colored_label(color, egui::RichText::new(label).strong());

            if online {
                if let Some(h) = &self.engine {
                    let st = h.rendezvous_status();
                    if !st.is_empty() {
                        ui.label(egui::RichText::new(st).weak().small())
                            .on_hover_text("Serviço de rendezvous (atribuição de IP e encontro entre redes).");
                    }
                }
            }

            ui.with_layout(egui::Layout::right_to_left(egui::Align::Center), |ui| {
                if running && !self.is_online() {
                    if let Some(err) = &self.connect_error {
                        ui.colored_label(WARN, egui::RichText::new(format!("⚠ {err}")).weak().small());
                    }
                }
                if running {
                    let info = &self.engine.as_ref().unwrap().info;
                    ui.label(
                        egui::RichText::new(format!(
                            "IP virtual {}   ·   adaptador {}   ·   UDP {}",
                            info.virtual_ip, info.tun_name, info.listen_port
                        ))
                        .weak(),
                    );
                }
            });
        });

        // Erro do engine em linha própria (o texto é longo e invadiria a marca).
        if let Some(err) = &self.start_error {
            ui.horizontal(|ui| {
                ui.colored_label(ERR, egui::RichText::new("⚠").strong());
                let short = if err.chars().count() > 96 {
                    let t: String = err.chars().take(96).collect();
                    format!("{t}…")
                } else {
                    err.clone()
                };
                ui.colored_label(ERR, egui::RichText::new(short).weak().small())
                    .on_hover_text(format!("{err}\n\nExecute o programa como administrador para criar o adaptador virtual."));
            });
        }
        ui.add_space(8.0);
    }

    fn footer(&mut self, ui: &mut egui::Ui) {
        ui.add_space(6.0);
        ui.horizontal(|ui| {
            let running = self.engine.is_some();
            let online = self.is_online();

            // Botão ON/OFF principal (só faz sentido com o engine vivo).
            if running {
                let (text, color) = if online {
                    ("■  DESCONECTAR", ERR)
                } else {
                    ("▶  CONECTAR", OK)
                };
                if ui
                    .add(egui::Button::new(egui::RichText::new(text).strong()).fill(color))
                    .clicked()
                {
                    if online {
                        self.disconnect();
                    } else {
                        self.connect();
                    }
                }
            } else if ui
                .add(egui::Button::new(egui::RichText::new("▶  Iniciar").strong()).fill(OK))
                .clicked()
            {
                self.start_engine();
            }

            if ui.button("Avançado…").clicked() {
                self.show_advanced = !self.show_advanced;
            }
            if ui.button("＋  Adicionar peer").clicked() {
                self.show_add = true;
                self.add_error = None;
            }

            ui.separator();
            ui.label(
                egui::RichText::new(format!("chave: {}", self.cfg.public_key))
                    .weak()
                    .monospace()
                    .size(11.0),
            )
            .on_hover_text("Chave pública deste nó (só é necessária para peer manual).");
            ui.separator();
            ui.label(
                egui::RichText::new(format!("config: {}", config_path_display()))
                    .weak()
                    .small(),
            );
        });
        ui.add_space(6.0);
    }

    /// Tela de conexão: nome da rede + senha + botão ligar (estilo Radmin).
    fn connect_screen(&mut self, ui: &mut egui::Ui) {
        ui.vertical_centered(|ui| {
            ui.add_space(48.0);
            ui.label(
                egui::RichText::new("Conectar a uma rede")
                    .size(22.0)
                    .strong()
                    .color(egui::Color32::WHITE),
            );
            ui.add_space(6.0);
            ui.label(
                egui::RichText::new("Informe o nome e a senha da rede. Quem usar os mesmos\ndados entra na mesma rede virtual.")
                    .weak()
                    .text_style(egui::TextStyle::Small),
            );
            ui.add_space(24.0);

            // Campos centralizados com largura fixa.
            let w = 320.0;
            ui.vertical_centered(|ui| {
                ui.set_min_width(w);
                ui.label(egui::RichText::new("Nome da rede").weak().small());
                ui.add(
                    egui::TextEdit::singleline(&mut self.net_name)
                        .desired_width(w)
                        .margin(egui::vec2(8.0, 7.0)),
                );
                ui.add_space(10.0);

                ui.label(egui::RichText::new("Senha").weak().small());
                ui.add(
                    egui::TextEdit::singleline(&mut self.net_pass)
                        .desired_width(w)
                        .password(true)
                        .margin(egui::vec2(8.0, 7.0))
                        .hint_text("a mesma senha em todos os computadores"),
                );
            });

            ui.add_space(18.0);
            let running = self.engine.is_some();
            let ready = running && !self.net_name.trim().is_empty() && !self.net_pass.is_empty();
            let (btn_text, btn_fill) = if !running {
                ("▶  TENTAR DE NOVAMENTE", WARN)
            } else if ready {
                ("▶  LIGAR", OK)
            } else {
                ("▶  LIGAR", MUTED)
            };
            let btn = egui::Button::new(egui::RichText::new(btn_text).strong().size(15.0))
                .fill(btn_fill)
                .min_size(egui::vec2(220.0, 40.0));
            if ui.add(btn).clicked() {
                if running {
                    if ready {
                        self.connect();
                    }
                } else {
                    self.start_engine();
                }
            }

            if let Some(err) = &self.connect_error {
                ui.add_space(10.0);
                ui.colored_label(ERR, err);
            }
            if let Some(err) = &self.start_error {
                ui.add_space(10.0);
                ui.colored_label(ERR, format!("⚠ {err}"));
            }

            if let Some(h) = &self.engine {
                let st = h.rendezvous_status();
                if !st.is_empty() {
                    ui.add_space(14.0);
                    ui.label(egui::RichText::new(st).weak().small());
                }
            }
        });
    }

    /// Painel "Avançado": configuração do nó e do serviço.
    fn advanced_panel(&mut self, ui: &mut egui::Ui) {
        ui.add_space(8.0);
        ui.label(egui::RichText::new("AVANÇADO").strong().weak());
        ui.add_space(6.0);
        egui::Grid::new("adv_grid")
            .num_columns(2)
            .spacing([12.0, 5.0])
            .show(ui, |ui| {
                ui.label(egui::RichText::new("nome do nó").weak());
                ui.label(&self.cfg.name);
                ui.end_row();

                ui.label(egui::RichText::new("IP virtual local").weak());
                ui.monospace(self.cfg.virtual_ip.to_string());
                ui.end_row();

                ui.label(egui::RichText::new("porta UDP").weak());
                ui.monospace(self.cfg.listen_port.to_string());
                ui.end_row();

                ui.label(egui::RichText::new("descoberta").weak());
                ui.monospace(self.cfg.discovery_port.to_string());
                ui.end_row();

                ui.label(egui::RichText::new("rendezvous").weak());
                ui.monospace(self.cfg.rendezvous_server.clone())
                    .on_hover_text("Servidor que atribui IP virtual e apresenta os peers entre redes diferentes.");
                ui.end_row();

                ui.label(egui::RichText::new("rede").weak());
                ui.label(if self.cfg.network_name.is_empty() {
                    "—".to_string()
                } else {
                    self.cfg.network_name.clone()
                });
                ui.end_row();

                ui.label(egui::RichText::new("chave pública").weak());
                ui.label(
                    egui::RichText::new(&self.cfg.public_key)
                        .monospace()
                        .size(11.0),
                )
                .on_hover_text("Selecione o texto para copiar.");
                ui.end_row();
            });

        ui.add_space(8.0);
        ui.horizontal(|ui| {
            if ui.button("Salvar nome do nó").clicked() {
                let _ = self.cfg.save();
            }
            ui.label(
                egui::RichText::new("alterações no config valem na próxima execução")
                    .weak()
                    .size(11.0),
            );
        });
        ui.add_space(8.0);
        ui.separator();
    }

    fn peers_panel(&mut self, ui: &mut egui::Ui) {
        ui.add_space(8.0);
        ui.horizontal(|ui| {
            ui.label(egui::RichText::new("PEERS").strong().weak());
            ui.with_layout(egui::Layout::right_to_left(egui::Align::Center), |ui| {
                ui.label(egui::RichText::new(format!("{}", self.peers.len())).weak());
            });
        });
        ui.add_space(6.0);

        if self.peers.is_empty() {
            let online = self.is_online();
            let txt = if online {
                "Aguardando outros computadores.\n\nCompartilhe o nome e a senha da rede —\nquem conectar com os mesmos dados aparece aqui."
            } else {
                "Rede desligada.\n\nInforme o nome e a senha e clique em LIGAR."
            };
            ui.label(egui::RichText::new(txt).weak());
        }

        let mut to_select: Option<Ipv4Addr> = None;
        for p in &self.peers {
            let status = peer_status(p);
            let color = status_color(&status);
            let selected = self.selected == Some(p.virtual_ip);
            ui.horizontal(|ui| {
                let (rect, _) = ui.allocate_exact_size(egui::vec2(10.0, 10.0), egui::Sense::hover());
                ui.painter().circle_filled(rect.center(), 4.0, color);
                let label = egui::RichText::new(format!("{}\n{}", p.name, p.virtual_ip))
                    .monospace()
                    .size(13.0);
                if ui.selectable_label(selected, label).clicked() {
                    to_select = Some(p.virtual_ip);
                }
            });
        }
        if to_select.is_some() {
            self.selected = to_select;
        }

        ui.add_space(12.0);
        ui.separator();
        ui.add_space(6.0);
        ui.label(egui::RichText::new("REDE VIRTUAL").strong().weak());
        ui.label(egui::RichText::new(kadoma_core::config::SUBNET).monospace().weak());
        ui.label(
            egui::RichText::new(format!("descoberta: UDP {}", self.cfg.discovery_port))
                .monospace()
                .weak(),
        );
    }

    fn details_panel(&mut self, ui: &mut egui::Ui) {
        ui.add_space(8.0);
        ui.label(egui::RichText::new("DETALHES DO PEER").strong().weak());
        ui.add_space(8.0);

        let Some(peer) = self.peers.iter().find(|p| Some(p.virtual_ip) == self.selected) else {
            ui.label(
                egui::RichText::new("Selecione um peer na lista ao lado para ver detalhes, estatísticas e a chave pública dele.")
                    .weak(),
            );
            return;
        };
        let peer = peer.clone();
        let status = peer_status(&peer);

        egui::Grid::new("peer_details")
            .num_columns(2)
            .spacing([12.0, 6.0])
            .show(ui, |ui| {
                ui.label(egui::RichText::new("status").weak());
                let (txt, color) = match status {
                    Status::Connected => ("conectado", OK),
                    Status::Idle => ("inativo", WARN),
                    Status::Waiting => ("aguardando handshake", MUTED),
                };
                ui.colored_label(color, txt);
                ui.end_row();

                ui.label(egui::RichText::new("nome").weak());
                ui.label(&peer.name);
                ui.end_row();

                ui.label(egui::RichText::new("IP virtual").weak());
                ui.monospace(peer.virtual_ip.to_string());
                ui.end_row();

                ui.label(egui::RichText::new("endpoint").weak());
                ui.monospace(peer.endpoint.to_string());
                ui.end_row();

                ui.label(egui::RichText::new("handshake").weak());
                ui.label(match peer.handshake {
                    Some(d) => format!("há {}s", d.as_secs()),
                    None => "nunca".to_string(),
                });
                ui.end_row();

                ui.label(egui::RichText::new("bytes tx/rx").weak());
                ui.monospace(format!("{} / {}", peer.tx, peer.rx));
                ui.end_row();

                ui.label(egui::RichText::new("perda / RTT").weak());
                ui.monospace(format!(
                    "{:.1}% / {}",
                    peer.loss,
                    peer.rtt
                        .map(|r| format!("{r} ms"))
                        .unwrap_or_else(|| "-".into())
                ));
                ui.end_row();

                ui.label(egui::RichText::new("última atividade").weak());
                ui.label(format!("há {}s", peer.last_seen.elapsed().as_secs()));
                ui.end_row();

                ui.label(egui::RichText::new("chave pública").weak());
                ui.label(
                    egui::RichText::new(&peer.public_key).monospace().size(11.0),
                )
                .on_hover_text("Selecione o texto para copiar.");
                ui.end_row();
            });

        ui.add_space(12.0);
        ui.horizontal(|ui| {
            if ui.button("Remover peer").clicked() {
                self.remove_selected_peer(peer.virtual_ip);
            }
            ui.label(
                egui::RichText::new("remove o cadastro e a sessão do peer")
                    .weak()
                    .size(11.0),
            );
        });
    }

    fn log_panel(&mut self, ui: &mut egui::Ui) {
        ui.add_space(8.0);
        ui.horizontal(|ui| {
            ui.label(egui::RichText::new("REGISTRO").strong().weak());
            ui.with_layout(egui::Layout::right_to_left(egui::Align::Center), |ui| {
                if ui.small_button("limpar").clicked() {
                    self.log.clear();
                    self.log_cursor = 0;
                }
            });
        });
        ui.add_space(4.0);

        egui::ScrollArea::vertical()
            .stick_to_bottom(true)
            .auto_shrink([false, false])
            .show(ui, |ui| {
                for line in &self.log {
                    let color = if line.contains("AVISO") || line.contains("aviso") {
                        WARN
                    } else if line.contains("erro") || line.contains("ERRO") || line.contains("falhou")
                    {
                        ERR
                    } else if line.contains("descoberto") || line.contains("atribuido") {
                        OK
                    } else {
                        ui.visuals().text_color()
                    };
                    ui.label(egui::RichText::new(line).monospace().size(12.0).color(color));
                }
            });
    }

    fn add_peer_window(&mut self, ctx: &egui::Context) {
        let mut open = true;
        egui::Window::new("Adicionar peer manual")
            .open(&mut open)
            .collapsible(false)
            .resizable(false)
            .anchor(egui::Align2::CENTER_CENTER, [0.0, 0.0])
            .show(ctx, |ui| {
                ui.label(
                    egui::RichText::new(
                        "Use apenas se o rendezvous não estiver disponível. Com a rede ligada, os peers são encontrados automaticamente.",
                    )
                    .weak(),
                );
                ui.add_space(8.0);

                egui::Grid::new("add_peer_grid")
                    .num_columns(2)
                    .spacing([10.0, 8.0])
                    .show(ui, |ui| {
                        ui.label("nome");
                        ui.text_edit_singleline(&mut self.add_name);
                        ui.end_row();

                        ui.label("chave pública");
                        ui.add(
                            egui::TextEdit::singleline(&mut self.add_key)
                                .desired_width(320.0)
                                .hint_text("base64, 44 caracteres"),
                        );
                        ui.end_row();

                        ui.label("endpoint");
                        ui.add(
                            egui::TextEdit::singleline(&mut self.add_endpoint)
                                .hint_text("ip:porta  (ex.: 200.10.20.30:51820)"),
                        );
                        ui.end_row();

                        ui.label("IP virtual");
                        ui.add(
                            egui::TextEdit::singleline(&mut self.add_ip)
                                .hint_text("IP do outro nó na rede virtual (ex.: 10.99.0.2)"),
                        );
                        ui.end_row();
                    });

                if let Some(err) = &self.add_error {
                    ui.add_space(6.0);
                    ui.colored_label(ERR, err);
                }

                ui.add_space(10.0);
                ui.horizontal(|ui| {
                    if ui.button("Cancelar").clicked() {
                        self.show_add = false;
                    }
                    if ui
                        .add(egui::Button::new("Adicionar").fill(ACCENT))
                        .clicked()
                    {
                        self.add_peer();
                    }
                });
            });
        if !open {
            self.show_add = false;
        }
    }

    /// Valida e adiciona o peer do diálogo (ao engine em execução e ao config).
    fn add_peer(&mut self) {
        let name = self.add_name.trim().to_string();
        let key = self.add_key.trim().to_string();
        let endpoint = self.add_endpoint.trim().to_string();
        let ip: Ipv4Addr = match self.add_ip.trim().parse() {
            Ok(ip) => ip,
            Err(_) => {
                self.add_error = Some("IP virtual inválido (ex.: 10.99.0.2)".into());
                return;
            }
        };
        let ep: SocketAddr = match endpoint.parse() {
            Ok(ep) => ep,
            Err(_) => {
                self.add_error = Some("Endpoint inválido (use ip:porta)".into());
                return;
            }
        };
        if name.is_empty() || key.len() < 40 {
            self.add_error = Some("Informe o nome e a chave pública (base64).".into());
            return;
        }
        if ip == self.cfg.virtual_ip {
            self.add_error = Some("Este IP virtual é o seu.".into());
            return;
        }
        if ip.octets()[..3] != self.cfg.virtual_ip.octets()[..3] {
            self.add_error = Some(format!(
                "Atenção: {ip} está fora da sub-rede da rede virtual (seu IP: {}).",
                self.cfg.virtual_ip
            ));
            return;
        }

        // Persiste no config (vale para as próximas execuções).
        self.cfg.manual_peers.push(ManualPeer {
            name: name.clone(),
            public_key: key.clone(),
            endpoint: endpoint.clone(),
            virtual_ip: ip,
        });
        if let Err(e) = self.cfg.save() {
            self.add_error = Some(format!("falha ao salvar config: {e:#}"));
            return;
        }

        // Se o engine estiver rodando, registra imediatamente.
        if let Some(handle) = &self.engine {
            if let Err(e) = handle.add_peer(name.clone(), key.clone(), ep, ip) {
                self.add_error = Some(format!("{e:#}"));
                return;
            }
        }

        self.show_add = false;
        self.add_name.clear();
        self.add_key.clear();
        self.add_endpoint.clear();
        self.add_ip.clear();
        self.add_error = None;
    }

    /// Remove o peer selecionado do engine em execução e do config.
    fn remove_selected_peer(&mut self, ip: Ipv4Addr) {
        self.cfg.manual_peers.retain(|p| p.virtual_ip != ip);
        if let Err(e) = self.cfg.save() {
            self.log.push(format!("[ERRO] falha ao salvar config: {e:#}"));
            return;
        }
        if let Some(handle) = &self.engine {
            handle.remove_peer(ip);
        }
        if self.selected == Some(ip) {
            self.selected = None;
        }
    }
}

impl eframe::App for KadomaApp {
    fn ui(&mut self, ui: &mut egui::Ui, _frame: &mut eframe::Frame) {
        let ctx = ui.ctx().clone();
        self.poll();

        let online = self.is_online();

        // A ordem importa: o primeiro painel é o mais externo; CentralPanel por último.
        egui::Panel::top("header").show(ui, |ui| self.header(ui));
        egui::Panel::bottom("footer").show(ui, |ui| self.footer(ui));

        if online {
            egui::Panel::left("peers")
                .default_size(250.0)
                .size_range(200.0..=360.0)
                .show(ui, |ui| self.peers_panel(ui));
            egui::Panel::right("details")
                .default_size(320.0)
                .size_range(260.0..=440.0)
                .show(ui, |ui| {
                    if self.show_advanced {
                        self.advanced_panel(ui);
                        ui.add_space(8.0);
                        ui.separator();
                    }
                    self.details_panel(ui);
                });
            egui::CentralPanel::default().show(ui, |ui| self.log_panel(ui));
        } else {
            // Tela de conexão (estilo Radmin).
            egui::CentralPanel::default()
                .frame(egui::Frame::new().fill(FIELD_BG))
                .show(ui, |ui| self.connect_screen(ui));
        }

        if self.show_add {
            self.add_peer_window(&ctx);
        }

        // Atualiza tempos ("há Ns") sem gastar CPU à toa.
        ctx.request_repaint_after(Duration::from_millis(1000));
    }
}

fn config_path_display() -> String {
    NodeConfig::config_path()
        .map(|p| p.display().to_string())
        .unwrap_or_else(|_| "config.toml".into())
}
