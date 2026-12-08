# Relatório de Engenharia Reversa — RvRvpnGui.exe (Radmin VPN 2.1.4952.2)

**Data:** 2026-12-08
**Ferramentas:** REA MCP 7.0.0 (servidor `rea`), Ghidra 12.2 (headless, import ephemeral-source-immutable)
**Escopo:** análise estática do artefato distribuído. Nenhuma execução do alvo foi observada.

---

## 1. Identidade do alvo (observado)

| Campo | Valor |
|---|---|
| Caminho | `C:\Program Files (x86)\Radmin VPN\RvRvpnGui.exe` |
| SHA-256 | `a9b093c68288aa8b8282feba37a254ddf45d8beabfc9f575cf8b07620825739e` |
| Tamanho | 14.398.328 bytes |
| Formato | PE32 / i386, image base `0x400000` |
| FileVersion / ProductVersion | 2.1.4952.2 |
| InternalName / OriginalFilename | `RvRvpnGui.exe` |
| Debug / Patched / PreRelease | False / False / False |
| PDB referenciado | `RvRvpnGui.pdb`, GUID `63fd7e42-a72c-498c-8021-fa2dc848cc81`, age 1, RSDS — *load state unknown*, arquivo não localizado |

**Evidence:** overview `ev_0d8f8efa26890afe19888c8ca654c9534a51e16ab923f9b646b9e11b454f486c`.

### Seções (Ghidra, extremos exclusivos)

| Seção | Início | Fim | Tamanho |
|---|---|---|---|
| Headers | 0x400000 | 0x400400 | 1.024 |
| `.text` | 0x401000 | 0x5cf000 | 1.892.352 |
| `.rdata` | 0x5cf000 | 0x1112000 | 11.808.768 |
| `.data` | 0x1112000 | 0x117a000 | 425.984 |
| `.rsrc` | 0x117a000 | 0x11d9000 | 389.120 |
| `.reloc` | 0x11d9000 | 0x1208000 | 192.512 |
| `tdb` | 0xffdff000 | 0xffe00000 | 4.096 |

Inventário: **22.559 procedimentos**, **9.345 strings** (cobertura de descoberta: *unknown*).

---

## 2. Stack tecnológico (observado — imports PE)

36 DLLs. Principais:

- **Qt5:** `Qt5Widgets.dll` (1007 funções), `Qt5Core.dll` (711), `Qt5Gui.dll` (399),
  `Qt5Qml.dll` (31), `Qt5Quick.dll`, `Qt5QuickControls2.dll`, `Qt5Network.dll` (10),
  `Qt5Svg.dll` (16), `Qt5WinExtras.dll` (3)
- **Internacionalização:** `icuuc74.dll` (24), `icuin74.dll` (48)
- **Runtime MSVC:** `MSVCP140.dll` (33), `VCRUNTIME140.dll` (17), CRT universal (api-ms-win-crt-*)
- **Rede:** `WS2_32.dll` (6), `WININET.dll` (11)
- **Sistema:** `KERNEL32` (88), `USER32` (41), `ADVAPI32` (18 — inclui APIs de registro),
  `SHELL32`, `ole32`, `msi.dll` (8), `SETUPAPI` (6), `dwmapi`, `VERSION`, `WINMM`
- **Named pipe (importadas):** `TransactNamedPipe`, `SetNamedPipeHandleState`,
  `DisconnectNamedPipe`, `WaitNamedPipeW`

**Evidence:** `ev_79c28d5a1c437db7b06533dbcb5a6e366323ac1a3a27a70f56c4db153ec2938f`.

---

## 3. `main()` — `FUN_004c6420` (0x4c6420)

**Evidence:** `ev_bc97d1992d2497902d5b792bf7ad3c2a61723d440d9216c39839cb7ff1c96562`
(pseudocódigo completo: 10.048 unidades).

Sequência observada (ordem do descompilador):

1. `QCoreApplication::setOrganizationName("Famatech")`,
   `setOrganizationDomain("famatech.com")`, `setApplicationName("Radmin VPN")`
   → define onde o `QSettings` grava (chaves de registro/cfg — ver §6).
2. `FUN_004c2530(L"https://upload.radminte.com/upload/RVPN/%ls/", L"2.1.4952.2")`
   → *inferência:* configuração de upload de diagnósticos com a versão do produto.
   O conteúdo enviado não foi determinado estaticamente.
3. Registro de **~70 metatipos Qt** de bibliotecas internas — evidência de um protocolo próprio:
   `rvpn::EClientProtoVer`, `rvpn::EConnDirection`, `rvpn::CConnectorId`,
   `rvpn::ENetworkAttributes`, `rvpn::ENodeStatus`, `rvpn::EServiceState`,
   `rvpn::ERequestCode`, `rvpn::CRequestId`, `rvpn::EUpdateCode`,
   `rvpn::chat::*` (CMessage, CChatId, EMessageStatus, SSpamControlSettings),
   `rol::CChannelDescriptor`, `rol::CRid`, `rol::CRosProtocol`, `rol::ERosProtocol`,
   `rol::EVersionStatus`, `RolClient::ERosConnectionMode`, `CNetError`, `QHostAddress`.
4. `QCoreApplication::setAttribute(...)` (HighDPI, AA_EnabledAA, etc.),
   `setHighDpiScaleFactorRoundingPolicy(5)`.
5. **`WSAStartup(0x202, &wsaData)`** — Winsock inicializado antes da UI.
6. `qputenv("QSG_RENDER_LOOP", …)`, `qputenv("QT_OPENGL_BUGLIST", ":/opengl/buglist.json")`
   → render loop Qt Quick configurado por variável de ambiente.
7. `QApplication` + **`CApplication`** (subclasse própria, vtable `CApplication::vftable`).
8. **Instância única:** `QSharedMemory("RadminVPN_{A3234D4F-0CC5-4B94-A1DE-D61231D2B060}_app")`
   (alocação via `FUN_00595419`), com `isAttached()/detach()` no fim.
9. Conecta 3 pares de callbacks (`FUN_004c63c0(&DAT_005e5d28, FUN_004c6280, …)`).
10. Ícone de janela a partir de resource Qt, `FUN_004c5ad0()` (laço principal),
    `FUN_00530a30(100, 0)`, destruição ordenada e `return` do código de saída.

---

## 4. IPC com o serviço — named pipe

**String:** `\\.\pipe\RadminVpnGuiChannel` (UTF-16, `0x5e7f84`)
**Referência:** `0x4e8c8c` → função **`FUN_004e8c00`** (0x4e8c00)

**Evidence:** `ev_71fcf6e62c7fe4abb05412135fa3e8eefb4d6b406956ad36c5cbe057a836704b`

Pseudocódigo (resumo do laço):

```c
void FUN_004e8c00(void) {          // this implícito em ECX (protótipo não recuperado)
  if (FUN_00535080() == 0) return;
  while (true) {
    // ... sincronização atômica em this+0x34, GetLastError preservado ...
    cVar2 = FUN_00534fb0(L"\\\\.\\pipe\\RadminVpnGuiChannel", *(this+0x11c), 1000, 0);
    if (cVar2 == 0) break;         // saída do laço
    FUN_0051e6c0(*(this+0x11c));   // tratamento do handle
    FUN_00535090(this + 8);
    FUN_0051e760(*(this+0x11c));
    FUN_004e2820(0, 0x3f6);        // post de mensagem 0x3f6 (1014) à UI
    *(this+0x11c) += 1;            // contador de canal
    *(this+0x120) = 0;             // limpa flag
  }
}
```

**Inferências (não observadas em execução):** `FUN_00534fb0` é compatível com
`WaitNamedPipeW`/`CreateFileW` com timeout de 1000 ms; `0x3f6` é uma mensagem
de aplicação indicando disponibilidade do canal com o serviço.

**Companheira:** evento `RadminVpn_{A3234D4F-0CC5-4B94-A1DE-D61231D2B060}_evt`
(UTF-16, `0x5d2518`, xrefs `0x437d68`, `0x4c5d6c`).

**Limitação:** o Ghidra não recuperou o protótipo (`in_ECX` aparece como argumento
implícito); o `this` é inferido pela leitura em `ECX`.

---

## 5. Rede e telemetria

| String | Endereço | Xrefs |
|---|---|---|
| `https://upload.radminte.com/upload/RVPN/%ls/` (UTF-16) | `0x5e5e30` | `0x4c65d0` (dentro de `main`) |
| `www.radmin-vpn.com` (ASCII) | `0x5d8c0c` | — |
| `: /radmin/` (resource Qt) | `0x5e7374` | — |
| `Radmin.exe` | `0x5e7388` | — |

Imports de rede: `WS2_32` (6), `WININET` (11), `Qt5Network` (10).
`WSAStartup` é chamado em `main` antes da criação da `QApplication`.

**Desconhecido:** endpoints efetivamente contatados, frequência e conteúdo dos
envios — exigiria observação de runtime/tráfego (não executado aqui).

---

## 6. Registro, configuração e persistência

### 6.1 QSettings / chaves lógicas
- `QCoreApplication` org = `Famatech`, domain = `famatech.com`, app = `Radmin VPN`
  → o `QSettings` padrão no Windows resolve para
  **`HKCU\Software\Famatech\Radmin VPN`** (*inferência* a partir do contrato do Qt;
  a chave em si não aparece como string literal — o Qt monta a partir dos nomes).
- Imports de `QSettings`: `setValue`, `value`, `remove`, `contains`
  (inventário de strings `0x10f8890…0x10ff2ac`).

### 6.2 MachineGuid (identidade de máquina) — `FUN_0055f180` (0x55f180)
**Evidence:** `ev_3bfd8bb882db5497771b78e41da839f0c734707aa19172398ecce021223d64a8`

```c
RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography",
              0, 0x101 /* KEY_QUERY_VALUE | KEY_WOW64_64KEY */, &hKey);
RegGetValueW(hKey, NULL, L"MachineGuid", RRF_RT_REG_SZ, NULL, buf, &len);
FUN_0055f3b0(L"MachineGuid", buf, cookie);   // persistência/uso interno
```

**Observado:** acesso **somente leitura** (QUERY_VALUE) em HKLM, sem escrita.
*Inferência:* gera identificador estável da máquina para sessão/telemetria.

### 6.3 Desinstalação / instalação
- `HKEY_CURRENT_USER\Software\Microsoft\Windows\CurrentVersion\Uninstall\{EF2028CD-09C7-417E-8976-B1F86EBB90E2}_is1`
  → instalador **Inno Setup** (sufixo `_is1`).
- `msi.dll` importado (8 funções) — MSI para instalação do *Radmin Server* (`actionInstall_Radmin_Server`).

### 6.4 Notificações / tema
- `Software\Microsoft\Windows\CurrentVersion\Notifications\Settings` (UTF-16)
- `Software\Microsoft\Windows\CurrentVersion\PushNotifications`
- `HKEY_CURRENT_USER\SOFTWARE\Microsoft\Windows\CurrentVersion\Themes\Personalize`
  (provável leitura de dark mode — *inferência*).

### 6.5 Auto-inicialização — busca negativa limitada
Sem resultados no inventário de strings definidas do Ghidra para:
`CurrentVersion\Run`, `schtasks`, `autostart`, `CreateService`, `StartupApproved`.
**Isso não prova ausência** — strings empacotadas/criptografadas ou construídas em
tempo de execução não aparecem nesse inventário.

### 6.6 Logs
Formato: `RadminVpn_%hs_%04u%02u%02u_%02u%02u%02u_%03d.log`
(`%hs` = componente ASCII, data/hora YYYYMMDD-HHMMSS + índice).

---

## 7. Recursos QML/JS embarcados

O `.rdata` contém **código QML e JavaScript integral** dos recursos Qt (`:/…`), por exemplo:
páginas `Page { id: emptyPage … }` e funções JS como `updateChatWidth(...)`,
`openInfoDialog(...)`, `correctPopupUserInfo(...)`.
Isso abre uma segunda frente de análise (UI, chat, configurações) sem precisar do
descompilador — *extração de resources não executada ainda*.

---

## 8. Hardening (observado, `inspect_binary_hardening`)

| Propriedade | Estado | Base |
|---|---|---|
| ASLR (`dynamic_base`) | habilitado | DllCharacteristics 0x40 |
| NX (`nx_compat`) | habilitado | DllCharacteristics 0x100 |
| `force_integrity` | desabilitado | bit 0x80 limpo |
| `no_seh` | desabilitado | bit 0x400 limpo |
| `guard_cf` | desabilitado | bit 0x4000 limpo |
| CFG instrumentado | habilitado (afirmação do linker) | `IMAGE_GUARD_CF_INSTRUMENTED` |
| Authenticode | presente (presença ≠ validade) | diretório de segurança |
| Registro de debug | presente | diretório de debug |

---

## 9. Exportação de pseudocódigo

- **22.559** procedimentos selecionados; **20.017** arquivos `.c` escritos em `pseudocode/functions/`
  (externos/thunks sem corpo não geram arquivo; **5 falhas** de descompilação registradas no índice).
- Índice `pseudocode/decompile-index.json` com endereço, nome, status, caminho e SHA-256 de cada arquivo.
- Layout `address` (nomes `0x<endereço>.c`), provider Ghidra 12.2,
  analysis profile digest `c423fcdf7469760ec869743a8102ab2dcadadfa063c97f094e854fbf05d545e5`.

---

## 10. Limitações gerais

1. **Estático:** nada foi executado; comportamento em runtime não é estabelecido.
2. Pseudocódigo Ghidra **não é código-fonte** nem equivalente a Hopper/IDA.
3. Contagens de funções/strings são do inventário do provedor; **não** provam
   descoberta completa (strings empacotadas ou código sem função podem faltar).
4. Protótipos não recuperados em algumas funções (`in_ECX`), afetando a leitura de `this`.
5. Referências indiretas/cálculadas podem não aparecer como arestas de grafo.
6. PDB `RvRvpnGui.pdb` referenciado mas não disponível → nomes/tipos originais ausentes
   (todos os símbolos são `FUN_xxxxxxxx`).

## 11. Próximos passos sugeridos

- Extrair os resources Qt/QRC (QML/JS) e mapear a UI.
- Decompilar o protocolo do pipe (`TransactNamedPipe`) e o namespace `rvpn::`/`rol::`.
- Determinar o conteúdo do upload para `upload.radminte.com` (requer runtime/proxy).
- Conferir o PDB (GUID conhecido) se disponível em símbolos públicos.
