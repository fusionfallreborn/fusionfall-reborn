#!/usr/bin/env python3
"""End-to-end loopback smoke test for the static web server, WebSocket gateway, and C++ game server.

Verifies:
  1. Static web server serves /play/, redirects /Client/ -> /play/, serves sealed /client/index.html,
     blocks path traversal, and injects dynamic /runtime/server-config.js.
  2. WebSocket gateway /health returns HTTP 200 JSON.
  3. WebSocket gateway rejects disallowed HTTP Origins with HTTP 403.
  4. WebSocket gateway upgrades valid Origin connections to /login and /shard and opens TCP relays
     to the running C++ game server without errors or premature disconnects.
  5. WebSocket gateway rejects unmasked client frames per RFC 6455.

Usage:
    python tools/protocol-smoke-test.py --web-port 8080 --gateway-port 23004
"""
import argparse
import base64
import hashlib
import json
import os
import socket
import struct
import sys
import urllib.error
import urllib.request

WS_MAGIC = "258EAFA5-E914-47DA-95CA-C5AB0DC85B11"
SEALED_SHA = "94a6ddd0fb50d9af427f35f862bb8e51014287cc71880469060628027057bd03"


def http_get(url: str, follow_redirects: bool = True):
    class NoRedir(urllib.request.HTTPRedirectHandler):
        def redirect_request(self, req, fp, code, msg, headers, newurl):
            return None

    opener = urllib.request.build_opener() if follow_redirects else urllib.request.build_opener(NoRedir)
    try:
        with opener.open(url, timeout=5) as resp:
            return resp.status, dict(resp.headers), resp.read()
    except urllib.error.HTTPError as err:
        return err.code, dict(err.headers), err.read()


def ws_handshake(host: str, port: int, path: str, origin: str):
    key = base64.b64encode(os.urandom(16)).decode("ascii")
    s = socket.create_connection((host, port), timeout=5)
    req = (
        f"GET {path} HTTP/1.1\r\n"
        f"Host: {host}:{port}\r\n"
        f"Upgrade: websocket\r\n"
        f"Connection: Upgrade\r\n"
        f"Sec-WebSocket-Key: {key}\r\n"
        f"Sec-WebSocket-Version: 13\r\n"
        f"Origin: {origin}\r\n"
        f"\r\n"
    ).encode("ascii")
    s.sendall(req)
    buf = b""
    while b"\r\n\r\n" not in buf and len(buf) < 8192:
        chunk = s.recv(4096)
        if not chunk:
            break
        buf += chunk
    head = buf.split(b"\r\n\r\n", 1)[0].decode("latin-1", "replace")
    status_line = head.splitlines()[0] if head else ""
    expected_accept = base64.b64encode(hashlib.sha1((key + WS_MAGIC).encode("ascii")).digest()).decode("ascii")
    return s, status_line, head, expected_accept


def encode_masked_frame(opcode: int, payload: bytes) -> bytes:
    mask = os.urandom(4)
    n = len(payload)
    if n < 126:
        hdr = bytes((0x80 | opcode, 0x80 | n))
    elif n <= 65535:
        hdr = bytes((0x80 | opcode, 0x80 | 126)) + struct.pack("!H", n)
    else:
        hdr = bytes((0x80 | opcode, 0x80 | 127)) + struct.pack("!Q", n)
    masked = bytes(b ^ mask[i & 3] for i, b in enumerate(payload))
    return hdr + mask + masked


def main() -> int:
    ap = argparse.ArgumentParser(description="Smoke-test a running local FusionFall Reborn web stack.")
    ap.add_argument("--host", default="127.0.0.1")
    ap.add_argument("--web-port", type=int, default=8080)
    ap.add_argument("--gateway-port", type=int, default=23004)
    ap.add_argument("--login-port", type=int, default=23800)
    ap.add_argument("--shard-port", type=int, default=23801)
    args = ap.parse_args()

    origin = f"http://{args.host}:{args.web_port}"
    base = origin

    # 1. Raw TCP ports for C++ login + shard server
    for label, port in (("login", args.login_port), ("shard", args.shard_port)):
        with socket.create_connection((args.host, port), timeout=5):
            print(f"[OK] TCP {label} server accepting connections on {args.host}:{port}")

    # 2. Static web server checks
    st, hdrs, body = http_get(f"{base}/play/")
    assert st == 200 and b"reborn-client.js" in body, f"/play/ failed: {st}"
    print("[OK] HTTP GET /play/ -> 200")

    st, hdrs, _ = http_get(f"{base}/Client/", follow_redirects=False)
    assert st in (301, 302) and "/play/" in hdrs.get("Location", ""), f"/Client/ redirect failed: {st} {hdrs}"
    print("[OK] HTTP GET /Client/ -> redirect /play/")

    st, _, body = http_get(f"{base}/client/index.html")
    got_sha = hashlib.sha256(body).hexdigest()
    assert st == 200 and got_sha == SEALED_SHA, f"Sealed /client/index.html mismatch: {st} {got_sha}"
    print(f"[OK] HTTP GET /client/index.html -> sealed SHA-256 ({got_sha[:16]}...)")

    st, _, body = http_get(f"{base}/runtime/server-config.js")
    assert st == 200 and b"FF_GATEWAY_URL" in body, f"/runtime/server-config.js failed: {st}"
    print("[OK] HTTP GET /runtime/server-config.js -> 200")

    st, _, _ = http_get(f"{base}/../config/server.example.ini")
    assert st in (400, 403, 404), f"Traversal should be blocked, got {st}"
    print(f"[OK] Path traversal blocked (HTTP {st})")

    # 3. Gateway /health check
    st, _, body = http_get(f"http://{args.host}:{args.gateway_port}/health")
    health = json.loads(body.decode("utf-8"))
    assert st == 200 and health.get("ok") is True, f"/health failed: {st} {body}"
    print(f"[OK] Gateway /health -> 200 ({health})")

    # 4. Disallowed Origin MUST be rejected
    s, line, _, _ = ws_handshake(args.host, args.gateway_port, "/login", "https://evil.example")
    s.close()
    assert "403" in line, f"Expected 403 for untrusted Origin, got: {line!r}"
    print(f"[OK] Untrusted Origin rejected ({line})")

    # 5. Valid Origin upgrade on /login and /shard + WebSocket PING/PONG + clean CLOSE
    for route in ("/login", "/shard", "/ws/login"):
        s, line, head, accept = ws_handshake(args.host, args.gateway_port, route, origin)
        try:
            assert "101" in line and accept in head, f"Upgrade failed on {route}: {line!r}"
            s.sendall(encode_masked_frame(0x9, b"ping"))
            s.settimeout(3.0)
            pong = s.recv(64)
            assert pong == bytes((0x8A, 4)) + b"ping", f"Unexpected pong on {route}: {pong!r}"
            s.sendall(encode_masked_frame(0x8, struct.pack("!H", 1000)))
            print(f"[OK] WebSocket {route} upgraded (101), PING/PONG verified, clean close")
        finally:
            s.close()

    # 6. Unmasked client frame MUST close connection (RFC 6455)
    s, line, _, _ = ws_handshake(args.host, args.gateway_port, "/login", origin)
    try:
        assert "101" in line
        s.sendall(bytes((0x82, 4)) + b"\x00\x00\x00\x00")  # unmasked binary frame
        s.settimeout(3.0)
        reply = s.recv(64)
        # Expect either close frame (0x88) or EOF
        assert reply == b"" or (reply[0] & 0x0F) == 0x8, f"Unmasked frame not rejected: {reply!r}"
        print("[OK] Unmasked RFC 6455 client frame rejected")
    finally:
        s.close()

    print("\nALL PROTOCOL & GATEWAY SMOKE CHECKS PASSED.")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
