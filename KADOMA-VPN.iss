; ============================================================
; KADOMA VPN — Instalador do pacote de análise estática
; Projeto: https://github.com/agenciakadoma/kadoma-vpn
; Compile:  ISCC.exe "KADOMA-VPN.iss"
; ============================================================

#define MyAppName "KADOMA VPN - Análise"
#define MyAppVersion "1.0.0"
#define MyAppPublisher "KADOMA"
#define MyAppURL "https://github.com/agenciakadoma/kadoma-vpn"

[Setup]
AppId={{7B2E4C19-5A6D-4E8F-9C31-2F8A6D0B4E77}
AppName={#MyAppName}
AppVersion={#MyAppVersion}
AppPublisher={#MyAppPublisher}
AppPublisherURL={#MyAppURL}
AppSupportURL={#MyAppURL}
DefaultDirName={localappdata}\KADOMA VPN
DisableProgramGroupPage=yes
PrivilegesRequired=lowest
OutputDir=installer
OutputBaseFilename=KADOMA-VPN-Setup-{#MyAppVersion}
Compression=lzma2/max
SolidCompression=yes
WizardStyle=modern
UninstallDisplayName={#MyAppName}
#ifexist "LICENSE-ANALISE.txt"
LicenseFile=LICENSE-ANALISE.txt
#endif

[Languages]
Name: "portuguese"; MessagesFile: "compiler:Languages\Portuguese.isl"

[Tasks]
Name: "desktopicon"; Description: "{cm:CreateDesktopIcon}"; GroupDescription: "{cm:AdditionalIcons}"; Flags: unchecked

[Files]
#ifexist "README.md"
Source: "README.md"; DestDir: "{app}"; Flags: ignoreversion
#endif
#ifexist "RELATORIO.md"
Source: "RELATORIO.md"; DestDir: "{app}"; Flags: ignoreversion
#endif
#ifexist "LICENSE-ANALISE.txt"
Source: "LICENSE-ANALISE.txt"; DestDir: "{app}"; Flags: ignoreversion
#endif
#ifexist "pseudocode\decompile-index.json"
Source: "pseudocode\*"; DestDir: "{app}\pseudocode"; Excludes: "decompile-journal.jsonl,pseudocode\decompile-journal.jsonl"; Flags: ignoreversion recursesubdirs createallsubdirs
#else
  #error A pasta "pseudocode" nao foi encontrada ao lado deste script. Coloque KADOMA-VPN.iss dentro da pasta KADOMA-VPN (junto com README.md, RELATORIO.md e pseudocode\).
#endif

[Icons]
Name: "{group}\{#MyAppName}"; Filename: "{app}\README.md"
Name: "{group}\Relatório de Análise"; Filename: "{app}\RELATORIO.md"
Name: "{userdesktop}\{#MyAppName}"; Filename: "{app}\README.md"; Tasks: desktopicon

[Run]
Filename: "{app}\README.md"; Description: "Abrir o README"; Flags: nowait postinstall skipifsilent shellexec
