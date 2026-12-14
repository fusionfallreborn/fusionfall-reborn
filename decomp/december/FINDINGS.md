# FusionFall Reborn | December WASM findings

**The biggest gameplay difference is on steep ground.** Both December code variants check a 50° terrain limit. Build 7 also has a conditional downhill motion branch with a 2.0 multiplier. The two timestamped captures share one executable and lack that extra branch. At frozen-water edges, the CPU and shader sample the same noise but make different decisions.

Static analysis of the local checkout of [fusionfallreborn/fusionfall-reborn at bf1b2c5](https://github.com/fusionfallreborn/fusionfall-reborn/tree/bf1b2c52e43c1d63b90120282eb83000dc84c9bd/captures/december), measured against the supplied December handoff. The report uses client units. A function number is a zero-based WASM function index including the 152 imported functions. The [v1 function index](analysis/December-function-index-v1.csv) (superseded by [v2 `analysis/functions.csv`](analysis/functions.csv)) gives file offsets, Ghidra addresses and decompilation status.

## 1. What controls movement

**A quarter-unit step limit reduces the chance of skipping narrow obstacles.** With collision data available, function 13724 splits a nonzero horizontal displacement of length D into max(1, ceil(4D)) equal parts. A 0.60-unit move takes three 0.20-unit steps. With no collision object it takes a single step. The routine changes the sign of the first horizontal coordinate when querying the world.

| Decision | Evidence in the 05:36 build |
| --- | --- |
| Where to look for terrain | 3697 floors both horizontal coordinates divided by 512. It checks a 32 × 32 grid for a loaded cell, then selects a covering height patch. The populated map may be smaller. |
| How to read terrain | 3838 passes patch data to 2751. Its fallback bilinearly interpolates four signed 16-bit samples, applies the vertical scale divided by **32,766**, then adds the base height. An earlier path can return a different height. |
| How to push away from geometry | 3703 checks a **0.35** horizontal radius, searches 32-unit cells with a ±0.36 margin and allows up to three resolution passes per call. 13724 can retry after changing direction. |
| How to step up | In one movement state, 13724 probes for a higher surface with the **0.24** step setting and accepts it only if a second collision test at that height clears. |
| How to handle tight spaces | 13728 tests clearance from Y + 0.36 to Y + 1.65 at radius 0.05. If the new position is obstructed and the old one was clear, it restores all three old coordinates. |
| How to handle intermediate steps | In the other state, before the last substep, 13729 raises Y to the higher valid terrain or support height if needed. This helper never lowers Y. |

### The slope test has a separate setting

Functions 1567 and 1568 expose and initialize a settings block. The host lists a slope tangent of 1.05 and easing of 6.5. The steep-ground check in 13727 uses a separate **50°** value at block offset +344, giving a gradient limit of approximately **1.19175**. The camera FOV also defaults to 50 but lives at +32. These are distinct fields.

1. Function 13730 samples the center and points 0.25 units to either side on each horizontal axis. A missing sample returns −1. Each derivative is twice the difference between its two opposing heights. The length of that gradient is the steepness and its normalized direction points uphill.
2. Function 13727 tests both steepness and the height above the current player Y. Its rise tolerance is 0.01 in one state and 0.01 plus horizontal step length times the gradient limit in the other.
3. On a steep, excessive rise it removes the uphill component of the attempted movement, preserving sideways travel. It samples the revised position again. If that still fails, it restores the previous horizontal position.

**Build 7 difference.** Function 1568 initializes a further double at +352 to 2.0. In 13723, a gated branch rechecks the terrain gradient, negates the unit uphill direction, and scales that direction by this field for the two horizontal motion components, accounting for the X-axis sign change. This supports a downhill slide or push. The precise state names and how often players encounter it remain unknown. The 05:36 routine also checks for steepness. The extra downhill branch is the difference. Evidence comes from decoded instructions for 13723 and Ghidra for the initializer and slope helpers.

### Run and jump adjustments happen in a specific order

- **Run speed, 13726.** A populated tuning entry takes precedence over a positive local override, then the 6.1 default. An active secondary state can raise the base to the greater of that base and a secondary value divided by 100. The routine adds modifier 1 divided by 100, subtracts modifier 8 divided by 100 and clamps the result at zero. A final integer scale multiplies it by scale / 1,000, except that both 0 and 1,000 leave the result alone.
- **Jump velocity, 13731.** The corresponding default is 5.55. Modifier 3 adds hundredths only while the secondary state is inactive. The lookup in 13051 accepts indexed or keyed data. The modifier numbers identify client lookups. Their server-side sources and restrictions remain unverified.

## 2. Why ice can look solid near a boundary

**The handoff describes identical thresholds.** Function 3625 generates a 256 × 256 texture and retains the first byte of every four-byte texel in a 65,536-byte CPU array. Function 3711 samples that array with wrapping, half-texel offsets and bilinear interpolation. Both CPU and water shaders use the same two samples, weighted 75% and 25%. The second uses 4.3 times the coordinates plus 0.21 on both axes.

Let N be the weighted noise, T be one minus the coverage setting, and Z be edge width. With the ice effect enabled and a relevant water surface selected, the paths differ as follows.

| Path | Decision |
| --- | --- |
| CPU surface classification, 3711 | Clears the water flag for ice only when **N > T + 0.3Z**. Equality stays on the water side. The selected height remains available. |
| Fragment shader 80 | Blends in ice smoothly from T − Z to T + Z, multiplied by effect strength. |
| Vertex shader 79 | Suppresses wave motion progressively from T − 3Z to T, scaled by effect strength. |

At full strength with the same positive Z, the visual blend is already about **71.8%** at the CPU cutoff. At N = T the shader is halfway blended and waves are suppressed, yet the CPU still classifies water. Function 3626 also clamps the shader edge width to at least 0.002. The CPU comparison reads the underlying setting directly. Functions 13621 and 13623 consume the surface flag. Function 3710 deliberately returns only height and validity. Which path a player takes at a particular shoreline needs a runtime trace.

## 3. Sound placement and voice limits

| Finding | Evidence |
| --- | --- |
| Nearby sounds use a cheaper path | At start, 2595 uses a gain-only path below 3 units and a Web Audio panner at 3 or more. Near gain is base gain divided by 1 + 0.1 × (max(distance, 1) − 1). The host configures inverse-distance panning with reference distance 1 and rolloff 0.1 for this call. The attenuation curves meet at the boundary. |
| The listener snaps after large jumps | 2603 requests an immediate first update and snaps when squared displacement exceeds 2,500, or **more than 50 units**. Otherwise the host ramps over 60 ms on its AudioParam path. Moving panners use 60 ms too. Tracked gain-only sounds use a 20 ms target time constant. |
| One spatial group has hysteresis | At intervals of at least 2 seconds while audio is running, 2603 admits inactive sources below 30 units while the active count is below 14. Active ones stay until distance exceeds 40. Exit ramps to zero over 150 ms and schedules a callback at 200 ms. This limit applies only to that group. |
| Group stops can be much faster | 2601 ramps the matching group's gain to zero in 40 ms and schedules stop at the same audio-clock deadline. |
| Build 7 changes existing loop volume | 3724 registers loop handles. 2569 walks live handles and ramps to per-loop gain × (clamped level / 0.10625) over 100 ms. 2589 and 2590 apply the factor at playback or later gain changes. At 0.10625 the factor is 1. The timestamped build passes per-loop gain directly on these paths. |

The host bridge defines what the gain modes mean. The WASM determines the distances, timers and values. No audio was played during this analysis.

## 4. Rendering verified against a recorded session

**The UI uses a reusable index buffer and streamed vertex batches.** In 8621 each vertex carries eight four-float attributes at 16-byte intervals, a 128-byte stride. Shader 1 maps these to position/UV, local coordinates/size, two colors, radii, parameters, effects and clip data. Four vertices use 512 bytes per quad. The shared 196,608-byte index buffer holds 16,384 quads at six unsigned 16-bit indices each.

- Function 8624 rounds clip bounds outward, flips the vertical coordinate for WebGL scissoring and submits triangles. Function 8652 chunks larger streams at 65,536 vertices, or 8 MiB per full upload. This is a per-chunk capacity.
- In the archived draw log, **31 out of 71 draw variants** matched all eight attributes, stride, offsets, type, primitive mode and buffer pair 1/2. Their hit counts total **4,900**, matching 4,900 uploads for buffer 1 and a single upload for buffer 2. The recorded counts imply 56,231 quads and 28,790,272 bytes of vertex data across those hits. These capture totals cannot establish frame rate or peak allocation.
- **Static mesh data can leave CPU memory.** In 6738 a flagged static buffer can be released after upload. For eligible three-float positions it first finds the axis-aligned bounds, then the greatest distance from their midpoint. It stores this radius and clears the original data pointer. The update path can also upload only changed ranges.
- **MSAA has two paths.** 6964–6966 use multisampled render-to-texture when the extension and target state permit it. Otherwise the multisample path resolves explicitly with a nearest-filter blit. Color is always in that resolve mask and depth/stencil are conditional.
- **A separate screen filter uses half resolution.** 8671 and 8577 allocate a full-size RGBA8 copy and two half-size RGBA8 targets, recreated when dimensions change. Horizontal and vertical passes feed a full-size output draw. The functions establish the filter geometry, but the exact screen or effect triggering it was not identified.

## 5. Build identity, evidence and limits

All three hashes match the [checkout manifest](https://github.com/fusionfallreborn/fusionfall-reborn/blob/bf1b2c52e43c1d63b90120282eb83000dc84c9bd/captures/december/wasm/manifest.json). The timestamps are capture labels. They do not establish release order.

| Capture | SHA-256 | Result |
| --- | --- | --- |
| 05:36 | dfefe63d0cfb606693c1c0f8fa82179569f4208bb03601d8dd0db93ef6d61d22 | Primary Ghidra target, no custom section |
| 04:49 | 019e4006092375cbbf16ab2478c653991c960ec0e7b1195691e802f8e564e6ea | Same standard sections as 05:36. Two identical ffreborn.notice sections account for all 5,856 extra bytes including headers. |
| Build 7 | 390afcb1c0f166cac61cc4bce4cad56b84a1b6f4645ebe0c96f862d64c057225 | Distinct code, globals, exports, data count and data sections |

**SIMD correction.** Counting raw 0xFD bytes in the 05:36 code section reproduces 148,844. Decoding instructions yields **143,201 SIMD operations across 6,329 functions**. Stores, vector constants and loads account for 62,948, 40,799 and 24,500 respectively, or 89.6% combined. Static instruction counts cannot establish frame time, speedup or the absence of garbage collection.

**Build comparison.** Of 14,623 bodies, 6,601 match Build 7 byte for byte at the same index. In 8,013 more, decoded text matches after masking i32 constants and memory offsets. Three additional functions have vector constant shifts. Six have changed instruction sequences, namely 1568, 2569, 2589, 2590, 3724 and 13723. A changed constant or data section can still change behavior. This comparison does not prove semantic equivalence.

**Tools and coverage.** Ghidra 12.0 headless, WebAssembly plugin 2.4.0, and WABT 1.0.39. Ghidra imported the original 05:36 and Build 7 binaries. It returned pseudocode for 89 of 93 selected primary functions and five of six Build 7 functions. The four primary timeouts were 8623, 11284, 13723 and 14180. Build 7 also timed out on 13723. Eight primary results included decompiler warnings. Decoded instructions supplied the comparison and checks for incomplete paths. The local Ghidra projects are work/db/December.gpr and work/db/Build7.gpr. The CSV covers the whole defined-function index. Blank Ghidra entries mean the function was not selected for decompilation. I assigned the role labels from observed behavior.

**Cross-checks.** The 05:36 host capture has SHA-256 fe2dbc58a9eeeeb339bdfc34336f940b6b1c5c8a19fbe655d2b38187de6602d7. Relevant zero-based byte positions include the audio start bridge at 86,220, gain bridge at 86,727 and camera/movement settings near 177,151. Repository evidence includes shaders 1, 79 and 80 plus captures/december/gpu-textures/ffr-webgl-draws.json dated 2026-12-09 06:44:46 UTC. That log independently corroborates the UI layout. Its exact WASM hash was not established.

**Scope.** The client was not launched. No live service, account, package protection or repository was modified. Server-side reward rules, unreleased content activation and the gameplay meaning of the mystery icons remain unverified. Isolated numeric matches in the WASM are insufficient to assign item identities.

