# KADOMA VPN — Engenharia Reversa

Repositório de análise estática do aplicativo **Radmin VPN** (`RvRvpnGui.exe`),
produzida com **REA MCP 7.0.0 + Ghidra 12.2** (modo headless).

> ⚠️ Este material é uma **análise estática para fins de estudo/segurança**.
> Não contém o binário original, nem código do fabricante reescrito — apenas
> pseudocódigo gerado pelo descompilador Ghidra, que **não é código-fonte**.

## Alvo

| Campo | Valor |
|---|---|
| Arquivo | `C:\Program Files (x86)\Radmin VPN\RvRvpnGui.exe` |
| SHA-256 | `a9b093c68288aa8b8282feba37a254ddf45d8beabfc9f575cf8b07620825739e` |
| Tamanho | 14.398.328 bytes |
| Formato | PE32 (x86), image base `0x400000` |
| Versão | 2.1.4952.2 (Famatech Corp.) |
| PDB referenciado | `RvRvpnGui.pdb` (GUID `63fd7e42-a72c-498c-8021-fa2dc848cc81`) — não localizado |

## Estrutura

```
KADOMA-VPN/
├── README.md                  # este arquivo
├── RELATORIO.md               # relatório de análise (achados, evidências, limitações)
├── pseudocode/
│   ├── decompile-index.json   # índice completo: 22.559 procedimentos + SHA-256 de cada arquivo
│   ├── functions/             # pseudocódigo em C de cada função (20.017 arquivos)
│   └── decompile-journal.jsonl# journal da exportação (não versionado, ver .gitignore)
└── .gitignore
```

## Principais achados (resumo)

1. **Aplicação Qt5/QML** (Widgets/Core/Gui/Qml/Quick/Network/Svg) + ICU 74, MSVC 14, Winsock.
2. **`main()` = `FUN_004c6420`**: define org `Famatech` / domínio `famatech.com` / app `Radmin VPN`,
   inicializa Winsock, registra ~70 metatipos de um namespace interno (`rvpn::`, `rol::`),
   e garante **instância única** via `QSharedMemory("RadminVPN_{A3234D4F-...}_app")`.
3. **IPC por named pipe** `\\.\pipe\RadminVpnGuiChannel` — `FUN_004e8c00` aguarda o serviço
   (timeout 1000 ms) e notifica a UI com a mensagem `0x3f6`.
4. **Upload/diagnósticos** para `https://upload.radminte.com/upload/RVPN/%ls/` na inicialização.
5. **Identidade de máquina**: leitura somente-leitura de `HKLM\SOFTWARE\Microsoft\Cryptography\MachineGuid`
   (`FUN_0055f180`).
6. **Sem auto-inicialização observada**: buscas por `CurrentVersion\Run`, `schtasks`,
   `CreateService` e `StartupApproved` não retornaram strings no inventário do Ghidra
   (ausência limitada ao inventário de strings definidas).
7. **Recursos QML/JS embarcados**: o `.rdata` contém páginas QML e funções JavaScript completas.
8. **Hardening**: ASLR ✅ · NX ✅ · CFG (afirmação do linker) ⚠️ · `guard_cf` ❌ · `force_integrity` ❌ ·
   Authenticode presente (presença ≠ validade).

Detalhes, endereços e Evidence IDs: [RELATORIO.md](RELATORIO.md).

## Reproduzir a análise

```bash
# GHIDRA_INSTALL_DIR precisa apontar para uma extração Ghidra >= 12.2
# (também pode ser persistido em ~/.config/rea/rea.json)
rea mcp
# no agente: open_binary { path: "...\\RvRvpnGui.exe", provider_id: "ghidra" }
#            decompile_all { output_directory: ".../pseudocode", layout: "address" }
```

## Licença dos dados

Pseudocódigo gerado pelo Ghidra a partir de um binário de terceiros permanece
sujeito aos direitos do titular do software analisado. Este repositório não
redistribui o executável.
