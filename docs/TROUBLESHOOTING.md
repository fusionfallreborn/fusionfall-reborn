# Troubleshooting & FAQ

## 1. Windows Defender SmartScreen Says "Windows protected your PC"
- Verify your download against **`SHA256SUMS.txt`** on the GitHub Release page.
- Right-click the ZIP before extracting → **Properties** → check **Unblock** → **Apply**.
- When SmartScreen appears, click **More info → Run anyway**.
- See [docs/SIGNING-AND-VERIFICATION.md](SIGNING-AND-VERIFICATION.md) for why unsigned community open-source builds trigger this dialog.

## 2. "Loading tutorial…" Takes a While the First Time
- On your very first playthrough, the client decompresses `Tutorial.resourceFile` (`26.2 MB` LZMA archive) inside a multi-threaded Web Worker WASM decoder and caches the unpacked data in Chromium's local IndexedDB storage.
- Depending on CPU speed, the first cold load can take ~10–35 seconds; every launch after that loads directly from cache.

## 3. Low FPS / High GPU Fan / Older Laptop
- Open **SETTINGS** in the launcher and turn on **Low-resource graphics mode**, then click **Save Changes**.
- Inside the game, open **Options → Graphics** and lower:
  - **Render Scale** (`75%` or `85%`)
  - **MSAA** (`Off`)
  - **Shadows** (`Off` or `PlayerOnly`)
  - **Glow** / **Soft Vegetation** (`Off`)
- If you see a **"GPU acceleration unavailable"** notice, update your GPU driver or click **Play in Browser** in Chrome/Edge with hardware acceleration enabled (`edge://settings/system` or `chrome://settings/system`).

## 4. Custom Character Name Limit or "Player 1" Pending Name
- Classic FusionFall allows up to **8 characters** for custom first names and **16 characters** for custom last names.
- Choosing **GENERATE A NAME** approves your hero name immediately. Custom typed names start as `NameCheck = 0` (`Player <id>`) per stock OpenFusion behavior; to approve immediately in singleplayer, you can run a generated name or enable GM commands.

## 5. Hairstyles #46–#48 Show Bald in Character Creation
- Three experimental `@` overlay hair entries (`Numbuh Three hair`, `Belladonna hair`, `Princess hair`) referenced external prop files not shipped in the original September 2026 capture. All standard hairstyles (`1–45`) render normally.

## 6. Local Server Fails to Start or Closes Immediately
- Open **HOME → `▸ CHECKS AND LOGS`** (or **SETTINGS → SERVER LOG**) to see the exact `fusion.exe` error line.
- Check if Windows Security or third-party antivirus quarantined `resources\game\server\fusion.exe`. Restore it only after verifying its SHA-256 hash matches `SHA256SUMS.txt`.
- Make sure the folder path isn't read-only or inside a cloud-synced folder (like OneDrive) that locks `saves\save.db-wal`.
- The launcher automatically finds free ports starting from `18880` (HTTP/WS), `23850` (login), and `23851` (shard), so port conflicts are resolved automatically.

## 7. Restoring a Previous Save
1. Open **SAVE DATA → BACKUPS**.
2. Click **Restore** beside any timestamped snapshot.
3. The launcher automatically saves a `pre-restore` backup of your current `save.db`, stops `fusion.exe`, swaps the database cleanly, removes stale `-wal`/`-shm` files, and restarts the server.
