#!/usr/bin/env bash
# Implanta o kadoma-rendezvous em um VPS Linux (systemd).
#
# Uso:
#   ./deploy/rendezvous-deploy.sh <usuario@ip> [porta-ssh]
#
# Requisitos: ssh com chave, alvo x86_64-unknown-linux-gnu (ou musl).
# O binário é compilado localmente com `cargo build --release` para Linux.
set -euo pipefail

TARGET="${1:?uso: $0 <usuario@ip> [porta-ssh]}"
SSH_PORT="${2:-22}"
PORTA_RZ="${PORTA_RZ:-51831}"
ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"

BIN="$ROOT/target/x86_64-unknown-linux-musl/release/kadoma-rendezvous"
if [[ ! -x "$BIN" ]]; then
  echo "==> compilando para Linux (musl, estatico)..."
  (cd "$ROOT" && RUSTFLAGS="-C linker=rust-lld" \
     cargo build --release -p kadoma-rendezvous --target x86_64-unknown-linux-musl)
fi

SSH=(ssh -p "$SSH_PORT" -o StrictHostKeyChecking=accept-new)
SCP=(scp -P "$SSH_PORT")

echo "==> enviando binario e unit do systemd"
"${SSH[@]}" "$TARGET" 'sudo mkdir -p /usr/local/bin /var/lib/kadoma-rendezvous'
"${SSH[@]}" "$TARGET" 'sudo useradd --system --home /var/lib/kadoma-rendezvous \
   --shell /usr/sbin/nologin kadoma 2>/dev/null || true'
"${SCP[@]}" "$BIN" "$TARGET:/tmp/kadoma-rendezvous"
"${SCP[@]}" "$ROOT/deploy/kadoma-rendezvous.service" "$TARGET:/tmp/"

echo "==> instalando"
"${SSH[@]}" "$TARGET" "sudo install -m 755 /tmp/kadoma-rendezvous /usr/local/bin/kadoma-rendezvous && \
   sudo install -m 644 /tmp/kadoma-rendezvous.service /etc/systemd/system/ && \
   sudo systemctl daemon-reload && \
   sudo systemctl enable --now kadoma-rendezvous && \
   sudo systemctl restart kadoma-rendezvous"

echo "==> status"
"${SSH[@]}" "$TARGET" 'systemctl --no-pager status kadoma-rendezvous | head -12'

echo
echo "Pronto. Teste com:"
echo "  python3 -c \"import socket,json;s=socket.socket(socket.AF_INET,socket.SOCK_DGRAM);s.settimeout(2);s.sendto(json.dumps({'t':'assign','net':'teste','pk':'abc'}).encode(),('IP_DO_VPS',$PORTA_RZ));print(s.recvfrom(4096))\""
echo
echo "Lembrete: abra a porta UDP $PORTA_RZ no firewall do VPS (ufw/iptables/security group)."
