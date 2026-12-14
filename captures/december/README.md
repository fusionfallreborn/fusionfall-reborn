# December Raw Engine Captures & Reference Archives

This directory stores verified, non-screenshot raw engine captures and reference indices recovered from the December 2026 client builds, kept cleanly separate from `game/` so standalone singleplayer releases stay compact.

## Contents

| Folder | Contents | Count |
|---|---|---:|
| [`shaders/`](shaders/) | Raw December GLSL ES 3.00 shaders (water/ice, cel terrain lamps, GPU avatar anti-clipping, SDF UI, world nameplates) | 207 `.glsl` files |
| [`wasm/`](wasm/) | Distinct captured `ffr-wasm-module-1.bin` WebAssembly engine builds + `manifest.json` with SHA-256 hashes | 3 `.wasm` builds |
| [`gpu-textures/`](gpu-textures/) | GPU-dumped WebGL textures (`ffr-texture-0001..0512.png`), `ffr-texture-index.json`, and `ffr-webgl-draws.json` | 512 PNGs + 2 JSON logs |
| [`glb-models/curated-77/`](glb-models/curated-77/) | Curated deduplicated GPU mesh parts (`72`) and scene batches (`5`) with raw `_FFR_JOINTS`/`_FFR_WEIGHTS` attributes | 77 `.glb` files |
| [`glb-models/all-unique/`](glb-models/all-unique/) | Additional SHA-256 deduplicated GPU GLBs across all captured December builds + `manifest.json` | 170 `.glb` files (247 unique total) |
| [`catalogues/`](catalogues/) | Targeted Nano/Frankie JSON captures, full 5,886-entry `ui-art-catalogue.json`, `All_392_Container_Coverage.csv`, and `FFReborn-All-Discovered-Packs.csv` | 5 files |
| [`sealed-ffs3/`](sealed-ffs3/) | Verified raw encrypted `FFS3` binary `.ffp` payloads preserved for packs without decoded `FFP1` equivalents (`84` containers, including `23` `FFRAcademyWearables` packs) + `manifest.json` | 293 `.ffp` files |

## Native Store & Extracted Playable Assets (under `game/december/`)

- `game/december/Game/Reborn/store/g/` & `p/`: All **392/392** verified `FFG1` container graphs and all **3,276** verified decoded `FFP1` payloads (**270/392** complete containers, restoring `CharacterSelection.resourceFile` and `FFRAcademyNpcs.resourceFile`).
- `game/december/Game/Reborn/Client/uiart/`: All **1,018/1,018** December WebP UI art packs.
- `game/december/audio/`: 4 winter snowstep WAVs + 4 decoded December battery audio clips (`battery_charging.wav`, `battery_succ.ogg`, `battery_fail_2.wav`, `protectionbattery_root_generic.wav`).
- `game/december/zone-previews/`: All 11 verified zone preview WebPs (`01_Scene_Sector_Sm.webp` through `12_Scene_Eternal_Sm.webp`).
- `game/december/extracted/`: Decoded individual assets extracted from partial December containers (`FFRGui` battery/stats/generalitem icons, `FFRAcademyWearables` `shirt_bleakspirit` & `m_shirt_biotriage`, `FFRAvatar` `f_face_007_b`).

> Note: No session keys, auth tokens, cookies, credentials, or screenshots are included. Sealed `FFS3` files under `sealed-ffs3/` are unmodified raw ciphertext only.
