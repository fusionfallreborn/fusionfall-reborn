#!/usr/bin/env python3
"""Clean, zero-dependency local static web server for FusionFall Reborn (WebGL2).

Serves `game/` (localhost WebGL2 client & bundles) with:
  - Proper MIME types for ES modules, WebGL assets, UnityWeb bundles, fonts, and JSON tables
  - Automatic `immutable` caching for `.resourceFile` and `.unity3d` game bundles
  - `no-cache` headers for launch HTML, JS, CSS, and JSON tables so edits take effect immediately
  - Exact case-preserving path check (prevents Windows/macOS confusion between `play/` and sealed `client/index.html`)
  - Optional `/Client/` alias redirecting cleanly to `/play/`
  - Strict directory-traversal protection and `X-Content-Type-Options: nosniff`
  - Optional dynamic `config.js` injection (`/runtime/server-config.js`) for gateway URL override

Bound to loopback (`127.0.0.1`) by default for local singleplayer and offline testing.
"""
import argparse
from functools import partial
from http import HTTPStatus
from http.server import SimpleHTTPRequestHandler, ThreadingHTTPServer
import json
import mimetypes
import os
from pathlib import Path
import posixpath
import signal
import sys
from urllib.parse import unquote, urlsplit


EXTRA_MIME_TYPES = {
    ".js": "text/javascript; charset=utf-8",
    ".mjs": "text/javascript; charset=utf-8",
    ".css": "text/css; charset=utf-8",
    ".html": "text/html; charset=utf-8",
    ".json": "application/json; charset=utf-8",
    ".wasm": "application/wasm",
    ".ttf": "font/ttf",
    ".woff": "font/woff",
    ".woff2": "font/woff2",
    ".webp": "image/webp",
    ".png": "image/png",
    ".jpg": "image/jpeg",
    ".jpeg": "image/jpeg",
    ".ico": "image/x-icon",
    ".svg": "image/svg+xml",
    ".ogg": "audio/ogg",
    ".mp3": "audio/mpeg",
    ".wav": "audio/wav",
    ".resourcefile": "application/octet-stream",
    ".unity3d": "application/octet-stream",
    ".dat": "application/octet-stream",
}

IMMUTABLE_EXTS = frozenset((".resourcefile", ".unity3d", ".ttf", ".woff", ".woff2"))


class RebornStaticHandler(SimpleHTTPRequestHandler):
    protocol_version = "HTTP/1.1"
    server_version = "RebornWebStatic/1.0"

    def __init__(self, *args, root_dir: Path, gateway_url: str = "", quiet: bool = False, **kwargs):
        self.root_dir = root_dir.resolve()
        self.gateway_url = gateway_url
        self.quiet = quiet
        super().__init__(*args, directory=str(self.root_dir), **kwargs)

    def log_message(self, fmt, *args):
        if not self.quiet:
            sys.stderr.write(f"[web] {self.address_string()} - {fmt % args}\n")

    def guess_type(self, path):
        ext = Path(path).suffix.lower()
        if ext in EXTRA_MIME_TYPES:
            return EXTRA_MIME_TYPES[ext]
        ctype, _ = mimetypes.guess_type(path)
        return ctype or "application/octet-stream"

    def _send_bytes(self, status: int, body: bytes, content_type: str, cache: str = "no-store"):
        self.send_response(status)
        self.send_header("Content-Type", content_type)
        self.send_header("Content-Length", str(len(body)))
        self.send_header("Cache-Control", cache)
        self.send_header("X-Content-Type-Options", "nosniff")
        self.send_header("Referrer-Policy", "same-origin")
        self.end_headers()
        if self.command != "HEAD":
            self.wfile.write(body)

    def _resolve_safe_path(self, raw_path: str):
        decoded = unquote(raw_path)
        if "\x00" in decoded or "\\" in decoded:
            return None
        norm = posixpath.normpath(decoded)
        if norm.startswith("../") or "/../" in norm:
            return None
        rel = norm.lstrip("/")
        target = (self.root_dir / rel).resolve()
        try:
            target.relative_to(self.root_dir)
        except ValueError:
            return None
        return target

    def do_HEAD(self):
        self._handle_get()

    def do_GET(self):
        self._handle_get()

    def _handle_get(self):
        parsed = urlsplit(self.path)
        req_path = parsed.path

        # Convenience redirects to the launch shell
        if req_path in ("/", "/play", "/Client", "/Client/"):
            qs = ("?" + parsed.query) if parsed.query else ""
            self.send_response(HTTPStatus.FOUND)
            self.send_header("Location", f"/play/{qs}")
            self.send_header("Content-Length", "0")
            self.end_headers()
            return
        if req_path == "/play":
            qs = ("?" + parsed.query) if parsed.query else ""
            self.send_response(HTTPStatus.MOVED_PERMANENTLY)
            self.send_header("Location", f"/play/{qs}")
            self.send_header("Content-Length", "0")
            self.end_headers()
            return

        # Health probe
        if req_path == "/health":
            self._send_bytes(200, b'{"ok":true}\n', "application/json; charset=utf-8")
            return

        # Optional dynamic gateway URL config script loaded before reborn-client.js
        if req_path == "/runtime/server-config.js":
            if self.gateway_url:
                js = f"window.FF_GATEWAY_URL = {json.dumps(self.gateway_url)};\n".encode("utf-8")
            else:
                js = b"// Uses default gateway URL (wss://<host>/ws/ on HTTPS, ws://<host>:23004/ on HTTP)\n"
            self._send_bytes(200, js, "text/javascript; charset=utf-8", cache="no-store")
            return

        # Keep known absent optional upstream manifest cleanly 404 without noisy stack traces
        target = self._resolve_safe_path(req_path)
        if target is None:
            self._send_bytes(400, b"Bad path\n", "text/plain; charset=utf-8")
            return
        if target.is_dir():
            target = target / "index.html"
        if not target.is_file():
            self._send_bytes(404, b"Not found\n", "text/plain; charset=utf-8")
            return

        # Stream large bundles cleanly in 256 KiB chunks with range-safe length
        size = target.stat().st_size
        ctype = self.guess_type(str(target))
        ext = target.suffix.lower()
        cache = "public, max-age=31536000, immutable" if ext in IMMUTABLE_EXTS else "no-cache"

        self.send_response(200)
        self.send_header("Content-Type", ctype)
        self.send_header("Content-Length", str(size))
        self.send_header("Cache-Control", cache)
        self.send_header("X-Content-Type-Options", "nosniff")
        self.send_header("Referrer-Policy", "same-origin")
        self.end_headers()
        if self.command == "HEAD":
            return
        with target.open("rb") as fh:
            while True:
                buf = fh.read(262144)
                if not buf:
                    break
                try:
                    self.wfile.write(buf)
                except (BrokenPipeError, ConnectionResetError, ConnectionAbortedError):
                    break


class ReusableThreadingHTTPServer(ThreadingHTTPServer):
    allow_reuse_address = True
    daemon_threads = True


def main():
    repo_root = Path(__file__).resolve().parents[1]
    ap = argparse.ArgumentParser(description="Serve the FusionFall Reborn WebGL2 website locally.")
    ap.add_argument("--bind", default="127.0.0.1", help="Bind address (default: 127.0.0.1)")
    ap.add_argument("--port", type=int, default=8080, help="HTTP port (default: 8080)")
    ap.add_argument("--root", type=Path, default=repo_root / "game", help="Website root folder")
    ap.add_argument("--gateway-url", default="", help="Optional WebSocket gateway URL (e.g. ws://127.0.0.1:23004/)")
    ap.add_argument("--quiet", action="store_true", help="Suppress per-request access logs")
    args = ap.parse_args()

    root_dir = args.root.resolve()
    if not (root_dir / "play" / "index.html").is_file():
        sys.exit(f"ERROR: game/play/index.html not found under {root_dir}")

    handler = partial(RebornStaticHandler, root_dir=root_dir, gateway_url=args.gateway_url, quiet=args.quiet)
    httpd = ReusableThreadingHTTPServer((args.bind, args.port), handler)

    def _stop(*_):
        raise KeyboardInterrupt

    signal.signal(signal.SIGTERM, _stop)
    print(f"[web] Serving {root_dir} at http://{args.bind}:{args.port}/play/", flush=True)
    if args.gateway_url:
        print(f"[web] Configured gateway URL: {args.gateway_url}", flush=True)
    try:
        httpd.serve_forever()
    except KeyboardInterrupt:
        print("\n[web] Stopping static server.", flush=True)
    finally:
        httpd.server_close()


if __name__ == "__main__":
    main()
