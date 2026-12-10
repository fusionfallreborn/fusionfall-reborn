# FusionFall Reborn Hybrid C++20 / WebAssembly SIMD128 Engine (v1.4.1)

FusionFall Reborn ships with an open-source, clean-room **Hybrid C++20 + WebAssembly (SIMD128)** core compiled from **14 freestanding C++20 units** (`124.4 KiB` `ffr-core.wasm`, `134` exported C-ABI functions) alongside the WebGL2 client, all `393` high-resolution original September UnityWeb bundles, and a real **Native Windows x64 OpenGL 3.3 Core** standalone desktop binary compiled from the exact same C++20 source.

This architecture delivers the runtime wins of December's compiled WebAssembly/native engine (flat `float32` linear memory, SIMD128 `v128` kernels, direct C++20 HAL Bloom/Kawase/Grading/Lens-Flare post-processing, zero-GC binary packet crypto & ring-buffer framing, single-canvas analytical 9-mode GPU UI + retained widget tree + 6-level cursor resolver, C++20 mission/inventory/combat rules, and one codebase targeting both Web and Native Desktop) while keeping **100% of the game open, maintainable, and moddable in plain JavaScript without recompiling C++**.

---

## Architecture Overview

| Layer | Location | Responsibility |
| :--- | :--- | :--- |
| **Portable C++20 Core (14 Units)** | `engine/src/*.cpp`, `engine/include/*.h` | `16 MiB` scratch arena, `8 MiB` persistent indexed collision mesh cache, direct HAL Post-FX (Bloom/Kawase/Grading/8-element Lens Flare) & `PERSP_SIZED` world labels, SIMD128 skinning / frustum culling / indexed raycasting / gauntlet cuffs, Texture2D DXT1/3/5 + uncompressed decode / alpha dilation / alpha-weighted & Castano coverage mipmaps, Unity PBV mesh & `PackedQuatVector` unpack / anim eval / pose blend / prop matrix batch / SOA particles / smooth normals / shatter, Cloth Hair PBD + `sheetFrames` + stock hair spring, unified snow/ice (`FFSnow::iceAt`), Forever Engine shared kernels (`FFOrigami`, `FFStepSmoother`, 64-bit draw sort, `FFPerf`), 9-mode GPU UI (`feColorMatrix`, UV clamp, `destination-in`, centered SDF stroke) + 512-node retained UI tree + 6-level cursor resolver, zero-GC 2-channel binary packet codec, and world hover picker / mission / inventory / combat kernels |
| **Compiled WASM SIMD128 Binary** | `game/engine/ffr-core.wasm` (`127,428 B`) | Freestanding `wasm32` + `simd128` + `bulk_memory` binary (`134` C-ABI exports, zero Emscripten or `libc++` bloat) |
| **Zero-Copy WebGL2 HAL & Host** | `game/runtime/wasm-engine.js`, `december-cursor.js`, `december-hud-plus.js` | Integer handle free-lists, zero-copy `memory.buffer` WebGL2 `srcOffset` uploads, `OffscreenCanvas` glyph atlas, GPU combat floating damage numbers & hit markers, December 1x/2x hardware cursors, clickable HUD Plus, `F3` telemetry pill (`FPS`, `1%L`, `P95`, `H33`, `PKT`), and public `window.FFWasm` modding API |
| **Deterministic Client Hooks** | `tools/patches/clean-patches.json` (`825` ops across `78..80`) | Wires all WASM SIMD128 hot loops, HAL Post-FX (`FFGlow`), zero-GC PacketReader/crypto, `unpackQuats`, Quickslot Vehicles, GPU combat UI, `ffCuffOne`, shared-outline `ffFadeOut`, live `ffFusHue` Effect Colours, winter snow/ice, Shiny/Coco Eggs, Rarity 5 Legendary, and 60-slot bags cleanly into `game/play/reborn-client.js` |
| **Native Desktop Harness & Win32/GL3.3 App** | `engine/native/ffr_desktop_test.cpp`, `engine/native/ffr_desktop_app.cpp` | Compiles the exact same 14 C++20 engine units natively to `x86_64-windows-gnu` headless tests and a real standalone Win32 + OpenGL 3.3 Core window (`--smoke` verifies live GPU UI + Post-FX Bloom/Kawase/Flare + UI tree hit-testing + cursor + net crypto + pixel readback + `glGetError() == 0`) |

---

## Verified A/B Benchmarks (WASM SIMD128 vs Pure JS Baseline)

Measured directly via `node tools/bench-wasm-engine.mjs` on identical deterministic inputs (with parity assertions verified before timing):

| Benchmark Workload | Pure JS (ms) | WASM SIMD128 (ms) | Speedup |
| :--- | ---: | ---: | ---: |
| **Smooth Outline Normals (10k verts)** | `17.448` | `1.236` | **14.12x** |
| **Unity PackedQuat Unpack (16k quats)** | `3.799` | `0.566` | **6.72x** |
| **Unity PBV Mesh Unpack (30k x 20-bit floats)** | `1.288` | `0.225` | **5.72x** |
| **Prop Instance Matrix Batch (2k mat4 x 10)** | `1.110` | `0.213` | **5.20x** |
| **Alpha-Weighted Mipmap Chain (512x512 -> 1x1)** | `5.105` | `1.344` | **3.80x** |
| **Binary Packet Crypto SIMD128 (4 KiB x 50)** | `0.458` | `0.160` | **2.87x** |
| **DXT5 Texture2D Decode (512x512)** | `3.009` | `1.098` | **2.74x** |
| **Frustum Sphere Culling (2048 spheres x 20)** | `0.772` | `0.427` | **1.81x** |
| **Indexed Mesh Raycast (2048 tris x 100)** | `3.871` | `2.168` | **1.79x** |
| **SOA Particles Step (4096 w/ orbit x 5)** | `0.375` | `0.212` | **1.77x** |
| **Combat Shatter Geometry (6k verts)** | `0.761` | `0.567` | **1.34x** |
| **Skeletal Skinning Batch (128 bones x 40)** | `0.210` | `0.245` | `0.86x` |
| **Geometric Mean (12 Hot Loops)** | | | **3.01x** |

Additional measured highlights:
- **`FFSnow::iceAt` (50,000 queries)**: `5.01 ms` (~100 ns/query, 100% bit-aligned with the GLSL two-octave noise field).
- **Zero-GC hot paths**: Smooth normals, shatter geometry, collision mesh raycasts, combat floating numbers, hit markers, `hair-motion.js`, `combat-smooth.js`, `movement-collision.js`, and `World._render` eliminate per-frame JS object/string churn.

---

## What Runs in WebAssembly & Native C++20

1. **Texture2D Decode, Alpha Dilation & Mipmaps (`ffr_tex_simd.cpp`, `ffr_forever_ext.cpp`)**
   - SIMD128 DXT1/DXT3/DXT5 (`m_t`/`QKt`), all 9 Unity texture formats, zero-extra-buffer in-place `flipV`, `AJt` alpha edge dilation, `RJt` alpha-weighted mipmaps, and **Castano (2010) coverage-preserving alpha mipmaps** shared from Forever Engine.
2. **Unity Compressed Mesh Unpack, Normals & Combat Shatter (`ffr_mesh_simd.cpp`)**
   - SIMD128 `PackedBitVector` uint32/float32/normal/skin unpack (`PT`/`fR`/`RQt`/`CQt`), strip destripping (`Dgt`), generation-stamped open-addressing smooth outline normals (`VD`), SIMD128 `computeVertexNormals`, and zero-GC combat shatter geometry (`XQt`).
3. **Persistent Indexed Collision Mesh Cache & Raycaster (`ffr_collision_simd.cpp`)**
   - `8 MiB` linear-memory pool (`2,048` meshes) with SIMD128 AABB computation and Moller-Trumbore indexed raycasting powering `db` (`rayInstance`), `cameraClip`, `sweepPlayer`, and occlusion probes.
4. **Cloth Hair PBD, Sheet Frames & Stock Hair Spring (`ffr_cloth_simd.cpp`)**
   - Full `UB` (`HairSim`) PBD Verlet + edge/bend constraints + tapered elliptical capsule push-out, zero-alloc `Y1t` (`sheetFrames`), and exact `hair-motion.js` spring physics (`maxErr = 2.8e-7`).
5. **Skeletal Skinning, Frustum Culling & Gauntlet Sleeve Cuffs (`ffr_math_simd.cpp`)**
   - `ffr_skin_update_batch`, 6-plane SIMD128 sphere/AABB culling, and `ffr_solve_cuff_matrices` driving the GPU `ffCuffOne` sleeve-tuck deformer.
6. **Unified Frozen Water & Walkable Ice (`ffr_winter_core.cpp`)**
   - Single `64x64` (`uSnowNoise`) and `256x256` RGBA noise field in linear memory shared by water vertex wave-damping (`still`), fragment glacier-ice (`iceSurface`), and walkable collision (`ffr_ice_at`), plus linear-memory snowfall and footprint stepping.
7. **Single-Canvas 9-Mode Analytical GPU UI (`ffr_gpu_ui.cpp`)**
   - Renders on the shared 3D canvas via one `128 B/vertex` streaming VBO and zero-copy `gl.bufferSubData(..., heapU8, ptr, len)`: textured sprites/9-slice, SDF rounded rects + borders, 4-tap supersampled SDF text + `erf1` shadows, 6-step Gauss-quadrature `erf2` outer & inset box-shadows, procedural spinners, animated diagonal stripes, `OffscreenCanvas` glyph atlas, plus **zero-DOM GPU combat floating damage numbers & hit markers** and the **`F3` live telemetry pill** (FPS, 1% low, P95, 33ms hitches, bones, rays, tex, mesh, UI quads).
8. **Forever Engine Shared Portable Kernels (`ffr_forever_ext.cpp`)**
   - Shared C++20 ports of Forever Engine's **Castano coverage-preserving mipmaps**, **`FFOrigami`** folded terrain curb builder & exact height queries, **`FFStepSmoother`** + **`FFCameraCollision`** ease, **64-bit state+depth draw key sorter**, and **`FFPerf`** 1% low & 20/33/50 ms hitch counters.
9. **High-Resolution September Textures Preserved**
   - All `393` original UnityWeb bundles (`527.41 MiB`) remain intact so higher-resolution original art is never degraded.

---

## Building & Testing From Source (WebAssembly + Native Desktop)

Requires **Zig 0.13+** and **Python 3.10+**:

```bash
# Build game/engine/ffr-core.wasm (9 C++20 units, wasm32 + SIMD128 + bulk-memory)
python tools/build-wasm-engine.py

# Build WebAssembly + Native Desktop Headless Test + Native Win32 OpenGL 3.3 App & run all checks
python tools/build-wasm-engine.py --native --run-native-test --native-app --run-native-smoke

# Run the 11-test Node.js WASM SIMD128 + GPU UI suite & A/B benchmarks
node --test tools/test-wasm-engine.mjs
node tools/bench-wasm-engine.mjs

# Verify client bundle reproducibility, repo integrity, security, and special Nanos
python tools/rebuild-client-bundle.py --verify
python tools/verify-integrity.py
python tools/security-scan.py
node --test tools/test-special-nanos.mjs
```

---

## Plain-JavaScript Modding API (`window.FFWasm`)

Modders never need C++ or Zig. Any script in `game/runtime/` can render hardware-accelerated GPU UI or tap into SIMD128 helpers directly from JS:

```js
// Show a crisp GPU-rendered toast notification (zero DOM reflow)
window.FFWasm.ui.toast('Boss Spawned', 'Fusion Mega Echo in Peach Creek!', 0x39D6FFFF, 4000);

// Draw custom widgets every frame on the shared WebGL2 canvas
const stop = window.FFWasm.ui.onRender((ui, viewW, viewH, dpr) => {
  ui.boxShadow(24, 120, 260, 64, 12, 0, 6, 1, 12, 0x000000AA, false);
  ui.rect(24, 120, 260, 64, 12, 0x061B2AE6, 1.5, 0x39D6FFFF);
  ui.stripes(34, 166, 200, 8, 4, 0.7854, 14, 7, 0x63F2CE88);
  ui.text('CUSTOM MOD PANEL', 36, 134, 0xE6FFFFFF, 13, true, dpr);
});

// Inspect live SIMD128 & FFPerf-aligned frame-pacing stats
console.log(window.FFWasm.getStats());
```
