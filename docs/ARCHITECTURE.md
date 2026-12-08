# Architecture Overview

This package contains three decoupled layers that communicate over localhost:

```
  Browser (Desktop / Tablet / Phone, WebGL2 + Three.js)
        |                             |
        | HTTPS (static files)        | WSS (/ws/login, /ws/shard)
        v                             v
  Reverse Proxy (Nginx / Apache)  ----+
        |                             |
        v                             v
  game/                     gateway/websocket-gateway.py
  (HTML, JS, JSON,             (RFC 6455 binary WS <-> TCP relay,
   393 UnityWeb bundles)        Origin check, per-IP limits)
                                  |                  |
                     TCP 23800    v                  v    TCP 23801
                            +----------------------------+
                            |  server/bin/fusion (.exe)  |
                            |  OpenFusion Reborn C++17   |
                            |  (Login + Shard Threads)   |
                            +-------------+--------------+
                                          |
                                          v
                              server/database.db (SQLite)
                              server/tdata/ (XDT + spawns)
```

## Directory Layout

| Folder | Role |
|---|---|
| `game/` | Static web root to host on any HTTP/HTTPS server (`index.html` landing page + manifests) |
| `game/play/` | Clean WebGL2 launch shell (`index.html`, `reborn-client.js`, `ntg47r.js`, loading image, favicon) |
| `game/client/` | Sealed original `index.html` (integrity-checked by `ntg47r.js`) + `fwyh8m/` client JSON tables |
| `game/bundles/` | All 393 original September 2026 `UnityWeb` bundles (`.unity3d` / `.resourceFile`) + `bundleManifest.json` |
| `game/engine/` | Web workers, WASM decoders, 6 FusionFall `.ttf` fonts, `shaders.json`, `mobmesh.json`, `guids.json` |
| `game/runtime/` | Modular ES runtime helpers (mobile/touch HUD, memory budget, Monster Card search, combat smoothing, hair motion, session resume, `offline.css`, `server-config.js`) |
| `game/maps/` & `game/overlays/` | Map metadata and minimap/world overlays |
| `gateway/` | Zero-dependency Python 3 stdlib WebSocket-to-TCP relay (`websocket-gateway.py`) and local static server (`static-web-server.py`) |
| `server/` | Stripped, hardened OpenFusion-derived C++17 game server (`src/`, `sql/`, `tdata/`, vendored `bcrypt` and `sqlite3`, `Makefile`, `CMakeLists.txt`, `Dockerfile`) |
| `config/` | Safe example configs (`server.example.ini`, `gateway.example.json`) |
| `scripts/` | Build scripts, Windows/Linux local launchers, Nginx/Apache configs, and systemd units |
| `tools/` | Reproducible client patcher (`rebuild-client-bundle.py` + `patches/clean-patches.json`), integrity check (`verify-integrity.py`), security scan (`security-scan.py`), and protocol smoke test (`protocol-smoke-test.py`) |
| `docs/` | Architecture, protocol additions, and Unity Reborn parity matrix |

## Why `game/play/` and `game/client/` Are Separate

The original September 2026 web server hosted a case-sensitive Linux layout with `/Client/` (launch shell) and `/client/` (asset root containing a SHA-256-sealed `index.html`). That layout collides on Windows and macOS case-insensitive filesystems.

Moving the launch shell to `game/play/` keeps `game/client/index.html` **100% byte-identical** (SHA-256 `94a6ddd0fb50d9af427f35f862bb8e51014287cc71880469060628027057bd03`) across Windows, macOS, and Linux, while `static-web-server.py`, Nginx, and Apache automatically redirect `/Client/` -> `/play/`.

## Why All Bundles Live in `game/bundles/`

The client bundle configures the asset loader once (`Vt.configure({base: pi.assetBase + "bundles/"})`), grouping all 393 `.unity3d` and `.resourceFile` archives neatly inside `game/bundles/` instead of scattering 393 binary blobs across `game/`. Every file is under 30 MiB (well below GitHub's 100 MiB file limit) and can be served with `Cache-Control: public, max-age=31536000, immutable`.
