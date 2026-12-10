# Desktop Launcher, Save Data & Controls Guide

## Launcher Views

The Electron desktop launcher (`launcher/`) provides four full-stage views without interrupting your active game connection:

| Tab | Purpose |
| :--- | :--- |
| **HOME** | Classic FusionFall layout with Computress sidebar, **PLAY NOW** button, 3-step startup status lights, live **YOUR SAVE** summary card, inline save path with **Open Folder** / **Backup Save** / **Play in Browser**, and collapsible **CHECKS AND LOGS**. |
| **PLAY** | Full-window embedded WebGL2 game with a slim `42px` top bar (click `^` or press `Ctrl+Shift+H` to collapse to a corner `MENU` pill). Switching to **HOME**, **SAVE DATA**, or **SETTINGS** keeps your game iframe connected in the background. |
| **SAVE DATA** | Live, **read-only** SQLite snapshot viewer showing exactly where your save is stored and every account, hero, equipped item, backpack item, bank item, Nano, mission, Monster Card, mail, SQLite table count, and backup. |
| **SETTINGS** | Singleplayer server & startup options (`GM / Admin commands`, `Jump straight into game on startup`, `Low-resource graphics mode`, `Open in default web browser`, level cap `1–36`, auto-save interval, welcome message) plus the full live **SERVER LOG** tab. |

---

## Keyboard Shortcuts

| Shortcut | Action |
| :--- | :--- |
| `Ctrl + Shift + S` | Open / toggle **SAVE DATA** inspector |
| `Ctrl + Shift + B` | Open the running localhost game in your default web browser |
| `Ctrl + Shift + H` | Hide / show the top launcher bar while inside **PLAY** |
| `F11` | Toggle fullscreen mode |

*(All launcher shortcuts work even when keyboard focus is inside the game iframe.)*

---

## Where Your Save Data Lives

- **Portable mode (default):** `<folder containing FusionFall Reborn.exe>\saves\save.db`
- **Fallback mode (if extracted into a read-only folder like `Program Files`):** `%APPDATA%\FusionFall Reborn\saves\save.db`
- **Custom override (CLI flag):** `"FusionFall Reborn.exe" --save-dir="D:\MySaves"` (and optional `--profile-dir="D:\MyProfile"` for an isolated Chromium IndexedDB cache)

Inside `saves\`:
- `save.db` (+ temporary `save.db-wal` / `save.db-shm` while playing): your SQLite database containing all local accounts, heroes, items, dyes, Nanos, missions, Monster Cards, attendance, bank, and mail.
- `backups\`: clean, single-file WAL-checkpointed `.db` snapshots created via **Backup Save** (and automatic `pre-restore` / `pre-reset` safety copies).
- `launcher-settings.json`: your saved launcher preferences.
- `server.log`: current session log (capped at `2 MiB` so it never wastes disk space).
- `.runtime\`: auto-generated `config.ini` and SQL schema files used by `fusion.exe`.

### How to Move Your Save to Another Computer
1. Close **FusionFall Reborn** (this flushes SQLite WAL frames cleanly into `save.db`), **or** click **Backup Save** while playing.
2. Copy `saves\save.db` (or the backup `.db` renamed to `save.db`) into the `saves\` folder on your other PC.

### Password Privacy
Passwords are salted and hashed with **bcrypt** inside SQLite (`Accounts.Password`). The Save Data Inspector and **Export JSON** feature deliberately omit all password hashes.

---

## Classic `~` Skip Tutorial & Skip Future Dialog

Press **`~`** (tilde / backquote) in early-game areas to open the native FusionFall `systemDialogBox` prompt:

- **In Dexter's Ship intro or the 3D Tutorial:** Choose **SKIP TUTORIAL** (spawns in Future Sector V at Level 1 with Lightning Gun & Buttercup) or **SKIP TO PAST** (spawns at Level 4 with Buttercup, Numbuh Two, Eddy, and Eduardo ready for free first power picks, Future Nano missions completed, and the Time Machine unlocked). You can also click the subtle top-right `Press ~ to skip tutorial` hint.
- **In the Future overworld (`Level 1-4`, before choosing a Past guide):** Press **`~`** to open **SKIP FUTURE ZONE** (Level 4 + Nanos 1-4). Once all 4 Future Nanos have a power selected, pressing **`~`** (or accepting the prompt) opens **GO TO TIME LAB** to warp directly into Dexter's Time Lab (`map 14`) and choose Edd, Dexter, Mojo Jojo, or Ben.
- **Safety:** Never opens while typing in chat, and does nothing once your character enters the Past. Self-hosted servers can disable Future skipping with `allowskipfuture=false` under `[shard]` in `server.ini`.

---

## Singleplayer GM / Admin Slash Commands

In **SETTINGS**, tick **Enable GM / Admin commands** and click **Save Changes** (the local server restarts automatically). Then press `Enter` in game chat to use standard OpenFusion commands such as:

- `/level <1-36>`: set your character level
- `/taros <amount>`: add or set Taros
- `/fm <amount>`: add Fusion Matter
- `/goto <x> <y> <z>`: teleport to coordinates
- `/summon <npcId>`: spawn an NPC/mob nearby
- `/itemN <type> <id> <count>`: grant an item (for example `/itemN 0 730 1` or `/itemN 7 627 2`; see item tables in `game/client/fwyh8m/item-xdt.json`)
- `/nano <1-42>`: unlock a Nano
- `/help`: list available commands

---

## Low-Resource Graphics Mode

If you are playing on an older laptop, low-RAM system, or integrated GPU:
1. Open **SETTINGS** → enable **Low-resource graphics mode** → click **Save Changes**.
   - This passes `?ffhq=0` to the WebGL2 client, disabling 4-tap rotated-grid `textureGrad` oversampling in the toon shader while keeping crisp cel shading and outlines.
2. Inside the game, press **Options → Graphics** to lower **Shadow Detail**, **MSAA**, **Render Scale**, **Visibility**, or **Toon Outline** as needed.
