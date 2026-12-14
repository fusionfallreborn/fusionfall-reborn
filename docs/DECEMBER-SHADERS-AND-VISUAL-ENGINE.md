# December WebAssembly Client — 207 GLSL Shaders, Visual Engine, RPC Surface & Unreleased Features

> Companion to **[docs/DECEMBER-DECOMPILATION.md](DECEMBER-DECOMPILATION.md)** (`14,567 / 14,623` Ghidra C decompilation & runtime mechanics). This reference documents the **207 captured GLSL ES 3.00 shaders** (`decomp/december/shaders/` & `captures/december/shaders/`), the **15 compiled WASM client logic modules**, the **Host-to-WASM RPC namespace surface**, the **`FFG1`/`FFP1` native store format**, **September → December tuning changes**, and **unreleased / WIP December features** discovered in the captures.

---

## 1. Executive Profile of the December Client Engine

Between September 2026 and December 2026, the FusionFall Reborn browser client replaced Three.js, runtime JS LZMA `.unity3d` decompression, and HTML/CSS gameplay HUD overlays with a **C++20 / Clang 23 `wasm32` + SIMD128** engine paired with a thin JavaScript host shell:

| Property | Verified Measurement |
| :--- | :--- |
| **Binary Format & Toolchain** | `wasm32` (`\0asm\x01\x00\x00\x00`) with **SIMD128**, compiled with **C++20 / Clang 23 (`libc++`)** |
| **Compiled Size** | `~17.71 MiB` (`18,560,999` – `18,567,424` bytes across the 3 captured builds) |
| **Code & SIMD Scale** | **`14,623`** defined functions (`F152`–`F14774`), **`152`** JS host imports (`F0`–`F151`), **`143,201`** decoded SIMD128 operations across `6,329` functions (`148,844` raw `0xFD` bytes) |
| **Linear Memory Model** | Single-threaded `wasm32` linear memory (`64 MiB` initial, `4 GiB` max; JS Web Workers assist async fetch/decode across `49` worker hooks) |
| **Graphics API** | Direct C++/WASM → **WebGL2** via **`110` raw `g.*` imports** (VAOs, hardware instancing, `texStorage2D/3D`, S3TC/ETC/ASTC VRAM upload `ctsi2`, MRT, MSAA renderbuffers/blits, stencil ops — zero Three.js) |
| **UI Layer** | **`59`** single-canvas GPU-rendered WebGL2 UI screens via an analytical 9-mode SDF + Gaussian `erf2` + 4-tap stem-darkened MSDF shader (zero HTML/CSS gameplay HUD) |
| **Host Shell** | `~640 KiB` JS host bridge (`~25.40 MiB` on disk when embedding inline Base64 WASM) exposing **`223` RPC endpoints** and **`1,088` registered topic operations** across **`83`** namespaces |
| **Native Asset Store** | Pre-baked **`392` `FFG1` scene graphs** (`1,871,224` Unity records, `94,724` bulk spans) + **`5,164`** content-addressed `FFP1` byte-range packs (`3,276` decoded in `game/december/`) + **`1,018` WebP UI packs** (`5,984` images) + **`3` custom `.dat` packs** |

---

## 2. The 207 GLSL ES 3.00 Shaders (`91` Vertex, `116` Fragment)

Across all `207` captured GLSL ES 3.00 shaders (`440` `ff*` shader symbols and `180` `u*` uniforms), **`387` `ff*` symbols and `158` `u*` uniforms** descend from the September WebGL2 toon baseline, while **`53` `ff*` symbols and `22` `u*` uniforms** are **December-exclusive additions**:

| December-Exclusive Group | Exact Added `ff*` Symbols | Exact Added `u*` Uniforms |
| :--- | :--- | :--- |
| **1. GPU Sleeve-Cuff Deformer** | `ffCuffOn`, `ffCuffOne`, `ffCuffM0`, `ffCuffM1`, `ffCuffMi0`, `ffCuffMi1`, `ffCuffP`, `ffCuffW` | *(packed into `ffCuff*` matrices/vec4s)* |
| **2. 4×4 Bayer Screen-Door Dither** | `ffFadeOut`, `ffFadeCell`, `ffFadeRank` | *(self-contained analytical hash)* |
| **3. Full-World Winter & Glacier Ice** | `ffSnow`, `ffSnowCap`, `ffSnowColor`, `ffSnowCover`, `ffSnowEdge`, `ffSnowField`, `ffSnowFoot`, `ffSnowHigh`, `ffSnowLow`, `ffSnowMask`, `ffSnowNoise`, `ffSnowTint`, `ffCoverUp`, `ffRoof`, `ffRoofHigh`, `ffRoofLow`, `ffRoofSnow`, `ffPaveSnow`, `ffSheetBack`, `ffSheetNormal`, `ffSheetSlopeMax` | `uSnowAmt`, `uSnowColor`, `uSnowLayer`, `uSnowNoise`, `uSnowP`, `uSnowPave`, `uSnowPlant`, `uIce` |
| **4. 3D-Noise Fusion Infection & Faults** | `ffInfBody`, `ffInfDeep`, `ffInfEdge`, `ffInfEyeA`, `ffInfEyeB`, `ffInfEyeDist`, `ffInfFlow`, `ffInfHash`, `ffInfHeart`, `ffInfHigh`, `ffInfIris`, `ffInfLine`, `ffInfLow`, `ffInfNoise`, `ffInfRim`, `ffInfSize`, `ffInfTime`, `ffInfVein`, `ffPoison`, `ffFault` | `uFault`, `uFaultLow`, `uFaultRate` |
| **5. Luminance-Aware Hair Root Tone** | `ffHairRootTone` | *(blends geometric root gradient with texture luminance)* |
| **6. 9-Mode GPU UI & Stem-Darkened MSDF** | `sdRound`, `erf2`, `boxShadow`, `sdfCover` (in WebGL2 UI pass) | `uAtlasSize`, `uCanvasH`, `uPx`, `uShadowSoft`, `uTextBias`, `uTextGamma`, `uTextSS`, `uTextSoft`, `uCM`, `uCMOn`, `uCMo` |

### 2.1 The GPU Avatar Anti-Clipping Trinity (`ffHatRad`, `ffCollide`, `ffCuffOne`)
To prevent mix-and-match hats, spiky anime hairstyles, long coats, and bulky gauntlets from clipping on 2009 low-poly rigs, the avatar vertex & fragment shaders resolve all three failures **directly on the GPU immediately after skeletal skinning**:
1. **Hat-Hair Polar Radial Compression & Brim Clip (`47` shaders):** Each hat bakes a 2D polar silhouette texture `ffHatRad` encoding 16-bit radial distance (`(t.r * 65280 + t.g * 255) / 65535 * ffHatAxis.z`), side slope (`t.b`), and per-azimuth brim height (`t.a`). Hair vertices above brim transition `ffFl` compress radially inward (`ffHatPressed`); fragment shaders on **both** the hair mesh and its inverted outline hull run `ffHatCut()` to discard stray geometry above the hat cavity and shade tucked hair with `ffHatDark * ffHatTint` + `ffHatSat`.
2. **Anisotropic Cloth/Hair Capsule Collision (`24` vertex shaders):** `ffCollide` evaluates up to `16` bone-driven capsules (`ffCol[32]` endpoints/radii, `ffColW[32]` side-squash/carry flags) across torso, arms (`ffColArm`), and back chains (`ffColChain`), pushing long hair, coats, and capes outside limb shells (`FF_COL_SHELL = 0.03`, `FF_COL_SHELL_LIMB = 0.06`) modulated by `ffColSlack`.
3. **Gauntlet Sleeve-Cuff Deformer (`24` vertex shaders, December-Exclusive):** `ffCuffOne` runs per arm (`ffCuffM0/Mi0`, `ffCuffM1/Mi1`), transforming sleeve vertices into each gauntlet's local cylindrical frame `h = (m * vec4(p, 1.0)).xyz`. Within `[a.z - b.w, b.x]`, vertices exceeding inner cuff radius `a.w` smoothly pinch radially inward weighted by `ffCuffW`, tucking jacket sleeves seamlessly inside open wrist cuffs.

### 2.2 Cel Ramp, Interior Crease Ink, Adaptive Rim & 4×4 Bayer Dither
- **4-Band Anti-Aliased Cel Ramp + Shadow Maps (`59` shaders):** Modulates half-Lambert with stepped shadow-map self-shadowing (`ffSelfShadowSoft`), blends `deep -> dark -> mid -> lit` using screen-derivative anti-aliasing (`max(ffShadeSoft, fwidth(hl) * ffShadeAA)`), adds a warm terminator bounce (`ffBounce*`), hemisphere sky occlusion (`ffSkyOcc`), and a highlight-preserving soft knee (`ffKnee`).
- **Screen-Space Interior Crease Ink (`40` fragment shaders):** Combines normal curvature `length(fwidth(N))` and view-compensated depth discontinuity `fwidth(cDepth) / (cDepth * max(|N·V|, 0.15))` to ink cloth folds, armor bevels, and facial contours across characters and props.
- **Silhouette Outlines (`18` shaders):** GPU inverted hull clamped in screen pixels (`ffMinPx`/`ffMaxPx`), albedo-tinted dark ink (`base * ffTint * ffDarkness`), `ALPHA_TO_COVERAGE`, and `FF_HAIRCAP` hat clipping.
- **Two-Tone Lamp/Sky-Aware Rim & Matcap:** Enforces minimum pixel width (`ffRimMinPx`), tints upward rims by sky hue, nearby streetlamps (`ffRimEnvLamp`), and surface chroma (`ffRimOwn`), splits warm-lit vs cool-shaded rim sides (`ffRimTwoTone`), and subtracts from alpha (`ffRimGlowAmt`) to trigger selective Kawase bloom.
- **4×4 Bayer Screen-Door Dither (`23` shaders, December-Exclusive):** Applied identically on bodies and outline hulls (`if (ffFadeOut > 0.0 && ffFadeRank(gl_FragCoord.xy) < ffFadeOut) discard;`), allowing spawns, equipment swaps, and camera-occluding props to dissolve cleanly while staying 100% opaque in the depth buffer (zero alpha-sort glitches).

### 2.3 Procedural Eyes, Anisotropic Hair & 3D Fusion Infection
- **Procedural Animated Eyes (`14` shaders, `FF_EYES` / `FF_EYE_GLOW`):** Live UV iris gaze (`ffEyeGaze`), curved blinking eyelids (`ffEyeBlink`, `ffEyeLidColor`, `ffEyeLash`), sclera parallax (`ffEyeDepth`/`ffEyeRoom`), upper-lid AO (`ffEyeAO`), key-light wet catchlights (`ffEyeGlint`, `ffEyeWetLine`, `ffEyeSpark`), and heterochromia (`ffEyeColor2`).
- **Dual-Lobe Anisotropic Hair + `ffHairRootTone` (`14` shaders):** Dual shifted tangent-band specular lobes (`ffHairShift1/2`, `ffHairStrandCurve`) plus December's luminance-aware root darkening (`ffHairRootTone`).
- **3D-Noise Fusion Infection (`23` shaders, `FF_INFUSE`, December-Exclusive):** Domain-warped 3D value noise (`q = vFfInfPos * ffInfVein.x`) carving pulsing branching Fusion veins (`run^4 * beat`), molten seams, darkened eye sockets, glowing dual-tone infected irises (`ffInfEyeA/B`, `ffInfHeart`), and crawling outline hulls.

### 2.4 Full-World Winter Snow, Cel Streetlamps & Glacier Ice
- **Terraced Cartoon Snowdrifts (`51` shaders):** 2-octave rotated world-space noise (`0.62 * a + 0.38 * b`) masked by slope `ny`, carving **3 stepped contour ledges (`uSnowLayer`)** with lit crests and blue-tinted ridge shadows (`ffSnowFoot`), plus matching uniforms for roads (`uSnowPave`/`ffPaveSnow`), roofs (`ffRoofSnow`), and plants (`uSnowPlant`).
- **Interactive Water & Parallax Glacier Ice (`shaders/079`–`080`):** 3-scroll bump + shoal waves + shore surge (`uShoreNrm`) + **4 interactive ripple emitters (`uRip[4]`)** transitioning via 2-octave noise (`0.75 * N1 + 0.25 * N2`) into parallax turquoise glacier ice (interior depth layers, trapped air bubbles at `ip * 41.0`, frost patches, `pow(nh, 160.0)` specular). *(See [`docs/DECEMBER-DECOMPILATION.md` §4.3](DECEMBER-DECOMPILATION.md#43-frozen-water--ice-why-visual-ice--cpu-physics-diverge-at-shorelines) for the measured CPU `F3711` vs shader threshold divergence.)*
- **Cel-Stepped Streetlamps (`64` shaders):** Up to 4 dynamic point lights quantized via `ffCel(reach * wrap, ffLampSteps, ffLampSoft)` with `1.18×` warm saturation across terrain, props, and characters.

### 2.5 Analytical 9-Mode GPU UI Shader & Animated World Nameplates
The single WebGL2 UI fragment pass (`shaders/001`–`002`, driven by the `128`-byte-stride vertex batches in `F8621`/`F8624`/`F8652`) replaces DOM overlays across all `59` gameplay screens:

| Mode | Purpose | Mathematical Technique |
| :---: | :--- | :--- |
| `0` | Sprites & 9-slice icons | Optional texel-center snapping, sub-rect UV clamping (`vRad`), alpha-mask tinting |
| `1` | Rounded panels & borders | Exact per-corner rounded-box SDF `sdRound(vLoc, vSize, vRad)` with 1-px analytical AA + hollow border subtraction |
| `2` | Crisp UI & stroked text | **4-tap rotated-grid supersampled SDF/MSDF**, automatic **stem darkening** (`thr = 0.5 - uTextBias * min(w, 0.3)`), gamma curve (`uTextGamma`), and single-pass stroke |
| `3` | Soft text drop shadows | Analytical Gaussian error-function `0.5 + 0.5 * erf1(dist / (sigma * sqrt(2)))` directly from the SDF |
| `4` | Outer panel drop shadow | 6-tap separable analytical Gaussian convolution of a rounded rectangle (`boxShadow` via `erf2()` + `gauss()`), zero blur RTs |
| `5` | Inner panel shadow / glow | Inverted `boxShadow` masked inside the rounded box (DexLabs recessed bevels) |
| `6` | Circular cooldown gauges | Radial ring SDF (`cover(d - R) * (1 - cover(d - (R - bw)))`) with quadrant highlight |
| `7` | Hazard / progress stripes | Anti-aliased periodic rotated stripe mask |
| `8` | Embedded 3D viewports | Composites 3D character/preview render targets clipped to a rounded SDF rect (`vClip`) preserving additive glow |
| *All* | Post-filter | Rounded clip mask + CSS `feColorMatrix` (`uCM`, `uCMo`) + desaturation + glow-safe brighten |

**World SDF Nameplates & Animated Role Tags (`shaders/035`–`036`, `FE2CL_PC_ROLE_TAGS = 822083932`):**
- `PERSP_SIZED` clamps world em-size to `[uPx.x, uPx.y]` and snaps origins to integer screen pixels (`floor(...)`) so text never shimmers while moving.
- `FX_DOMINO` (`iNameFx = 1`) sweeps a per-letter vertical hop (`setGlyphLift`: `0.055s` stagger, `0.32s` sine arc peaking at `9/14 em` every `5.0s`) + cyan breathing (`2.6 rad/s`, up to `85%`). Role badges pulse tint (`3.4 rad/s`), sweep a `0.8s` per-glyph specular highlight (`setGlyphColors`), and scale icons `+12%` every `4.5s` (7 `FFRGui/RoleIcons/` + 7 `FFRGui/BoostIcons/`).

---

## 3. Compiled Client Logic Modules & Host-to-WASM RPC Surface

### The 15 Compiled Client Logic Modules
| Module | Functions | Key Responsibilities |
| :--- | :---: | :--- |
| `item-data` | `44`–`54` | Equipment schemas, `itemFit` / `allFits`, `itemCooldownSkill`, `boundKind`, `noteLook`, `quickSlotAllowed`, `isLevelStampedCrate`, `combiPreview`, `itemCard` |
| `npc-data` | `26`–`27` | NPC metadata, portraits, spawn/type lookup, dialog/vendor bindings |
| `transport-data` | `15` | S.C.A.M.P.E.R., Monkey Skyway, bus routes, travel costs & state |
| `nano-data` | `13` | Nano roster, powers/tunes, icon/overlay lookups (`nanoprops.json`) |
| `inventory` | `11` | `bagOpen`, `isBagSlotOpen`, `splitGlobalSlots`, `usableFromBag`, `applyDyes`, `setInvenSlot`, `noteLinesOf` / `notesOfSlot` |
| `enchant` | `10` | Upgrade / enchant previews, probabilities, materials & outcomes |
| `warp-data` | `10` | `loadWarpRow`, `instanceRow`, `instanceName`, `warpEntersSealedInstance`, `epList` |
| `stall-state` | `9`–`11` | Player Store state, `storeBagView` subtraction, `Sold Items` (`addSoldRow`), reopening & price hints |
| `monstercard-data` | `9`–`10` | Monster Card album rows, kill counts, unlock state & district backdrops |
| `worldname` | `7` | Area/zone display names & region mapping |
| `zonelevels` | `7` | Zone level bands & danger ranges |
| `dismantle` | `6` | Item dismantle yields & previews |
| `cutscene-data` | `3` | Cutscene tables & sequence refs |
| `avatar-recipe` | `17` | Character recipe assembly, colors, height/shape, `itemfit.json` fitting/link/trail rules |
| `collection` | `1`–`10` | Item collection / wardrobe lookup |

### Host-to-WASM Topic Namespaces (see [`decomp/december/analysis/SYSTEMS.md`](../decomp/december/analysis/SYSTEMS.md) for all `1,088` handlers)
- **`world.*`:** `world.create/start/stop/spawn`, `world.frame.{camera,overlays,hud}`, `world.combat.*`, `world.vehicle.*`, `world.broom/bus/slide.state`, `world.dash.*`, `world.knockdown.{escape,mashTime}`, `world.recoil/meleeanim/jumpanim.config`, `world.crowd.setLodEnabled`, `world.roletags.{icon,iconPixels}`, `world.freecam`, `world.animTest`.
- **`ui.*`:** `ui.hud.{frame,open,close,native,grayWorld}`, `ui.win.*`, `ui.view.*`, `ui.msgbox.*`, `ui.cc.{enter,leave,tick}`, `ui.srv.screen.*` & `ui.srv.host.*` (server-driven dynamic UI screens), `ui.notecard.*`, `ui.dx.holo`, `ui.rewards.holo`, `ui.firstuse.voice`.
- **`avatar.*`:** `avatar.load/clear/update/dispose`, `avatar.setHeight(height, scale)`, `avatar.setColors`, `avatar.setDyeColor`, `avatar.setPartFit`, `avatar.setEmoteFace`, `avatar.setWearFx` / `wearFxCue` / `wearFxDoc`, `avatar.eyes.{configure,settings}`, `avatar.stepCloth`, `avatar.swordTrail`, `avatar.prebakeFarLod`, `avatar.viewer.*`.
- **`fx.*` / `s3d.*` / `toon.*` / `npc.*` / `map.*` / `bundles.*` / `store.*` / `nano.*` / `tutorial.*` / `session.*`:** Particle overrides, offscreen 3D viewports (`s3d.charcreate`, `s3d.holo`, `s3d.portrait`, `s3d.talkCam`), live shader toggles (`toon.setOutline/PropWind/FusionFx/HairCollide/RimLight/Shatter`), terrain height/water/grass (`map.sampleHeight`, `map.overlay.isEditor`), bundle eviction budgets, replay/recording hooks (`rec.*`, `timescale.*`, `mirror.*`, `hitfeel.*`).
- **December-Only `on*` Network Callbacks (`9`):** `onFxCue`, `onRemoteVitals`, `onSpeedTuning`, `onItemRowsArrive`, `onLookRowsArrive`, `onMissionRowsArrive`, `onMissions`, `onNanoRowsArrive`, `onNpcRowsArrive` (plus `onGmUnusedList`).

---

## 4. Confirmed September → December Tuning Defaults & Native Store Changes

### Camera, Movement & Quality Defaults
| Setting | September Default | December Default |
| :--- | ---: | ---: |
| `camera.fov` | `45` | `50` |
| `camera.defaultDistance` / `startDistance` | `7` / `5` | `6.4` / `5.5` |
| `camera.minDistance` / `maxDistance` | `4` / `12` | `3.6` / `11` |
| `camera.height` | `1.4` | `1.25` |
| `camera.pitchStartDeg` / `Min` / `Max` | `11.5` / `-30` / `70` | `13` / `-26` / `64` |
| `camera.keyTurnDegPerSec` | `100` | `88` |
| `camera.yawDegPerPx` / `pitchDegPerPx` | `0.4` / `0.2` | `0.34` / `0.24` |
| Run speed (`F13726`) | `6.5` | `6.1` |
| Desktop quality defaults | MSAA `2`, glow/soft-veg off | MSAA `4`, glow & soft vegetation on, shadows on all characters, Mouse Lock persisted |

### `FFG1` / `FFP1` Native Store Architecture & `91` Added Container Keys
Each Unity 2.5.0f5 bundle is split into a 5-section **`FFG1` graph** (`HEAD`, `META`, `BODY`, `BULK`, `PACK`) referencing deduplicated content-addressed **`FFP1` payload packs** (`Game/Reborn/store/p/<16hex>.ffp`). Six containers gained `91` logical keys beyond September:
- **`CharacterSelection.resourceFile` (`305/305` complete):** `+9` keys (`f_head_023/024_type01/02` hair + `5` female starter shoes).
- **`FFRAcademyNpcs.resourceFile` (`120/120` complete):** `+29` keys (Kumari Admiral, Alpha Whale, Providence Helmet, Rath Fan, Lab Assistant shoes, 6 Racing Sets).
- **`FFRAcademyWearables.resourceFile` (`41/127` partial):** `+34` keys (Bio Triage, Bleak Spirit, Winter Fox, Tattered Rogue Top, Heavy Bell Obi Slacks, Bound Strider Wraps, female starter tops, `f_head_023/024_a`).
- **`FFRAvatar.resourceFile` (`154/222` partial):** `+6` keys (`m_face_006_a/b`, `f_face_006_a/b`, `f_face_007_a/b`; both `f_face_007_a` and `f_face_007_b` recovered).
- **`FFRGui.resourceFile` (`118/176` partial):** `+9` container keys (`battery_icon`, `battery_top_plate`, `usericon_battery`, `stats_bt_n/h`, `generalitemicon_944..947`) + `667` additional UI pack atlas names (`274` MK, `274` MKB, `32` `mkfx`, timed-event sprites, legendary frames, `3001..3004`, `skillicon_999`).
- **`FFRSound.resourceFile` (`13/61` partial):** `+4` battery audio clips (`battery_charging.wav`, `battery_succ.ogg`, `battery_fail_2.wav`, `protectionbattery_root_generic`).

---

## 5. Unreleased, WIP & Hidden Features Discovered in the December Captures

| Feature | Evidence in Capture | Status |
| :--- | :--- | :--- |
| **Weapon & Protection Battery System** | `battery_top_plate.png` (`468×113`), `battery_icon`, `usericon_battery`, 4 reagent icons (`generalitemicon_944..947`), 5 audio clips, 16 `"battery"` VFX in `effectprops.json` | Art, audio & client VFX built; server rules uncaptured |
| **Frankie Foster Nano (`#42`)** | `nanoicon_43`/`nanoready_43`, 3 tunes (*NOT IN MY HOUSE!*, *COMING THROUGH!*, *CLEAN SWEEP*), 4 VFX (`14201..14204`), `nano_frankie` loader ref | Portraits, tunes & VFX captured (custom model restored in playable `game/overlays/`) |
| **Mobile / Phone Port (`phoneGate`)** | `phoneGate` notecard (*"Not on phones yet"*), `O.mobile`/`O.touch`, GPU `touchpad`, `world.combat.touchMode`, mobile shader/voice clamps | Client foundation wired, gated off on phones |
| **31 Unmapped Equipment Icons** | `itempack` `.dat`: 12 weapons (`0:723..736`), 5 vehicles (`10:84..88`), 14 wearables/accessories (`1:546..549`, `2:522..524`, `3:529`, `4:273`, `5:80`, `6:106,108..110`) | Art present (see contact sheet below); no server XDT rows in capture |
| **Mystery UI Tokens & Icons** | `generalitemicon_3001` (`TITLE` badge token), `3002..3004` (Fusion cog, green energy core, red cooling fan), `skillicon_999` (green shock burst), `stats_bt_n/h`, `te_exchange` + `te_kind0..6` | Decoded art in UI packs; gameplay bindings uncaptured |
| **Server-Driven Dynamic UI** | `ui.srv.screen.create`, `ui.srv.host.bind`, `ui.srv.cells`, `srvPanel`, `ui.notecard.*` | Client renderer ready for server-pushed layouts |
| **Creator, Replay & Camera Tools** | `map.overlay.isEditor/isEditorDong`, 5 map overlays (`Map_07_08`, `08_07`, `12_03`, `13_02`, `14_02`), `rec.{capture,startPlay}`, `timescale.capture`, `mirror.open`, `world.animTest`, `onGmUnusedList` | Built into client host & WASM bridge |

### Contact Sheet: Unmapped / Mystery December Icons
![December Unreleased & Unmapped Icons Contact Sheet](screenshots/december-unreleased-icons.png)
