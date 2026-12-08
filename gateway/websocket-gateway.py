#!/usr/bin/env python3
"""Clean, zero-dependency RFC 6455 binary WebSocket <-> TCP relay for FusionFall Reborn.

Routes:
  - `/login` -> TCP login server (default 127.0.0.1:23800)
  - `/shard` -> TCP shard server (default 127.0.0.1:23801)
  - `/health` -> HTTP 200 JSON readiness probe

Security features:
  - Strictly validates HTTP `Origin` against an explicit allowlist (no wildcard in production)
  - Requires client-masked canonical RFC 6455 frames with bounded size (default 1 MiB)
  - Enforces global concurrent session ceiling and per-IP active connection ceiling
  - Sends WebSocket keepalive pings and drops idle/dead connections cleanly
  - Optional trusted reverse-proxy real-IP forwarding (`--trust-proxy-header X-Real-IP`)
    emitting HAProxy PROXY v1 line ONLY when enabled alongside matching server config
  - Binds loopback (`127.0.0.1`) by default; terminate TLS (`wss://`) in Nginx/Caddy/Apache
"""
import argparse
import base64
from collections import defaultdict
import hashlib
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
import ipaddress
import json
from pathlib import Path
import signal
import socket
import struct
import sys
import threading
import time

WS_MAGIC = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11"
DEFAULT_MAX_FRAME = 1024 * 1024  # 1 MiB
KEEPALIVE_INTERVAL = 20.0
CLIENT_TIMEOUT = 90.0


def read_exact(stream, size: int) -> bytearray:
    buf = bytearray()
    while len(buf) < size:
        chunk = stream.read(size - len(buf))
        if not chunk:
            raise EOFError("Connection closed mid-frame")
        buf.extend(chunk)
    return buf


def encode_ws_frame(opcode: int, payload: bytes) -> bytes:
    size = len(payload)
    if size < 126:
        hdr = bytes((0x80 | opcode, size))
    elif size <= 65535:
        hdr = bytes((0x80 | opcode, 126)) + struct.pack("!H", size)
    else:
        hdr = bytes((0x80 | opcode, 127)) + struct.pack("!Q", size)
    return hdr + payload


def decode_ws_frame(stream, max_frame: int = DEFAULT_MAX_FRAME):
    first, second = read_exact(stream, 2)
    if (first & 0x70) or not (second & 0x80):
        raise ValueError("Expected masked RFC 6455 frame with zero RSV bits")
    final = bool(first & 0x80)
    opcode = first & 0x0F
    size = second & 0x7F
    if size == 126:
        size = struct.unpack("!H", read_exact(stream, 2))[0]
        if size < 126:
            raise ValueError("Non-canonical 16-bit frame length")
    elif size == 127:
        size = struct.unpack("!Q", read_exact(stream, 8))[0]
        if size <= 65535:
            raise ValueError("Non-canonical 64-bit frame length")
    if size > max_frame or (opcode >= 8 and (not final or size > 125)):
        raise ValueError("WebSocket frame exceeds allowed bounds")
    mask = read_exact(stream, 4)
    payload = read_exact(stream, size)
    # Fast XOR unmasking via int chunking for large frames
    if size:
        mv = memoryview(payload)
        m0, m1, m2, m3 = mask
        for i in range(0, size - 3, 4):
            mv[i] ^= m0
            mv[i + 1] ^= m1
            mv[i + 2] ^= m2
            mv[i + 3] ^= m3
        for i in range(size & ~3, size):
            mv[i] ^= mask[i & 3]
    if opcode == 8:
        if size == 1:
            raise ValueError("Invalid 1-byte close payload")
        if size >= 2:
            code = struct.unpack("!H", payload[:2])[0]
            if not ((1000 <= code <= 1014 and code not in (1004, 1005, 1006)) or 3000 <= code <= 4999):
                raise ValueError("Invalid WebSocket close status code")
            payload[2:].decode("utf-8")
    return final, opcode, bytes(payload)


def make_proxy_v1_header(client_ip: str, dst_port: int) -> bytes:
    ip = ipaddress.ip_address(client_ip.strip())
    if isinstance(ip, ipaddress.IPv6Address):
        if ip.ipv4_mapped:
            ip = ip.ipv4_mapped
        else:
            return f"PROXY TCP6 {ip.compressed} ::1 0 {dst_port}\r\n".encode("ascii")
    return f"PROXY TCP4 {ip.compressed} 127.0.0.1 0 {dst_port}\r\n".encode("ascii")


class BoundedWSServer(ThreadingHTTPServer):
    allow_reuse_address = True
    daemon_threads = True

    def __init__(
        self,
        server_address,
        handler_cls,
        *,
        login_host: str,
        login_port: int,
        shard_host: str,
        shard_port: int,
        allowed_origins: set,
        allow_any_origin: bool,
        max_sessions: int,
        max_per_ip: int,
        max_frame: int,
        proxy_header_name: str,
        emit_proxy_v1: bool,
        quiet: bool,
    ):
        self.routes = {
            "/login": (login_host, login_port),
            "/shard": (shard_host, shard_port),
            "/ws/login": (login_host, login_port),
            "/ws/shard": (shard_host, shard_port),
        }
        self.allowed_origins = allowed_origins
        self.allow_any_origin = allow_any_origin
        self.max_sessions = max_sessions
        self.max_per_ip = max_per_ip
        self.max_frame = max_frame
        self.proxy_header_name = proxy_header_name
        self.emit_proxy_v1 = emit_proxy_v1
        self.quiet = quiet
        self._lock = threading.Lock()
        self._active_total = 0
        self._active_by_ip = defaultdict(int)
        super().__init__(server_address, handler_cls)

    def try_admit(self, ip: str) -> bool:
        with self._lock:
            if self._active_total >= self.max_sessions:
                return False
            if self._active_by_ip[ip] >= self.max_per_ip:
                return False
            self._active_total += 1
            self._active_by_ip[ip] += 1
            return True

    def release(self, ip: str) -> None:
        with self._lock:
            self._active_total = max(0, self._active_total - 1)
            cur = self._active_by_ip.get(ip, 0)
            if cur <= 1:
                self._active_by_ip.pop(ip, None)
            else:
                self._active_by_ip[ip] = cur - 1

    def stats(self) -> dict:
        with self._lock:
            return {"active_sessions": self._active_total, "max_sessions": self.max_sessions}


class GatewayHandler(BaseHTTPRequestHandler):
    protocol_version = "HTTP/1.1"
    disable_nagle_algorithm = True
    server_version = "RebornWSGateway/1.0"

    def log_message(self, *_):
        pass

    def _log(self, msg: str):
        if not self.server.quiet:
            sys.stderr.write(f"[gateway] {msg}\n")
            sys.stderr.flush()

    def _reply(self, status: int, body: bytes = b"", ctype: str = "text/plain; charset=utf-8"):
        self.send_response(status)
        self.send_header("Content-Type", ctype)
        self.send_header("Content-Length", str(len(body)))
        self.send_header("Cache-Control", "no-store")
        self.send_header("Connection", "close")
        self.end_headers()
        if body and self.command != "HEAD":
            self.wfile.write(body)
        self.close_connection = True

    def _client_ip(self) -> str:
        hdr = self.server.proxy_header_name
        if hdr:
            vals = self.headers.get_all(hdr, [])
            if len(vals) != 1 or "%" in vals[0]:
                raise ValueError(f"Expected single valid IP in {hdr}")
            first = vals[0].split(",", 1)[0].strip()
            return str(ipaddress.ip_address(first))
        return self.client_address[0]

    def do_HEAD(self):
        path = self.path.split("?", 1)[0]
        if path == "/health":
            self._reply(200, b"", "application/json; charset=utf-8")
        else:
            self._reply(404)

    def do_GET(self):
        path = self.path.split("?", 1)[0]
        if path == "/health":
            payload = json.dumps({"ok": True, **self.server.stats()}).encode("utf-8") + b"\n"
            self._reply(200, payload, "application/json; charset=utf-8")
            return

        target = self.server.routes.get(path)
        if target is None:
            self._reply(404, b"Unknown WebSocket route\n")
            return

        # Strict Origin check (blocks cross-site WebSocket hijacking)
        origins = self.headers.get_all("Origin", [])
        if not self.server.allow_any_origin:
            if len(origins) != 1 or origins[0].rstrip("/") not in self.server.allowed_origins:
                self._log(f"rejected origin={origins!r} route={path} peer={self.client_address[0]}")
                self._reply(403, b"Origin not allowed\n")
                return

        conn_tokens = [v.strip().lower() for v in self.headers.get("Connection", "").split(",")]
        if (
            self.headers.get("Upgrade", "").lower() != "websocket"
            or "upgrade" not in conn_tokens
            or self.headers.get("Sec-WebSocket-Version") != "13"
        ):
            self._reply(400, b"Invalid WebSocket upgrade headers\n")
            return

        ws_key = self.headers.get("Sec-WebSocket-Key", "").strip()
        try:
            if len(base64.b64decode(ws_key, validate=True)) != 16:
                raise ValueError
        except (ValueError, TypeError):
            self._reply(400, b"Invalid Sec-WebSocket-Key\n")
            return

        try:
            client_ip = self._client_ip()
        except ValueError as exc:
            self._reply(400, f"{exc}\n".encode("utf-8"))
            return

        if not self.server.try_admit(client_ip):
            self._log(f"limit reached ip={client_ip} route={path}")
            self._reply(503, b"Too many active connections\n")
            return

        upstream = None
        stop_evt = threading.Event()
        reason = []
        started = time.monotonic()
        try:
            upstream = socket.create_connection(target, timeout=5.0)
            upstream.setsockopt(socket.IPPROTO_TCP, socket.TCP_NODELAY, 1)
            if self.server.emit_proxy_v1:
                upstream.sendall(make_proxy_v1_header(client_ip, target[1]))
            upstream.settimeout(None)

            accept = base64.b64encode(hashlib.sha1((ws_key + WS_MAGIC).encode("ascii")).digest()).decode("ascii")
            self.send_response(101)
            self.send_header("Upgrade", "websocket")
            self.send_header("Connection", "Upgrade")
            self.send_header("Sec-WebSocket-Accept", accept)
            self.end_headers()
            self.close_connection = True

            send_lock = threading.Lock()

            def ws_send(opcode: int, data: bytes):
                with send_lock:
                    self.connection.sendall(encode_ws_frame(opcode, data))

            def pump_tcp_to_ws():
                try:
                    while not stop_evt.is_set():
                        chunk = upstream.recv(65536)
                        if not chunk:
                            reason.append("server_closed")
                            break
                        ws_send(2, chunk)
                except OSError:
                    reason.append("tcp_error")
                finally:
                    stop_evt.set()
                    try:
                        self.connection.shutdown(socket.SHUT_RDWR)
                    except OSError:
                        pass

            def pump_keepalive():
                while not stop_evt.wait(KEEPALIVE_INTERVAL):
                    try:
                        ws_send(9, b"")
                    except OSError:
                        stop_evt.set()
                        return

            t_rev = threading.Thread(target=pump_tcp_to_ws, daemon=True)
            t_ka = threading.Thread(target=pump_keepalive, daemon=True)
            t_rev.start()
            t_ka.start()

            self.connection.settimeout(CLIENT_TIMEOUT)
            self._log(f"open route={path} ip={client_ip} -> {target[0]}:{target[1]}")
            in_frag = False
            while not stop_evt.is_set():
                final, opcode, payload = decode_ws_frame(self.rfile, self.server.max_frame)
                if opcode == 8:
                    reason.append("client_close")
                    try:
                        ws_send(8, payload[:2] if len(payload) >= 2 else b"\x03\xe8")
                    except OSError:
                        pass
                    break
                if opcode == 9:
                    ws_send(10, payload)
                    continue
                if opcode == 10:
                    continue
                if opcode == 2:
                    if in_frag:
                        raise ValueError("Unexpected binary start inside fragmented frame")
                    in_frag = not final
                    if payload:
                        upstream.sendall(payload)
                elif opcode == 0:
                    if not in_frag:
                        raise ValueError("Unexpected continuation frame")
                    in_frag = not final
                    if payload:
                        upstream.sendall(payload)
                else:
                    raise ValueError(f"Unsupported WebSocket opcode {opcode}")
        except (EOFError, TimeoutError, socket.timeout):
            reason.append("timeout_or_eof")
        except ValueError as exc:
            reason.append(f"protocol:{exc}")
            try:
                self.connection.sendall(encode_ws_frame(8, struct.pack("!H", 1002)))
            except OSError:
                pass
        except OSError as exc:
            reason.append(f"connect_err:{type(exc).__name__}")
            if not self.close_connection:
                self._reply(502, b"Game server unavailable\n")
        finally:
            stop_evt.set()
            if upstream is not None:
                try:
                    upstream.shutdown(socket.SHUT_RDWR)
                except OSError:
                    pass
                try:
                    upstream.close()
                except OSError:
                    pass
            self.server.release(client_ip)
            dur = time.monotonic() - started
            why = reason[0] if reason else "closed"
            self._log(f"close route={path} ip={client_ip} dur={dur:.1f}s reason={why}")


def load_config(path: Path) -> dict:
    if not path or not path.is_file():
        return {}
    return json.loads(path.read_text(encoding="utf-8"))


def main():
    ap = argparse.ArgumentParser(description="Binary WebSocket <-> TCP gateway for FusionFall Reborn.")
    ap.add_argument("--config", type=Path, help="Optional JSON config file (see config/gateway.example.json)")
    ap.add_argument("--bind", help="Bind address (default: 127.0.0.1)")
    ap.add_argument("--port", type=int, help="WebSocket port (default: 23004)")
    ap.add_argument("--login-host", help="Game login server host (default: 127.0.0.1)")
    ap.add_argument("--login-port", type=int, help="Game login server TCP port (default: 23800)")
    ap.add_argument("--shard-host", help="Game shard server host (default: 127.0.0.1)")
    ap.add_argument("--shard-port", type=int, help="Game shard server TCP port (default: 23801)")
    ap.add_argument("--origin", action="append", default=[], help="Allowed HTTP Origin (repeatable)")
    ap.add_argument("--allow-any-origin", action="store_true", help="Disable Origin check (LOCAL TESTING ONLY)")
    ap.add_argument("--max-sessions", type=int, help="Global concurrent WebSocket limit (default: 128)")
    ap.add_argument("--max-per-ip", type=int, help="Per-IP concurrent WebSocket limit (default: 16)")
    ap.add_argument("--trust-proxy-header", help="Trusted reverse-proxy real-IP header (e.g. X-Real-IP)")
    ap.add_argument("--emit-proxy-v1", action="store_true", help="Send HAProxy PROXY v1 line to game server")
    ap.add_argument("--quiet", action="store_true", help="Suppress connection open/close logs")
    args = ap.parse_args()

    cfg = load_config(args.config) if args.config else {}
    bind = args.bind or cfg.get("bind", "127.0.0.1")
    port = args.port or int(cfg.get("port", 23004))
    login_host = args.login_host or cfg.get("login_host", "127.0.0.1")
    login_port = args.login_port or int(cfg.get("login_port", 23800))
    shard_host = args.shard_host or cfg.get("shard_host", "127.0.0.1")
    shard_port = args.shard_port or int(cfg.get("shard_port", 23801))
    origins_raw = args.origin or cfg.get("allowed_origins", ["http://127.0.0.1:8080", "http://localhost:8080"])
    allowed_origins = {str(o).rstrip("/") for o in origins_raw if str(o).strip()}
    allow_any = bool(args.allow_any_origin or cfg.get("allow_any_origin", False))
    max_sessions = args.max_sessions or int(cfg.get("max_sessions", 128))
    max_per_ip = args.max_per_ip or int(cfg.get("max_per_ip", 16))
    max_frame = int(cfg.get("max_frame_bytes", DEFAULT_MAX_FRAME))
    proxy_hdr = args.trust_proxy_header if args.trust_proxy_header is not None else str(cfg.get("trust_proxy_header", ""))
    emit_proxy = bool(args.emit_proxy_v1 or cfg.get("emit_proxy_v1", False))

    srv = BoundedWSServer(
        (bind, port),
        GatewayHandler,
        login_host=login_host,
        login_port=login_port,
        shard_host=shard_host,
        shard_port=shard_port,
        allowed_origins=allowed_origins,
        allow_any_origin=allow_any,
        max_sessions=max_sessions,
        max_per_ip=max_per_ip,
        max_frame=max_frame,
        proxy_header_name=proxy_hdr,
        emit_proxy_v1=emit_proxy,
        quiet=args.quiet,
    )

    def _stop(*_):
        raise KeyboardInterrupt

    signal.signal(signal.SIGTERM, _stop)
    print(
        f"[gateway] Listening on ws://{bind}:{port} -> login={login_host}:{login_port}, "
        f"shard={shard_host}:{shard_port}, origins={'*' if allow_any else sorted(allowed_origins)}",
        flush=True,
    )
    try:
        srv.serve_forever()
    except KeyboardInterrupt:
        print("\n[gateway] Stopping WebSocket gateway.", flush=True)
    finally:
        srv.server_close()


if __name__ == "__main__":
    main()
