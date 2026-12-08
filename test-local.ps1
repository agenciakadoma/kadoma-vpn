# =====================================================================
# KADOMA VPN - teste local no Windows (duas instancias na mesma maquina)
# REQUER ELEVACAO (administrador): cria adaptadores virtuais e usa netsh.
#
# FASE 1 - descoberta por broadcast + handshake WireGuard + ping ao IP real
# FASE 2 - datapath: pacote IP entra no TUN de A, e encapsulado (WG/UDP),
#          desencapsulado em B e escrito no TUN de B (IP "fantasma"
#          10.99.0.99: nao e local, logo o SO o encaminha pelo adaptador).
#          O ping NAO recebe resposta (impossivel em uma maquina so: a
#          resposta seria gerada localmente), mas os contadores
#          tx_bytes/rx_bytes comprovam o caminho completo.
#
# ATENCAO: mantenha este arquivo em ASCII puro (o PowerShell 5.1 le .ps1
# sem BOM como ANSI e corrompe acentos no caminho).
# =====================================================================
$ErrorActionPreference = "Continue"
$root = $PSScriptRoot
Set-Location -LiteralPath $root
$exe = Join-Path $root "target\debug\kadoma-vpn.exe"
$res = Join-Path $root "test-result.txt"

function L($m) { Add-Content -Path $res -Value $m -Encoding UTF8 }

"=== KADOMA VPN - teste local ($(Get-Date -Format 'yyyy-MM-dd HH:mm:ss')) ===" | Set-Content -Path $res -Encoding UTF8
L "pasta: $root"

if (-not (Test-Path $exe)) { L "ERRO: binario nao encontrado: $exe"; exit 1 }

# limpa residuos de execucoes anteriores (criadas com CWD errado)
Remove-Item "C:\Windows\System32\test-a.toml","C:\Windows\System32\test-b.toml" -Force -ErrorAction SilentlyContinue

try {

# ---------------------------------------------------------------------
# FASE 0: gerar chaves (arquivos de config) se ainda nao existirem
# ---------------------------------------------------------------------
$nodes = @(
    @{ cfg = "test-a.toml"; ip = "10.99.0.1"; adapter = "KadomaA"; port = "51820" },
    @{ cfg = "test-b.toml"; ip = "10.99.0.2"; adapter = "KadomaB"; port = "51821" }
)
foreach ($n in $nodes) {
    if (-not (Test-Path (Join-Path $root $n.cfg))) {
        L "gerando chaves de $($n.cfg) ..."
        & $exe --headless --duration 1 --config $n.cfg --ip $n.ip --adapter $n.adapter --port $n.port 2>&1 |
            Out-File -FilePath (Join-Path $root "$($n.cfg).gen.log") -Encoding UTF8
    }
}

function Get-PubKey($file) {
    $m = Select-String -Path $file -Pattern '^public_key\s*=\s*"([^"]+)"' | Select-Object -First 1
    if ($m) { return $m.Matches[0].Groups[1].Value } else { return $null }
}
$pkA = Get-PubKey (Join-Path $root "test-a.toml")
$pkB = Get-PubKey (Join-Path $root "test-b.toml")
L "chave publica A: $pkA"
L "chave publica B: $pkB"
if (-not $pkA -or -not $pkB) { L "ERRO: falha ao ler as chaves publicas"; exit 1 }

# ---------------------------------------------------------------------
# FASE 1: descoberta + handshake
# ---------------------------------------------------------------------
L ""
L "---------------- FASE 1: descoberta + handshake ----------------"
$a1 = @("--headless", "--duration", "45", "--config", "test-a.toml", "--ip", "10.99.0.1", "--port", "51820", "--adapter", "KadomaA", "--discovery-port", "51830")
$b1 = @("--headless", "--duration", "45", "--config", "test-b.toml", "--ip", "10.99.0.2", "--port", "51821", "--adapter", "KadomaB", "--discovery-port", "51830")

$pA = Start-Process -FilePath $exe -ArgumentList $a1 -RedirectStandardOutput (Join-Path $root "f1-a.log") -RedirectStandardError (Join-Path $root "f1-a.err") -PassThru -WindowStyle Hidden
Start-Sleep -Seconds 3
$pB = Start-Process -FilePath $exe -ArgumentList $b1 -RedirectStandardOutput (Join-Path $root "f1-b.log") -RedirectStandardError (Join-Path $root "f1-b.err") -PassThru -WindowStyle Hidden
Start-Sleep -Seconds 12

L "adaptadores durante a fase 1:"
L ((Get-NetAdapter -ErrorAction SilentlyContinue | Where-Object { $_.Name -like "Kadoma*" } | Format-Table Name, Status, InterfaceDescription -AutoSize | Out-String))
L "enderecos IPv4:"
L ((Get-NetIPAddress -AddressFamily IPv4 -ErrorAction SilentlyContinue | Where-Object { $_.InterfaceAlias -like "Kadoma*" } | Format-Table InterfaceAlias, IPAddress, PrefixLength -AutoSize | Out-String))

L "ping 10.99.0.2 (IP real de B):"
L ((ping -n 2 -w 1000 10.99.0.2) -join "`n")
Start-Sleep -Seconds 5

Stop-Process -Id $pA.Id -Force -ErrorAction SilentlyContinue
Stop-Process -Id $pB.Id -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1

L "log A (fase 1):"
L ((Get-Content (Join-Path $root "f1-a.log") -Tail 40 -ErrorAction SilentlyContinue) -join "`n")
$errA = Get-Content (Join-Path $root "f1-a.err") -Tail 15 -ErrorAction SilentlyContinue
if ($errA) { L ("stderr A: " + ($errA -join "`n")) }
L "log B (fase 1):"
L ((Get-Content (Join-Path $root "f1-b.log") -Tail 40 -ErrorAction SilentlyContinue) -join "`n")
$errB = Get-Content (Join-Path $root "f1-b.err") -Tail 15 -ErrorAction SilentlyContinue
if ($errB) { L ("stderr B: " + ($errB -join "`n")) }

# ---------------------------------------------------------------------
# FASE 2: datapath com IP "fantasma" (10.99.0.99 = B, fora da pilha local)
# ---------------------------------------------------------------------
L ""
L "---------------- FASE 2: datapath (TUN -> WG/UDP -> TUN) ----------------"
$a2 = @("--headless", "--duration", "45", "--config", "test-a.toml", "--ip", "10.99.0.1", "--port", "51820", "--adapter", "KadomaA", "--discovery-port", "51831", "--peer", "PC2,$pkB,127.0.0.1:51821,10.99.0.99")
$b2 = @("--headless", "--duration", "45", "--config", "test-b.toml", "--ip", "10.99.0.2", "--port", "51821", "--adapter", "KadomaB", "--discovery-port", "51832", "--peer", "PC1,$pkA,127.0.0.1:51820,10.99.0.1")

$pA = Start-Process -FilePath $exe -ArgumentList $a2 -RedirectStandardOutput (Join-Path $root "f2-a.log") -RedirectStandardError (Join-Path $root "f2-a.err") -PassThru -WindowStyle Hidden
Start-Sleep -Seconds 3
$pB = Start-Process -FilePath $exe -ArgumentList $b2 -RedirectStandardOutput (Join-Path $root "f2-b.log") -RedirectStandardError (Join-Path $root "f2-b.err") -PassThru -WindowStyle Hidden
Start-Sleep -Seconds 8

# Rota explicita: o IP fantasma 10.99.0.99 deve sair pelo adaptador de A,
# mesmo com B tambem usando a sub-rede 10.99.0.0/24 nesta maquina.
$r1 = netsh interface ipv4 add route 10.99.0.99/32 interface=KadomaA 2>&1
$r2 = netsh interface ipv4 set interface interface=KadomaA metric=5 2>&1
$r3 = netsh interface ipv4 set interface interface=KadomaB metric=50 2>&1
L "rota 10.99.0.99/32 -> KadomaA: $r1"
L "metrica KadomaA=5: $r2"
L "metrica KadomaB=50: $r3"
L "enderecos IPv4 (fase 2):"
L ((Get-NetIPAddress -AddressFamily IPv4 -ErrorAction SilentlyContinue | Where-Object { $_.InterfaceAlias -like "Kadoma*" } | Format-Table InterfaceAlias, IPAddress, PrefixLength -AutoSize | Out-String))

L "ping 10.99.0.99 (esperado: sem resposta; prova indireta via contadores):"
L ((ping -n 3 -w 1000 10.99.0.99) -join "`n")
Start-Sleep -Seconds 7

Stop-Process -Id $pA.Id -Force -ErrorAction SilentlyContinue
Stop-Process -Id $pB.Id -Force -ErrorAction SilentlyContinue
Start-Sleep -Seconds 1

L "log A (fase 2):"
L ((Get-Content (Join-Path $root "f2-a.log") -Tail 50 -ErrorAction SilentlyContinue) -join "`n")
$errA2 = Get-Content (Join-Path $root "f2-a.err") -Tail 15 -ErrorAction SilentlyContinue
if ($errA2) { L ("stderr A: " + ($errA2 -join "`n")) }
L "log B (fase 2):"
L ((Get-Content (Join-Path $root "f2-b.log") -Tail 50 -ErrorAction SilentlyContinue) -join "`n")
$errB2 = Get-Content (Join-Path $root "f2-b.err") -Tail 15 -ErrorAction SilentlyContinue
if ($errB2) { L ("stderr B: " + ($errB2 -join "`n")) }

# limpa a rota de teste
netsh interface ipv4 delete route 10.99.0.99/32 interface=KadomaA 2>&1 | Out-Null

} catch {
    L ("EXCECAO: " + $_.Exception.Message)
    L ($_ | Out-String)
}

L ""
L "=== FIM ==="
