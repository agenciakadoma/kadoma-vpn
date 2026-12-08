# KADOMA VPN

VPN em **rede virtual** estilo LAN, **peer-to-peer**, sem servidor central — para
Windows e macOS (Linux também funciona). Dois (ou mais) computadores passam a
se enxergar como estivessem na mesma rede: ping, IPv4 e qualquer tráfego TCP/UDP
entre eles, todo o tráfego criptografado.

> **Estado atual (MVP):** rede virtual com ping/IPv4 entre nós na mesma rede local
> (LAN), com descoberta automática de peers por broadcast e adição manual de
> peers. Ainda **sem** serviço de rendezvous/relay para atravessar NAT entre
> redes diferentes (ver [Roadmap](#roadmap)).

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
- **Descoberta (LAN):** a cada 2 s cada nó anuncia `{nome, chave pública, porta,
  IP}` por broadcast UDP na porta `51830`. Quem recebe passa a conhecer a chave
  pública do par — é isso que permite iniciar o handshake.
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
kadoma-vpn.exe --headless --duration 60
```

| Opção | Descrição |
|---|---|
| `--headless` | sem interface gráfica; imprime log no console |
| `--duration <seg>` | encerra sozinho após N segundos (headless) |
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

Na interface, o rodapé mostra a **chave pública** do nó — é ela que você
compartilha com os outros computadores (ou deixe a descoberta automática cuidar
disso na mesma rede local).

## Estrutura do repositório

```text
kadoma-vpn/
├── Cargo.toml                 workspace
├── crates/
│   ├── kadoma-core/           núcleo (sem UI)
│   │   ├── src/config.rs      chaves X25519, IP virtual, persistência TOML
│   │   ├── src/discovery.rs   broadcast UDP de presença (sem servidor)
│   │   ├── src/engine.rs      threads TUN↔UDP, ciclo de vida dos peers, timers
│   │   └── src/tunsetup.rs    adaptador virtual por plataforma (netsh/ifconfig)
│   └── kadoma-gui/            interface (eframe/egui) + modo --headless
└── test-local.ps1             teste local de duas instâncias (Windows, elevado)
```

## Teste local (Windows)

```powershell
# PowerShell ELEVADO (administrador)
.\test-local.ps1        # gera resultados em test-result.txt
```

O script sobe duas instâncias, verifica descoberta + handshake e exercita o
caminho de dados (TUN → encapsula → UDP → desencapsula → TUN) medindo os
contadores de bytes. **Limitação:** em uma única máquina o ping ao IP do outro
nó é respondido pelo próprio sistema operacional (entrega local), então a prova
completa de ping requer **dois computadores** — que é justamente o cenário-alvo
do MVP.

## Roadmap

- [x] MVP: rede virtual, descoberta LAN, handshake, ping IPv4 entre dois nós
- [ ] Teste em dois computadores reais (Windows ↔ Windows, Windows ↔ macOS)
- [ ] Serviço de **rendezvous/STUN** para descoberta entre redes + **relay**
      (TURN) como fallback para NAT simétrico — sem ele, só funciona na mesma LAN
- [ ] Tray icon, iniciar com o Windows, notificações de conexão
- [ ] Instalador assinado (Windows) e `.app`/DMG (macOS)
- [ ] IPv6 na rede virtual

## Notas de projeto

- **Licença do app:** MIT. Dependências mantêm suas próprias licenças
  (boringtun: BSD-3-Clause; egui/eframe: MIT/Apache-2.0; tun: MIT).
- **Privilegiamento:** a criação de adaptadores de rede exige administrador
  (Windows) ou root (macOS/Linux). A interface exibe um aviso quando isso falta.
- **Segurança:** a chave privada nunca sai da máquina e não é compartilhada;
  só a chave pública circula. O túnel usa AEAD com rechecagem de nonce/replay
  (Noise_IK, mesmo modelo do WireGuard).
