# FusionFall Reborn Hybrid C++20 / WebAssembly SIMD128 Engine (v1.6.0)

FusionFall Reborn ships with an open-source, clean-room **Hybrid C++20 + WebAssembly (SIMD128)** core compiled from **15 freestanding C++20 units** (`142.5 KiB` / `145,930 B` `ffr-core.wasm`, `190` exported functions, `45` HAL imports) alongside the WebGL2 client, all `393` high-resolution original September UnityWeb bundles, and a real **Native Windows x64 OpenGL 3.3 Core** standalone desktop binary compiled from the exact same C++20 source.

This architecture delivers the runtime wins of December's compiled WebAssembly/native engine (flat `float32` linear memory, SIMD128 `v128` kernels, Direct GPU S3TC VRAM compression, direct C++20 HAL Bloom/Kawase/Grading/Lens-Flare post-processing, zero-GC binary packet crypto & ring-buffer framing, pixel-exact Zero-DOM GPU World HUD + analytical 9-mode GPU UI + 6-level cursor resolver, all 15 C++20 data/mission/inventory/combat/store logic modules, Persistent IndexedDB Vault, 3D Spatial Audio, lossless WebP icon blob, and one codebase targeting both Web and Native Desktop) while keeping **100% of the game open, maintainable, and moddable in plain JavaScript without recompiling C++**.

---

## Architecture Overview

| Layer | Location | Responsibility |
| :--- | :--- | :--- |
| **Portable C++20 Core (15 Units)** | `engine/src/*.cpp`, `engine/include/*.h` | `16 MiB` scratch arena, `8 MiB` persistent indexed collision mesh cache, direct HAL Post-FX (Bloom/Kawase/Grading/8-element Lens Flare) & `PERSP_SIZED` world labels, SIMD128 skinning / frustum culling / indexed raycasting / gauntlet cuffs, Texture2D DXT1/3/5 + uncompressed decode / alpha dilation / alpha-weighted & Castano coverage mipmaps, Unity PBV mesh & `PackedQuatVector` unpack / anim eval / pose blend / prop matrix batch / SOA particles / smooth normals / shatter, Cloth Hair PBD + `sheetFrames` + stock hair spring, unified snow/ice (`FFSnow::iceAt`), Forever Engine shared kernels (`FFOrigami`, `FFStepSmoother`, 64-bit draw sort, `FFPerf`), 9-mode GPU UI + 512-node retained UI tree + 6-level cursor resolver, zero-GC 2-channel binary packet codec, and all 15 authoritative game-logic/catalog modules (`ffr_data_modules.cpp` + `ffr_gameplay.cpp`) |
| **Compiled WASM SIMD128 Binary** | `game/engine/ffr-core.wasm` (`145,930 B`) | Freestanding `wasm32` + `simd128` + `bulk_memory` binary (`190` exported functions, `45` HAL imports, zero Emscripten or `libc++` bloat) |
| **Zero-Copy WebGL2 HAL, Vault & UI Host** | `game/runtime/wasm-engine.js`, `december-vault.js`, `december-cursor.js`, `december-hud-plus.js` | Integer handle free-lists, Direct GPU S3TC opaque DXT1 `CompressedTexture` upload (`-125` to `-181 MB` VRAM/zone), zero-copy `memory.buffer` WebGL2 `srcOffset` uploads, pixel-exact Zero-DOM GPU World HUD (`fbubble`/`mbubble`/`bbubble` + tails + `JefferiesPX10` nearest atlas + reticles), Persistent IndexedDB Vault (`100%` warm-reload hits), camera-synced HRTF 3D Spatial Audio, lossless WebP `packed-icons.ffib` (`123` icons, `-38.6%`), `F10` Engine & Visual Polish panel, `F3` telemetry bar, and public `window.FFWasm` modding API |
| **Deterministic Client Hooks** | `tools/patches/clean-patches.json` (`892` ops across `82` groups) | Wires all 15 WASM modules, Direct S3TC VRAM upload, Zero-DOM GPU World HUD, HAL Post-FX (`FFGlow`), zero-GC PacketReader/crypto, `unpackQuats`, Player Stores overhaul, December VFX/trails, `ffCuffOne`, shared-outline `ffFadeOut`, live `ffFusHue` Effect Colours, winter snow/ice, Shiny/Coco Eggs, Rarity 5 Legendary, and 60-slot bags cleanly into `game/play/reborn-client.js` |
| **Native Desktop Harness & Win32/GL3.3 App** | `engine/native/ffr_desktop_test.cpp`, `engine/native/ffr_desktop_app.cpp` | Compiles the exact same 15 C++20 engine units natively to `x86_64-windows-gnu` headless tests and a real standalone Win32 + OpenGL 3.3 Core window (`--smoke` verifies live GPU UI + Post-FX Bloom/Kawase/Flare + UI tree hit-testing + cursor + net crypto + pixel readback + `glGetError() == 0`) |

---

## Verified A/B Benchmarks (WASM SIMD128 vs Pure JS Baseline)

Measured directly via `node tools/bench-wasm-engine.mjs` on identical deterministic inputs (with parity assertions verified before timing):

| Benchmark Workload | Pure JS (ms) | WASM SIMD128 (ms) | Speedup |
| :--- | ---: | ---: | ---: |
| **Smooth Outline Normals (10k verts)** | `9.749` | `0.530` | **18.38x** |
| **Unity PBV Mesh Unpack (30k x 20-bit floats)** | `1.094` | `0.129` | **8.49x** |
| **Unity PackedQuat Unpack (16k quats)** | `3.658` | `0.491` | **7.45x** |
| **Prop Instance Matrix Batch (2k mat4 x 10)** | `0.830` | `0.172` | **4.82x** |
| **Alpha-Weighted Mipmap Chain (512x512 -> 1x1)** | `4.013` | `0.908` | **4.42x** |
| **Binary Packet Crypto SIMD128 (4 KiB x 50)** | `0.401` | `0.120` | **3.35x** |
| **DXT5 Texture2D Decode (512x512)** | `2.517` | `0.977` | **2.58x** |
| **SOA Particles Step (4096 w/ orbit x 5)** | `0.327` | `0.133` | **2.45x** |
| **Frustum Sphere Culling (2048 spheres x 20)** | `0.631` | `0.297` | **2.12x** |
| **Combat Shatter Geometry (6k verts)** | `0.621` | `0.344` | **1.81x** |
| **Indexed Mesh Raycast (2048 tris x 100)** | `3.507` | `2.054` | **1.71x** |
| **Skeletal Skinning Batch (128 bones x 40)** | `0.420` | `0.259` | **1.62x** |
| **Geometric Mean (12 Hot Loops)** | | | **3.65x** |

Additional measured highlights:
- **`FFSnow::iceAt` (50,000 queries):** `4.52 ms` (~90 ns/query, 100% bit-aligned with the GLSL two-octave noise field).
- **Direct GPU S3TC VRAM Savings:** `125-181 MB` saved per active zone by uploading opaque Unity DXT1 textures directly as WebGL2 `CompressedTexture`.
- **Zero-GC hot paths:** Smooth normals, shatter geometry, collision mesh raycasts, combat floating numbers, hit markers, GPU World HUD bubbles/signs/reticles, `hair-motion.js`, `combat-smooth.js`, `movement-collision.js`, and `World._render` eliminate per-frame JS object/string churn.

---

## What Runs in WebAssembly & Native C++20

1. **All 15 Authoritative Game-Logic & Data Modules (`ffr_data_modules.cpp`, `ffr_gameplay.cpp`)**
   - `itemfit` (`91` entries, `148` cuff/hat/trail rules), item/NPC/Nano/Monster Card catalogs, enchant/dismantle/collection rules, inventory & quick-slot rules, zone/warp/cutscene tables, 4,096-task mission state engine, 1,024-entity ray-vs-cylinder hover picker, combat hit-feel/recoil/knockdown, and Player Stores state logic.
2. **Texture2D Decode, Direct S3TC Upload, Alpha Dilation & Mipmaps (`ffr_tex_simd.cpp`, `ffr_forever_ext.cpp`)**
   - Direct GPU S3TC upload for opaque DXT1 textures, SIMD128 DXT1/DXT3/DXT5 decode for cutout/alpha textures, all 9 Unity texture formats, zero-extra-buffer in-place `flipV`, alpha edge dilation, alpha-weighted mipmaps, and **Castano (2010) coverage-preserving alpha mipmaps** shared from Forever Engine.
3. **Unity Compressed Mesh Unpack, Quaternions, Normals & Combat Shatter (`ffr_mesh_simd.cpp`, `ffr_anim_simd.cpp`)**
   - SIMD128 `PackedBitVector` float/uint32/normal/skin unpack, bit-for-bit `PackedQuatVector` unpack, O(log N) anim track evaluation, instanced prop matrix batching, SOA particle integration, strip destripping, generation-stamped open-addressing smooth outline normals, and zero-GC combat shatter geometry.
4. **Persistent Indexed Collision Mesh Cache & Raycaster (`ffr_collision_simd.cpp`)**
   - `8 MiB` linear-memory pool (`2,048` meshes) with SIMD128 AABB computation and Moller-Trumbore indexed raycasting powering `rayInstance`, `cameraClip`, `sweepPlayer`, and occlusion probes.
5. **Cloth Hair PBD, Sheet Frames & Stock Hair Spring (`ffr_cloth_simd.cpp`)**
   - Full PBD Verlet + edge/bend constraints + tapered elliptical capsule push-out, zero-alloc `sheetFrames`, and exact `hair-motion.js` spring physics.
6. **Skeletal Skinning, Frustum Culling & Gauntlet Sleeve Cuffs (`ffr_math_simd.cpp`)**
   - `ffr_skin_update_batch`, 6-plane SIMD128 sphere/AABB culling, and `ffr_solve_cuff_matrices` driving the GPU `ffCuffOne` sleeve-tuck deformer.
7. **Unified Frozen Water & Walkable Ice (`ffr_winter_core.cpp`)**
   - Single `64x64` (`uSnowNoise`) and `256x256` RGBA noise field in linear memory shared by water vertex wave-damping (`still`), fragment glacier-ice (`iceSurface`), and walkable collision (`ffr_ice_at`), plus linear-memory snowfall and footprint stepping.
8. **Direct HAL Post-FX & Pixel-Exact Zero-DOM GPU World HUD (`ffr_renderer.cpp`, `ffr_gpu_ui.cpp`, `ffr_ui_tree.cpp`)**
   - 3-program fullscreen bloom downsample, 4-tap diagonal Kawase blur pyramid, final grading + 8-element anamorphic lens flare, 9-mode GPU UI compositor, 512-node retained UI widget tree, 6-level hardware cursor resolver, and zero-DOM WebGL2 rendering for Player Store signs, native 9-slice chat bubbles (`fbubble`/`mbubble`/`bbubble` + tails + `JefferiesPX10` nearest atlas), reticles, floating combat numbers, hit markers, and the `F3` telemetry bar.
9. **Zero-GC Binary Packet Codec & Forever Engine Portable Kernels (`ffr_net_codec.cpp`, `ffr_forever_ext.cpp`)**
   - Native 64-bit key derivation, SIMD128 `encryptData`/`decryptData`, 512 KiB/channel ring-buffer `PacketReader`, plus shared Forever Engine kernels (`FFOrigami`, `FFStepSmoother`, `FFCameraCollision`, 64-bit draw sort, and `FFPerf` frame-pacing stats).
10. **High-Resolution September Textures Preserved**
    - All `393` original UnityWeb bundles (`527.41 MiB`) remain intact so higher-resolution original art is never degraded.

---

## Building & Testing From Source (WebAssembly + Native Desktop)

Requires **Zig 0.13+** and **Python 3.10+**:

```bash
# Build game/engine/ffr-core.wasm (15 C++20 units, wasm32 + SIMD128 + bulk-memory)
python -B tools/build-wasm-engine.py

# Build WebAssembly + Native Desktop Headless Test + Native Win32 OpenGL 3.3 App & run all checks
python -B tools/build-wasm-engine.py --native --run-native-test --native-app --run-native-smoke

# Run the Node.js WASM SIMD128 + GPU UI suite & A/B benchmarks
node --test tools/test-wasm-engine.mjs
node tools/bench-wasm-engine.mjs

# Verify client bundle reproducibility, repo integrity, security, and special Nanos
python -B tools/rebuild-client-bundle.py --verify
python -B tools/verify-integrity.py
python -B tools/security-scan.py
node --test tools/test-special-nanos.mjs
```

---

## Plain-JavaScript Modding API (`window.FFWasm`)

Modders never need C++ or Zig. Any script in `game/runtime/` can render hardware-accelerated GPU UI or tap into SIMD128 helpers directly from JS:

```js
// Show a crisp native-styled GPU toast notification (zero DOM reflow)
window.FFWasm.ui.toast('Boss Spawned', 'Fusion Mega Echo in Peach Creek!', 0x39D6FFFF, 4000);

// Draw custom widgets every frame on the shared WebGL2 canvas
const stop = window.FFWasm.ui.onRender((ui, viewW, viewH, dpr) => {
  ui.boxShadow(24, 120, 260, 64, 12, 0, 6, 1, 12, 0x000000AA, false);
  ui.rect(24, 120, 260, 64, 12, 0x061B2AE6, 1.5, 0x39D6FFFF);
  ui.stripes(34, 166, 200, 8, 4, 0.7854, 14, 7, 0x63F2CE88);
  ui.text('CUSTOM MOD PANEL', 36, 134, 0xE6FFFFFF, 13, true, dpr);
});

// Inspect live SIMD128, S3TC VRAM, IDB Vault & FFPerf-aligned frame-pacing stats
console.log(window.FFWasm.getStats());
```
