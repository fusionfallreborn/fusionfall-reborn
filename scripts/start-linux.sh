#!/usr/bin/env bash
set -euo pipefail

REPO_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
SERVER_DIR="$REPO_ROOT/server"
SERVER_BIN="$SERVER_DIR/bin/fusion"
WEB_PORT="${WEB_PORT:-8080}"
GATEWAY_PORT="${GATEWAY_PORT:-23004}"
BIND_HOST="${BIND_HOST:-127.0.0.1}"

if [[ ! -x "$SERVER_BIN" ]]; then
  echo "ERROR: $SERVER_BIN not found. Run ./scripts/build-server.sh first." >&2
  exit 1
fi

if [[ ! -f "$SERVER_DIR/config.ini" ]]; then
  if [[ -f "$REPO_ROOT/config/server.ini" ]]; then
    cp "$REPO_ROOT/config/server.ini" "$SERVER_DIR/config.ini"
  else
    cp "$REPO_ROOT/config/server.example.ini" "$SERVER_DIR/config.ini"
    echo "Created default server/config.ini from config/server.example.ini"
  fi
fi

PIDS=()
cleanup() {
  echo ""
  echo "Stopping services..."
  for pid in "${PIDS[@]:-}"; do
    kill "$pid" 2>/dev/null || true
  done
  wait 2>/dev/null || true
}
trap cleanup INT TERM EXIT

(cd "$SERVER_DIR" && "$SERVER_BIN") &
PIDS+=($!)
sleep 1

ORIGIN_ARGS=(--origin "http://127.0.0.1:${WEB_PORT}" --origin "http://localhost:${WEB_PORT}")
if [[ "$BIND_HOST" != "127.0.0.1" && "$BIND_HOST" != "localhost" ]]; then
  ORIGIN_ARGS+=(--origin "http://${BIND_HOST}:${WEB_PORT}")
fi

python3 -B "$REPO_ROOT/gateway/websocket-gateway.py" \
  --bind "$BIND_HOST" --port "$GATEWAY_PORT" \
  "${ORIGIN_ARGS[@]}" &
PIDS+=($!)

python3 -B "$REPO_ROOT/gateway/static-web-server.py" \
  --bind "$BIND_HOST" --port "$WEB_PORT" \
  --gateway-url "ws://${BIND_HOST}:${GATEWAY_PORT}/" &
PIDS+=($!)

echo ""
echo "  Game Server : 127.0.0.1:23800 (login) / 23801 (shard)"
echo "  WS Gateway  : ws://${BIND_HOST}:${GATEWAY_PORT}/"
echo "  Play URL    : http://${BIND_HOST}:${WEB_PORT}/play/"
echo ""
echo "Press Ctrl+C to stop all services."

wait -n "${PIDS[@]}"
