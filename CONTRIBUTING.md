# Contributing

Contributions focused on **base FusionFall Reborn bug fixes, server/client performance, launcher polish, cross-platform builds, and documentation** are welcome!

## Project Scope

This repository intentionally preserves the **classic base FusionFall Reborn experience (Levels 1–36)**.

- **In scope:** Bug fixes, OpenFusion server optimizations, Unity Reborn parity improvements, WebGL2 rendering/audio fixes, Electron launcher & Save Data Inspector enhancements, Linux/macOS packaging scripts, accessibility & low-resource optimizations, documentation.
- **Out of scope:** Unrelated custom overhaul content, public website templates, telemetry/tracking, hardcoded admin/staff accounts, or private server credentials.

## Before Opening a Pull Request

1. Keep changes minimal, readable, and tested locally against a throwaway `saves/` folder.
2. If modifying `game/play/reborn-client.js`, record every edit inside `tools/patches/clean-patches.json` and rebuild reproducibly:
   ```bash
   python -B tools/rebuild-client-bundle.py --input game/client/zqv4mt8.js
   ```
3. Do **not** modify sealed `game/client/index.html` (its SHA-256 is verified at runtime by `game/play/ntg47r.js`).
4. Run both verification scripts and confirm zero errors:
   ```bash
   python -B tools/verify-integrity.py
   python -B tools/security-scan.py
   ```
5. Never commit SQLite save files (`*.db*`), `config.ini`, compiled binaries, `node_modules/`, or private keys.
