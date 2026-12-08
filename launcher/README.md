# Electron Singleplayer Desktop App

Zero-setup desktop wrapper for this repository. On boot it automatically:

- Starts the bundled C++17 game server (`fusion.exe`) on private loopback ports (`127.0.0.1`)
- Starts an in-process pure-Node static web server and RFC 6455 WebSocket gateway (no Python needed)
- Launches the WebGL2 game immediately inside the app window (plus an **Open in Browser** button for Chrome/Edge/Firefox)
- Saves all progress locally into `saves/save.db` right beside the executable (falls back to `%APPDATA%\FusionFall Reborn\saves\save.db` if read-only)
- Provides a live, read-only **Save Data Inspector** (`Ctrl+Shift+S`) showing the exact save file path, size, SQLite table counts, every account, character, equipped gear, backpack, bank, dye colors, Nanos, active/completed missions, 229 Monster Cards, one-click backups, restore, and JSON export

## Run in Dev Mode

- Build `server/bin/fusion.exe` first (`..\scripts\build-server.ps1`).
- Inside `launcher/`:
  ```powershell
  npm install
  npm start
  ```

## Package a Standalone Windows x64 Folder

- Builds a self-contained folder with **`FusionFall Reborn.exe`** and all 393 game bundles (no Python, Node.js, or internet needed by the player):
  ```powershell
  npm run package:win
  ```
- Output defaults to `..\..\ffreborn-singleplayer-win64\`. Pass `-OutDir <path>` or `-Zip` to customize. See [`docs/INSTALL-AND-BUILD.md`](../docs/INSTALL-AND-BUILD.md) and [`docs/SIGNING-AND-VERIFICATION.md`](../docs/SIGNING-AND-VERIFICATION.md) for checksum and code-signing steps.
