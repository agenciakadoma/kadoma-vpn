# KADOMA VPN

VPN em **rede virtual** estilo LAN, **peer-to-peer**, para
Windows e macOS (Linux também funciona). Dois (ou mais) computadores passam a
se enxergar como estivessem na mesma rede: ping, IPv4 e qualquer tráfego TCP/UDP
entre eles, todo o tráfego criptografado — o dado vai direto entre os nós,
sem passar por servidor central (só a coordenação usa um serviço leve de
rendezvous).

> **Estado atual:** rede virtual com ping/IPv4 entre nós, com **nome + senha de
> rede** (estilo Radmin), descoberta automática na LAN e **servidor de
> rendezvous** que atribui o IP virtual e apresenta os peers entre redes
> diferentes (ver [Servidor de rendezvous](#servidor-de-rendezvous)).

---

## Como funciona

```text
  aplicação (ping, jogo, arquivos)
            │  IPv4
            ▼
   ┌─────────────────────┐
   │  adaptador virtual   │   TUN (Wintun no Windows, utun no macOS/Linux)
   │   10.99.0.0/24       │
   └──────────┬──────────┘
              │ pacote IP
              ▼
   ┌─────────────────────┐        UDP :51820
   │  túnel KADOMA        │ ─────────────────────────── ▶  outro nó
   │  (WireGuard/AEAD)    │ ◀───────────────────────────   (ou broadcast
   └─────────────────────┘        datagrama cifrado          na LAN)
```

- **Cada nó** tem uma chave X25519 (gerada na primeira execução) e um IP virtual
  na rede `10.99.0.0/24`.
- **Rede (nome + senha):** a identidade da rede é `SHA-256(nome|senha)`. Dois
  nós só se encontram se **nome e senha** coincidirem. A senha nunca sai da
  máquina em texto claro: dela deriva o **PSK** do túnel WireGuard (nós de redes
  diferentes não completam o handshake mesmo que se descubram) e o `network_id`
  usado no serviço.
- **Descoberta (LAN):** a cada 2 s cada nó anuncia `{nome, chave pública, porta,
  IP}` por broadcast UDP na porta `51830`. Quem recebe passa a conhecer a chave
  pública do par — é isso que permite iniciar o handshake.
- **Rendezvous (entre redes):** o nó pede um IP virtual (`assign`) e anuncia
  presença (`announce`) a cada 5 s **pelo mesmo socket UDP do túnel**, para que
  o serviço observe o endereço público real (NAT). O serviço devolve a lista de
  peers com o endereço observado — é isso que permite o *hole punching*.
- **Handshake e dados:** protocolo **WireGuard** (Noise_IK), implementado pela
  biblioteca de terceiros [`boringtun`](https://crates.io/crates/boringtun)
  (licença BSD-3-Clause). Nenhum código foi copiado de outros VPNs: este é um
  projeto independente, escrito do zero, que reutiliza bibliotecas públicas.
- **Persistência:** configuração e chaves ficam em `config.toml`
  (`%APPDATA%\kadoma-vpn\` no Windows, `~/Library/Application Support/kadoma-vpn/`
  no macOS, `~/.config/kadoma-vpn/` no Linux).

## Compilar

Requisitos: [Rust](https://rustup.rs) 1.100+ e — no Windows — as
**Visual Studio Build Tools** (workload *Desktop development with C++*).

```powershell
cargo build --release     # Windows/macOS/Linux
```

O executável fica em `target/release/kadoma-vpn.exe` (Windows) ou
`target/release/kadoma-vpn` (demais).

## Usar

```powershell
# Interface gráfica (executar como administrador/root — cria o adaptador virtual):
kadoma-vpn.exe

# Modo console (para testes e servidores):
kadoma-vpn.exe --headless --duration 60 --network MinhaRede:minhasenha
```

### Interface (estilo Radmin)

Ao abrir, a tela pede **Nome da rede** e **Senha** e tem o botão **LIGAR**.
Quem usar os mesmos dados entra na mesma rede virtual — a senha nunca é
transmitida, dela deriva o PSK do túnel. Desconectar (botão **DESCONECTAR**)
para de anunciar e libera a reconexão; o adaptador permanece criado.

| Opção | Descrição |
|---|---|
| `--headless` | sem interface gráfica; imprime log no console |
| `--duration <seg>` | encerra sozinho após N segundos (headless) |
| `--network <nome:senha>` | conecta na rede indicada (headless) |
| `--rendezvous <ip:porta>` | servidor de rendezvous (padrão `187.33.241.246:51831`) |
| `--offline` | sobe sem ligar a rede (headless) |
| `--config <arquivo>` | usa outro arquivo de configuração (permite duas instâncias) |
| `--ip <ipv4>` | sobrescreve o IP virtual (ex.: `--ip 10.99.0.2`) |
| `--port <udp>` | sobrescreve a porta UDP do túnel (padrão 51820) |
| `--discovery-port <n>` | porta do broadcast de descoberta (padrão 51830) |
| `--adapter <nome>` | nome do adaptador virtual (padrão `KadomaVPN`) |
| `--peer <nome,chave,endpoint,ip>` | adiciona um peer manual, ex.: `--peer PC2,ABCdef...,200.10.20.30:51820,10.99.0.2` |

**Duas instâncias na mesma máquina** (para testes):

```powershell
# terminal 1 (administrador)
kadoma-vpn.exe --config a.toml --ip 10.99.0.1 --port 51820 --adapter KadomaA
# terminal 2 (administrador)
kadoma-vpn.exe --config b.toml --ip 10.99.0.2 --port 51821 --adapter KadomaB
```

## Servidor de rendezvous

O crate `kadoma-rendezvous` é um serviço UDP (padrão **51831**) que:

- atribui o **IP virtual** de cada nó por rede (`assign`);
- devolve a lista de peers com o **endereço público observado** (`peers`) — é
  isso que permite o *hole punching* entre redes diferentes;
- persiste `rede → (chave → IP virtual)` em JSON (IPs estáveis entre reinícios).

Protocolo (datagramas UDP, JSON):

```text
nó  -> {"t":"assign","net":"...","pk":"...","name":"..."}
nó  -> {"t":"announce","net":"...","pk":"...","vip":"10.99.0.x","name":"..."}
nó  -> {"t":"leave","net":"...","pk":"..."}
svc -> {"t":"assigned","vip":"10.99.0.x"}
svc -> {"t":"peers","vip":"...","peers":[{"pk":"...","vip":"...","addr":"1.2.3.4:51820","name":"..."}]}
svc -> {"t":"error","msg":"..."}
```

```powershell
# local
cargo run -p kadoma-rendezvous -- 51831          # RZ_DEBUG=1 para log detalhado

# VPS (Linux, binário estático musl)
RUSTFLAGS="-C linker=rust-lld" cargo build --release -p kadoma-rendezvous --target x86_64-unknown-linux-musl
./deploy/rendezvous-deploy.sh root@1.2.3.4       # instala + systemd
```

Não há autenticação no serviço (MVP): ele só agrupa por `network_id` (hash de
nome+senha) e devolve endereços. O tráfego de dados continua peer-to-peer e
protegido pelo PSK derivado da senha.

## Estrutura do repositório

```text
kadoma-vpn/
├── Cargo.toml                 workspace
├── crates/
│   ├── kadoma-core/           núcleo (sem UI)
│   │   ├── src/config.rs      chaves X25519, IP virtual, rede (nome/senha), persistência TOML
│   │   ├── src/discovery.rs   broadcast UDP de presença (LAN)
│   │   ├── src/rendezvous.rs  cliente do serviço central (assign/announce/peers)
│   │   ├── src/engine.rs      threads TUN↔UDP, ciclo de vida dos peers, timers, ON/OFF
│   │   └── src/tunsetup.rs    adaptador virtual por plataforma (netsh/ifconfig)
│   ├── kadoma-rendezvous/     serviço UDP de coordenação (ip:51831)
│   └── kadoma-gui/            interface (eframe/egui) + modo --headless
├── deploy/
│   ├── kadoma-rendezvous.service   unit do systemd
│   └── rendezvous-deploy.sh        implantação no VPS
└── test-rendezvous.ps1       teste local: rendezvous + handshake + ping (elevado)
```

## Teste local (Windows)

```powershell
# PowerShell ELEVADO (administrador)
.\test-rendezvous.ps1    # sobe o servidor + duas instâncias e faz ping entre elas
```

O script sobe o servidor de rendezvous (UDP 51831) e duas instâncias com
**portas de descoberta diferentes** — assim o broadcast não cruza e o único
caminho de encontro é o servidor. Verifica `assign`/`announce`, o encontro,
o handshake WireGuard e o datapath com ping real (A → `10.99.0.99` e
B → `10.99.0.1`; como esses IPs não são locais na máquina do outro lado,
os pings só respondem se atravessar o túnel). Logs em `%TEMP%\kadomatest\`.

## Roadmap

- [x] MVP: rede virtual, descoberta LAN, handshake, ping IPv4 entre dois nós
- [x] UI estilo Radmin: **nome da rede + senha** e botão ON/OFF
- [x] **Servidor de rendezvous** (UDP 51831): IP virtual, encontro entre redes,
      IP persistente entre reinícios
- [x] PSK derivado da senha da rede (redes diferentes não se misturam)
- [ ] Teste em dois computadores reais (Windows ↔ Windows, Windows ↔ macOS)
      com o rendezvous em um VPS
- [ ] **Relay (TURN)** como fallback para NAT simétrico — sem ele, nós atrás de
      NAT simétrico não se alcançam (o rendezvous só faz o encontro)
- [ ] Tray icon, iniciar com o Windows, notificações de conexão
- [ ] Instalador assinado (Windows) e `.app`/DMG (macOS)
- [ ] IPv6 na rede virtual
- [ ] Autenticação no serviço de rendezvous (hoje o `network_id` é só um agrupador)

## Notas de projeto

- **Licença do app:** MIT. Dependências mantêm suas próprias licenças
  (boringtun: BSD-3-Clause; egui/eframe: MIT/Apache-2.0; tun: MIT).
- **Privilegiamento:** a criação de adaptadores de rede exige administrador
  (Windows) ou root (macOS/Linux). A interface exibe um aviso quando isso falta.
- **Segurança:** a chave privada nunca sai da máquina e não é compartilhada;
  só a chave pública circula. O túnel usa AEAD com rechecagem de nonce/replay
  (Noise_IK, mesmo modelo do WireGuard).
