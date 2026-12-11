# KADOMA VPN - teste local do rendezvous + datapath (Windows).
#
# Uso (PowerShell ELEVADO, botao direito -> "Executar como administrador"):
#   .\test-rendezvous.ps1
#
# O que verifica:
#   1. assign/announce no servidor de rendezvous (UDP 51831);
#   2. encontro entre os dois nos SEM broadcast (portas de descoberta
#      diferentes, entao o unico caminho e o servidor);
#   3. handshake WireGuard com PSK derivado da senha da rede;
#   4. datapath: ping A -> 10.99.0.99 e B -> 10.99.0.1, que so respondem
#      se o pacote atravessar o tunel (10.99.0.99 nao e IP local em A,
#      e 10.99.0.1 nao e IP local em B).
#
# Resultados em %TEMP%\kadomatest\*.out e *ping.txt.

$ErrorActionPreference = "Continue"

if (-not ([Security.Principal.WindowsPrincipal][Security.Principal.WindowsIdentity]::GetCurrent()
        ).IsInRole([Security.Principal.WindowsBuiltInRole]::Administrator)) {
    Write-Host "Este script precisa de administrador. Reexecutando elevado..." -ForegroundColor Yellow
    Start-Process -FilePath "powershell.exe" `
        -ArgumentList "-NoProfile", "-ExecutionPolicy", "Bypass", "-File", "`"$PSCommandPath`"" `
        -Verb RunAs
    exit 1
}

$root  = $PSScriptRoot
$dir   = Join-Path $env:TEMP "kadomatest"
$debug = Join-Path $root "target\debug"
$rel   = Join-Path $root "target\release"

# Escolhe release se existir, senao debug.
$exe = Join-Path $rel "kadoma-vpn.exe"
if (-not (Test-Path $exe)) { $exe = Join-Path $debug "kadoma-vpn.exe" }
$rz  = Join-Path $rel "kadoma-rendezvous.exe"
if (-not (Test-Path $rz)) { $rz = Join-Path $debug "kadoma-rendezvous.exe" }

if (-not (Test-Path $exe))   { Write-Host "ERRO: compile antes: cargo build --release" -ForegroundColor Red; exit 1 }
if (-not (Test-Path $rz))    { Write-Host "ERRO: compile antes: cargo build -p kadoma-rendezvous" -ForegroundColor Red; exit 1 }

New-Item -ItemType Directory -Force -Path $dir | Out-Null
# wintun.dll precisa estar junto do executavel.
$wintun = Join-Path (Split-Path $exe) "wintun.dll"
if (Test-Path $wintun) { Copy-Item $wintun (Join-Path $dir "wintun.dll") -Force }

Write-Host "exe: $exe"
Write-Host "rz : $rz"

# ---------------------------------------------------------------- servidor
Get-Process kadoma-rendezvous -ErrorAction SilentlyContinue | Stop-Process -Force
Start-Sleep -Seconds 1
$db = Join-Path $dir "rz-db.json"
Remove-Item $db -ErrorAction SilentlyContinue
$env:RENDEZVOUS_DB = $db
$env:RZ_DEBUG = "1"
$rzOut = Join-Path $dir "rz-out.log"
$rzErr = Join-Path $dir "rz-err.log"
Start-Process -FilePath $rz -ArgumentList "51831" -WindowStyle Hidden `
    -RedirectStandardOutput $rzOut -RedirectStandardError $rzErr
Start-Sleep -Seconds 1
Write-Host "servidor de rendezvous no ar (UDP 51831)" -ForegroundColor Green

# ------------------------------------------------------------- instancias
$c1 = Join-Path $dir "a.toml"
$c2 = Join-Path $dir "b.toml"
Remove-Item $c1, $c2 -ErrorAction SilentlyContinue
foreach ($f in @("a.out", "b.out", "a.err", "b.err", "ping.txt")) {
    Remove-Item (Join-Path $dir $f) -ErrorAction SilentlyContinue
}

# Portas de descoberta DIFERENTES: broadcast nao cruza, entao o encontro
# so pode vir do rendezvous.
$common = @("--headless", "--duration", "40", "--rendezvous", "127.0.0.1:51831",
            "--network", "TesteRede:senha123")
$aArgs = $common + @("--config", $c1, "--ip", "10.99.0.1", "--port", "51841",
                      "--discovery-port", "51851", "--adapter", "KadomaTestA")
$bArgs = $common + @("--config", $c2, "--ip", "10.99.0.99", "--port", "51842",
                      "--discovery-port", "51852", "--adapter", "KadomaTestB")

Write-Host "iniciando A..."
$a = Start-Process -FilePath $exe -ArgumentList $aArgs -PassThru -WindowStyle Hidden `
    -RedirectStandardOutput (Join-Path $dir "a.out") -RedirectStandardError (Join-Path $dir "a.err")
Start-Sleep -Seconds 6

Write-Host "iniciando B..."
$b = Start-Process -FilePath $exe -ArgumentList $bArgs -PassThru -WindowStyle Hidden `
    -RedirectStandardOutput (Join-Path $dir "b.out") -RedirectStandardError (Join-Path $dir "b.err")

Write-Host "aguardando assign + announce + handshake (16s)..."
Start-Sleep -Seconds 16

Write-Host ""
Write-Host "=== PING A -> 10.99.0.99 (B) ===" -ForegroundColor Cyan
$pingA = & ping -n 4 10.99.0.99 2>&1 | Out-String
$pingA | Out-File -FilePath (Join-Path $dir "ping.txt") -Encoding utf8
Write-Host $pingA

Write-Host "=== PING B -> 10.99.0.1 (A) ===" -ForegroundColor Cyan
$pingB = & ping -n 4 10.99.0.1 2>&1 | Out-String
Add-Content -Path (Join-Path $dir "ping.txt") -Value $pingB -Encoding utf8
Write-Host $pingB

Write-Host "aguardando estatisticas finais (6s)..."
Start-Sleep -Seconds 6

Wait-Process -Id $a.Id -Timeout 60 -ErrorAction SilentlyContinue
Wait-Process -Id $b.Id -Timeout 60 -ErrorAction SilentlyContinue

# ------------------------------------------------------------- relatorio
Write-Host ""
Write-Host "=== RESUMO ===" -ForegroundColor Cyan
foreach ($n in @("a", "b")) {
    $out = Join-Path $dir "$n.out"
    if (-not (Test-Path $out)) { continue }
    $t = Get-Content $out -Raw
    $descoberta = ([regex]::Matches($t, "peer descoberto \(rendezvous\)")).Count
    $handshake  = ([regex]::Matches($t, "handshake Some")).Count
    $txrx       = [regex]::Matches($t, "tx (\d+)B rx (\d+)B")
    $ultimo = ""
    if ($txrx.Count -gt 0) { $ultimo = $txrx[$txrx.Count - 1].Value }
    Write-Host ("[{0}] encontro via rendezvous: {1} | handshake: {2} | ultimo tx/rx: {3}" -f `
        $n.ToUpper(), $descoberta, $handshake, $ultimo)
}

Write-Host ""
Write-Host "Logs completos em: $dir" -ForegroundColor Yellow
Write-Host "  a.out / b.out   - log de cada no"
Write-Host "  ping.txt        - resultado dos pings"
Write-Host "  rz-err.log      - log do servidor (RZ_DEBUG)"

Get-Process kadoma-rendezvous -ErrorAction SilentlyContinue | Stop-Process -Force
