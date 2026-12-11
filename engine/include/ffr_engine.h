#pragma once
/*
 * FusionFall Reborn Open-Source Hybrid Engine - Public C ABI (v1.1)
 *
 * All structs are 16-byte aligned flat float32 / uint32 records in linear memory
 * to enable zero-copy WASM <-> WebGL2 uploads and v128 SIMD vectorization across:
 *   - Skeletal skinning, frustum culling, indexed mesh raycasting, gauntlet cuffs
 *   - Texture2D DXT1/3/5 + uncompressed decode, alpha dilation, alpha-weighted mipmaps
 *   - Compressed Unity mesh PackedBitVector unpack, destrip, smooth normals, shatter
 *   - Cloth Hair PBD solver, zero-alloc sheetFrames, stock hair spring physics
 *   - Unified Winter Snow / Walkable Ice (FFSnow::iceAt) / Snowfall / Footprints
 *   - Single-canvas 9-mode analytical GPU UI compositor (incl. combat popups/reticles)
 */

#include "ffr_hal.h"

#ifdef __cplusplus
extern "C" {
#endif

#define FFR_ENGINE_VERSION_MAJOR 1
#define FFR_ENGINE_VERSION_MINOR 4
#define FFR_ENGINE_VERSION_PATCH 0

/* Maximum capacities for pre-allocated static linear-memory arenas (zero GC) */
#define FFR_UI_MAX_QUADS       4096u
#define FFR_UI_MAX_VERTS       (FFR_UI_MAX_QUADS * 4u)
#define FFR_UI_MAX_INDICES     (FFR_UI_MAX_QUADS * 6u)
#define FFR_UI_MAX_BATCHES     256u
#define FFR_SCRATCH_BYTES      (16u * 1024u * 1024u)  /* 16 MiB flat linear arena (fits 1024x1024 RGBA + mips + huge meshes) */
#define FFR_COLL_CACHE_BYTES   (8u  * 1024u * 1024u)  /* 8 MiB persistent indexed collider mesh pool */
#define FFR_COLL_MAX_MESHES    2048u

#define FFR_WINTER_NOISE_64    64u
#define FFR_WINTER_NOISE_256   256u

/* 128-byte (8 x vec4) GPU UI vertex matching the 9-mode analytical uber-shader */
struct FfrUiVertex {
    float x, y, u, v;                     /* a0: screen pos (px) + atlas UV */
    float lx, ly, w, h;                   /* a1: local pos (px) + primitive size (px) */
    float r, g, b, a;                     /* a2: primary premultiplied RGBA */
    float r2, g2, b2, a2;                 /* a3: secondary/outline/arc premultiplied RGBA */
    float radTL, radTR, radBR, radBL;     /* a4: 4-corner radii OR UV clamp box */
    float mode, p1, p2, p3;               /* a5: shader mode (0..8) + per-mode params */
    float bright, desat, clipRad, sigma;  /* a6: brightness, desat, clip radius, shadow sigma */
    float clipX0, clipY0, clipX1, clipY1; /* a7: screen-space rounded clip rect */
};

/* Live frame-pacing & SIMD telemetry struct exposed directly in linear memory */
struct FfrStats {
    uint32_t versionPacked;       /* (major<<16)|(minor<<8)|patch */
    uint32_t simdEnabled;         /* 1 when compiled with WASM SIMD128 or x86 SSE2 */
    uint32_t frameIndex;
    uint32_t uiQuadsLastFrame;
    uint32_t uiDrawsLastFrame;
    uint32_t skinBonesLastFrame;
    uint32_t cullTestsLastFrame;
    uint32_t cullVisibleLastFrame;
    uint32_t rayTrisLastFrame;
    uint32_t cuffSolvesLastFrame;
    uint32_t iceQueriesLastFrame;
    uint32_t bulkCopiesLastFrame;
    uint32_t texDecodesTotal;
    uint32_t meshUnpacksTotal;
    uint32_t hairStepsLastFrame;
    uint32_t collMeshesCached;
    float    frameMsAvg;
    float    frameMsP95;
    float    frameMsMax;
    float    fpsSmooth;
    /* Forever Engine FFPerf-aligned frame-pacing hitch telemetry */
    float    frameMsP99;
    float    fps1PctLow;
    uint32_t hitches20ms;
    uint32_t hitches33ms;
    uint32_t hitches50ms;
};

struct FfrBulkSpan {
    uint32_t dstOffset;
    uint32_t srcOffset;
    uint32_t byteLength;
};

struct FfrRay {
    float ox, oy, oz;
    float dx, dy, dz;
    float maxT;
};

struct FfrRayHit {
    uint32_t hit;
    float    t;
    float    nx, ny, nz;
    uint32_t triIndex;
};

/* Flat 16-float hair spring state matching game/runtime/hair-motion.js */
struct FfrHairSpring {
    float raw[3];
    float anchor[3];
    float tip[3];
    float anchorVel[3];
    float tipVel[3];
    float rootVel[3];
    float rootPos[3];
    float shift[3];
    float windDir[3];
    float wind;
    int32_t started;
    int32_t reset;
};

/* Tapered elliptical collision capsule for HairSim PBD */
struct FfrCapsule {
    float ax, ay, az, rA;
    float bx, by, bz, rB;
    float wA, wB, capStart, capEnd;
    float sideAx, sideAy, sideAz, pad0;
    float sideBx, sideBy, sideBz, pad1;
};

/* ============================================================================
 * 1. Lifecycle, Arena & Telemetry (ffr_core.cpp)
 * ============================================================================ */
FFR_EXPORT uint32_t  ffr_init(void);
FFR_EXPORT uint32_t  ffr_version(void);
FFR_EXPORT void      ffr_frame_begin(double nowMs);
FFR_EXPORT void      ffr_frame_end(double nowMs);
FFR_EXPORT FfrStats* ffr_stats_ptr(void);
FFR_EXPORT uint8_t*  ffr_scratch_ptr(void);
FFR_EXPORT uint32_t  ffr_scratch_size(void);
FFR_EXPORT uint32_t  ffr_scratch_alloc(uint32_t bytes, uint32_t align);
FFR_EXPORT void      ffr_scratch_reset(void);
FFR_EXPORT uint32_t  ffr_copy_bulk_spans(uint8_t* dst, uint32_t dstLen,
                                         const uint8_t* src, uint32_t srcLen,
                                         const FfrBulkSpan* spans, uint32_t spanCount);
FFR_EXPORT uint64_t  ffr_blob_hash64(const uint8_t* pathBytes, uint32_t pathLen);
FFR_EXPORT int32_t   ffr_blob_lookup(const uint8_t* dirEntries16, uint32_t entryCount,
                                     const uint8_t* pathBytes, uint32_t pathLen);

/* ============================================================================
 * 2. SIMD128 Math, Skeletal Skinning, Frustum Culling & Cuff Solver (ffr_math_simd.cpp)
 * ============================================================================ */
FFR_EXPORT void      ffr_skin_update_batch(uint32_t boneCount, const float* worldMats16, const float* invBindMats16, float* outBoneMats16);
FFR_EXPORT uint32_t  ffr_frustum_cull_spheres(const float* planes24, const float* spheres4, uint32_t count, uint8_t* outVisible);
FFR_EXPORT uint32_t  ffr_frustum_cull_aabbs(const float* planes24, const float* aabbs6, uint32_t count, uint8_t* outVisible);
FFR_EXPORT uint32_t  ffr_raycast_triangles(const FfrRay* ray, const float* triVerts9, uint32_t triCount, FfrRayHit* outHit);
FFR_EXPORT uint32_t  ffr_solve_cuff_matrices(const float* weaponWorldR16, const float* weaponWorldL16, const float* meshWorld16,
                                             float* outM0_16, float* outMi0_16, float* outM1_16, float* outMi1_16);

/* ============================================================================
 * 3. Persistent Indexed Collision Mesh Cache & Raycaster (ffr_collision_simd.cpp)
 * ============================================================================ */
FFR_EXPORT void      ffr_coll_reset(void);
FFR_EXPORT int32_t   ffr_coll_register_mesh(const float* positions3, uint32_t vertCount,
                                            const uint32_t* indices, uint32_t indexCount);
FFR_EXPORT uint32_t  ffr_coll_raycast_mesh(int32_t meshId,
                                           const float* invMat16,
                                           const float* worldMat16,
                                           float ox, float oy, float oz,
                                           float dx, float dy, float dz,
                                           float maxT,
                                           FfrRayHit* outHit);

/* ============================================================================
 * 4. SIMD128 Cloth Hair PBD, Sheet Frames & Stock Hair Spring (ffr_cloth_simd.cpp)
 * ============================================================================ */
FFR_EXPORT void      ffr_hair_pbd_step(float* pos3, float* prev3, const float* target3, const float* pin1,
                                       uint32_t vertCount,
                                       const uint32_t* edgeIdx2, const float* edgeRest, uint32_t edgeCount,
                                       const uint32_t* bendIdx2, const float* bendRest, uint32_t bendCount,
                                       const FfrCapsule* capsules, uint32_t capsuleCount,
                                       float dt, float gravity, float damping, float pull,
                                       float edgeStiff, float bendStiff, uint32_t iterations,
                                       float contact, float margin);
FFR_EXPORT void      ffr_sheet_frames(const float* pos3, const uint32_t* indices, uint32_t indexCount,
                                      uint32_t vertCount, uint32_t isIdx16, float* outFrames9);
FFR_EXPORT void      ffr_hair_spring_step(FfrHairSpring* state, float dt,
                                          const float* raw3, const float* root3,
                                          const float* toAvatarMat3x3_9);

/* ============================================================================
 * 5. SIMD128 Texture2D DXT1/3/5 Decode, Alpha Dilation & Mipmaps (ffr_tex_simd.cpp)
 * ============================================================================ */
FFR_EXPORT int32_t   ffr_tex_decode_rgba8(const uint8_t* src, uint32_t srcLen,
                                          uint32_t w, uint32_t h, uint32_t unityFmt,
                                          uint32_t flipV, uint8_t* dstRgba);
FFR_EXPORT void      ffr_tex_decode_dxt_rows(const uint8_t* src, uint32_t srcLen,
                                             uint32_t w, uint32_t h, uint32_t unityFmt,
                                             uint32_t rowStartBlock, uint32_t rowEndBlock,
                                             uint8_t* dstRgba);
FFR_EXPORT int32_t   ffr_tex_dilate_alpha(uint8_t* rgba, uint32_t w, uint32_t h, uint32_t passes);
FFR_EXPORT void      ffr_tex_mip_alpha_weighted(const uint8_t* src, uint32_t w, uint32_t h, uint8_t* dst);
FFR_EXPORT void      ffr_tex_mip_box_u8(const uint8_t* src, uint32_t w, uint32_t h, uint8_t* dst);
FFR_EXPORT void      ffr_tex_pack16(const uint8_t* rgba, uint32_t pixelCount, uint32_t opaque5551, uint16_t* dst16);
FFR_EXPORT int32_t   ffr_tex_alpha_to_sdf(const uint8_t* srcRgba, uint32_t w, uint32_t h,
                                          float spreadPx, uint8_t* dstRgba);

/* ============================================================================
 * 6. SIMD128 Mesh Unpack, Destrip, Smooth Normals, Shatter & Prop Batch (ffr_mesh_simd.cpp)
 * ============================================================================ */
FFR_EXPORT void      ffr_pbv_unpack_u32(const uint8_t* data, uint32_t dataLen,
                                        uint32_t numItems, uint32_t bitSize, uint32_t* outU32);
FFR_EXPORT void      ffr_pbv_unpack_f32(const uint8_t* data, uint32_t dataLen,
                                        uint32_t numItems, uint32_t bitSize,
                                        float start, float range, float* outF32);
FFR_EXPORT void      ffr_pbv_unpack_normals(const uint8_t* nrmData, uint32_t nrmLen,
                                            uint32_t numVerts, uint32_t nrmBits, float start, float range,
                                            const uint8_t* signData, uint32_t signLen, uint32_t signBits,
                                            float* outNrm3);
FFR_EXPORT void      ffr_pbv_unpack_skin(const uint8_t* wData, uint32_t wLen, uint32_t wItems, uint32_t wBits,
                                         const uint8_t* bData, uint32_t bLen, uint32_t bItems, uint32_t bBits,
                                         uint32_t vertCount, float* outWeights4, uint16_t* outIndices4);
FFR_EXPORT uint32_t  ffr_destrip_u32(const uint32_t* src, uint32_t srcLen, uint32_t* dstOut);
FFR_EXPORT uint32_t  ffr_destrip_u16(const uint16_t* src, uint32_t srcLen, uint32_t* dstOut);
FFR_EXPORT void      ffr_compute_smooth_normals(const float* pos3, const float* nrm3,
                                                uint32_t vertCount, float* outSmooth3);
FFR_EXPORT void      ffr_compute_vertex_normals(const float* pos3, uint32_t vertCount,
                                                const void* idx, uint32_t idxCount, uint32_t isIdx16,
                                                float* outNrm3);
FFR_EXPORT void      ffr_build_shatter_attrs(const float* pos3, uint32_t vertCount,
                                             float cellSize, uint32_t seed,
                                             float* outCenter3, float* outVel4, float* outAxis4);
FFR_EXPORT void      ffr_transform_submesh(const float* inPos3, const float* inNrm3, uint32_t vertCount,
                                           const float* mat4_16, const float* nrmMat3_9, const float* origin3,
                                           float* outPos3, float* outNrm3, float* outAabb6);
FFR_EXPORT void      ffr_offset_indices_u32(const uint32_t* inIdx, uint32_t count,
                                            uint32_t baseVertex, uint32_t* outIdx);

/* ============================================================================
 * 7. Unified Winter Snow, Walkable Ice (FFSnow::iceAt), Snowfall & Footprints (ffr_winter_core.cpp)
 * ============================================================================ */
FFR_EXPORT void      ffr_winter_init(uint32_t seed);
FFR_EXPORT uint8_t*  ffr_winter_noise64_ptr(void);
FFR_EXPORT uint8_t*  ffr_winter_noise256_ptr(void);
FFR_EXPORT void      ffr_winter_set_ice(int32_t enabled, float coverage, float softness, float scale);
FFR_EXPORT int32_t   ffr_is_future_pos(float gx, float gz);
FFR_EXPORT int32_t   ffr_ice_at(float gx, float gz);
FFR_EXPORT void      ffr_winter_step_snowfall(float* xyzPtr, uint32_t count, float dt);
FFR_EXPORT void      ffr_winter_step_footprints(float* prints4Ptr, uint32_t count, float dt);

/* ============================================================================
 * 8. Single-Canvas 9-Mode Analytical GPU UI Compositor (ffr_gpu_ui.cpp)
 * ============================================================================ */
FFR_EXPORT int32_t   ffr_ui_init(void);
FFR_EXPORT void      ffr_ui_dispose(void);
FFR_EXPORT void      ffr_ui_begin(float viewW, float viewH, float dpr);
FFR_EXPORT void      ffr_ui_set_clip(float x0, float y0, float x1, float y1, float radius);
FFR_EXPORT void      ffr_ui_clear_clip(void);
FFR_EXPORT void      ffr_ui_set_fx(float brightness, float desat);
FFR_EXPORT void      ffr_ui_set_text_params(float bias, float gamma, float supersample, float soft);
FFR_EXPORT void      ffr_ui_rect(float x, float y, float w, float h,
                                 float rTL, float rTR, float rBR, float rBL,
                                 uint32_t rgba, float borderW, uint32_t borderRgba);
FFR_EXPORT void      ffr_ui_box_shadow(float x, float y, float w, float h, float radius,
                                       float offX, float offY, float spread, float sigma,
                                       uint32_t rgba, int32_t inset);
FFR_EXPORT void      ffr_ui_spinner(float x, float y, float size, float borderW,
                                    uint32_t trackRgba, uint32_t arcRgba);
FFR_EXPORT void      ffr_ui_stripes(float x, float y, float w, float h, float radius,
                                    float angleRad, float periodPx, float onPx, uint32_t rgba);
FFR_EXPORT void      ffr_ui_sprite(float x, float y, float w, float h,
                                   float u0, float v0, float u1, float v1,
                                   uint32_t rgba, int32_t texHandle, int32_t pixelSnap, int32_t alphaMask);
FFR_EXPORT void      ffr_ui_glyph(float x, float y, float w, float h,
                                  float u0, float v0, float u1, float v1,
                                  uint32_t rgba, int32_t texHandle, int32_t subpixelMode);
FFR_EXPORT void      ffr_ui_sdf_glyph(float x, float y, float w, float h,
                                      float u0, float v0, float u1, float v1,
                                      uint32_t rgba, uint32_t strokeRgba, float strokePx,
                                      int32_t texHandle, float shadowSigma);
FFR_EXPORT void      ffr_ui_hit_marker(float cx, float cy, float radiusPx, float tickLenPx,
                                       float thicknessPx, uint32_t rgba, float ringRadiusPx, uint32_t ringRgba);
FFR_EXPORT void      ffr_ui_reticle(float cx, float cy, float halfW, float halfH,
                                    float armLen, float thick, uint32_t rgba);
FFR_EXPORT void      ffr_ui_bubble_tail(float cx, float topY, float w, float h,
                                        uint32_t fillRgba, uint32_t borderRgba);
FFR_EXPORT void      ffr_ui_set_color_matrix(const float* mat16, const float* off4, int32_t enabled);
FFR_EXPORT void      ffr_ui_sprite_clamped(float x, float y, float w, float h,
                                           float u0, float v0, float u1, float v1,
                                           float clampU0, float clampV0, float clampU1, float clampV1,
                                           uint32_t rgba, int32_t texHandle,
                                           int32_t pixelSnap, int32_t alphaMask, int32_t destInMask);
FFR_EXPORT void      ffr_ui_sdf_glyph_ex(float x, float y, float w, float h,
                                         float u0, float v0, float u1, float v1,
                                         uint32_t rgba, uint32_t strokeRgba, float strokePx,
                                         int32_t centeredStroke, int32_t texHandle, float shadowSigma);
FFR_EXPORT uint32_t  ffr_ui_flush(void);
FFR_EXPORT FfrUiVertex* ffr_ui_vbo_ptr(void);
FFR_EXPORT uint32_t  ffr_ui_quad_count(void);
FFR_EXPORT int32_t   ffr_ui_white_tex(void);

/* ============================================================================
 * 9. Forever Engine Shared Portable Kernels (ffr_forever_ext.cpp)
 * ============================================================================ */
FFR_EXPORT float     ffr_tex_mip_alpha_coverage(const uint8_t* srcRgba, uint32_t w, uint32_t h,
                                                uint32_t cutoff, uint8_t* dstRgba);
FFR_EXPORT uint32_t  ffr_origami_build_tile(const float* heights, int32_t res, float spacing,
                                            const int32_t* shifts4, uint32_t shiftCount,
                                            float* outPos3, float* outNrm3, float* outUv2,
                                            uint16_t* outIdx);
FFR_EXPORT float     ffr_origami_height_at(const float* pos3, const uint16_t* indices,
                                           int32_t res, float spacing, float x, float z);
FFR_EXPORT void      ffr_step_smooth_update(float* state8, float feetX, float feetY, float feetZ,
                                            int32_t grounded, float dt);
FFR_EXPORT float     ffr_camera_ease_fraction(float curFrac, float allowedFrac, float dt, float returnRate);
FFR_EXPORT uint64_t  ffr_pack_draw_key(uint32_t alphaTest, uint32_t shaderHash,
                                       uint32_t texHash, uint32_t stateBits, uint32_t depth16);
FFR_EXPORT void      ffr_sort_draw_keys_u64(uint64_t* keys, uint32_t count);

/* ============================================================================
 * 10. Post-Process Bloom/Kawase/Grading/Flare HAL & World Labels (ffr_renderer.cpp)
 * ============================================================================ */
FFR_EXPORT int32_t   ffr_post_init(void);
FFR_EXPORT void      ffr_post_dispose(void);
FFR_EXPORT void      ffr_post_resize(int32_t width, int32_t height);
FFR_EXPORT void      ffr_post_set_params(float filterR, float filterG, float filterB,
                                         float glowGain,
                                         float tintR, float tintG, float tintB,
                                         float plainAmt, int32_t blurIters);
FFR_EXPORT void      ffr_post_set_blur(float blurGain, float blurSpread);
FFR_EXPORT void      ffr_post_set_grade(float bri, float sat, float con, float vig,
                                        float tintR, float tintG, float tintB, float tintAmt);
FFR_EXPORT void      ffr_post_set_grade_opts(int32_t enabled, float vigSoft);
FFR_EXPORT void      ffr_post_set_flare(float sunNdcX, float sunNdcY, float intensity, float aspect);
FFR_EXPORT void      ffr_post_set_flare_colors(float colR, float colG, float colB,
                                               float tintR, float tintG, float tintB, float tintAmt);
FFR_EXPORT int32_t   ffr_post_render(int32_t srcTexHandle, int32_t dstFboHandle,
                                     int32_t dstW, int32_t dstH);
FFR_EXPORT uint32_t  ffr_project_world_labels(const float* viewProj16,
                                              float viewW, float viewH, float nearPlane,
                                              const float* inAnchors4, uint32_t count,
                                              float minPx, float maxPx,
                                              float* outScreen4);

/* ============================================================================
 * 11. SIMD128 Animation, Packed Quats, Prop Batch & SOA Particles (ffr_anim_simd.cpp)
 * ============================================================================ */
FFR_EXPORT uint32_t  ffr_anim_unpack_quats(const uint8_t* data, uint32_t dataLen,
                                           uint32_t numQuats, float* outQuats4);
FFR_EXPORT void      ffr_anim_eval_rot_batch(const float* times, const float* quats4,
                                             const uint32_t* trackOffsets, const uint32_t* trackLengths,
                                             uint32_t trackCount, float sampleTime,
                                             float* outQuats4);
FFR_EXPORT void      ffr_anim_blend_quats_simd(uint32_t count, const float* srcA4, const float* srcB4,
                                               float weight, const uint8_t* mask, float* dst4);
FFR_EXPORT void      ffr_anim_eval_pos_batch(const float* times, const float* pos3,
                                             const uint32_t* trackOffsets, const uint32_t* trackLengths,
                                             uint32_t trackCount, float sampleTime,
                                             float* outPos3);
FFR_EXPORT void      ffr_prop_batch_matrices_simd(uint32_t count,
                                                  const float* baseMats16,
                                                  const float* animMat16,
                                                  float* outMats16);
FFR_EXPORT uint32_t  ffr_particles_step_simd(uint32_t count, float dt,
                                             float fx, float fy, float fz,
                                             float damping, float orbitSpeed,
                                             float* pos3, float* vel3,
                                             float* age1, const float* life1,
                                             float* size1, float* rot1, const float* avel1,
                                             uint8_t* aliveMask);
FFR_EXPORT uint32_t  ffr_particles_pack_vbo_simd(uint32_t count,
                                                 const float* pos3,
                                                 const float* size1,
                                                 const float* rot1,
                                                 const float* age1,
                                                 const float* life1,
                                                 const uint8_t* aliveMask,
                                                 float* outInstances6);

/* ============================================================================
 * 12. Retained GPU UI Tree & December 6-Level Cursor Resolver (ffr_ui_tree.cpp)
 * ============================================================================ */
FFR_EXPORT void      ffr_ui_tree_reset(void);
FFR_EXPORT int32_t   ffr_ui_node_upsert(int32_t id, int32_t parentId, int32_t kind,
                                        float x, float y, float w, float h, float rad,
                                        uint32_t bgRgba, uint32_t borderRgba, float borderW,
                                        int32_t zOrder, uint32_t flags);
FFR_EXPORT void      ffr_ui_node_set_state(int32_t id, int32_t visible, float progress01,
                                           float coolPct, uint32_t accentRgba, int32_t cursorHint);
FFR_EXPORT void      ffr_ui_node_remove(int32_t id);
FFR_EXPORT int32_t   ffr_ui_pointer_event(int32_t evType, float x, float y, int32_t btnFlags);
FFR_EXPORT int32_t   ffr_ui_wheel_event(float x, float y, float deltaY);
FFR_EXPORT int32_t   ffr_ui_hovered_node(void);
FFR_EXPORT uint32_t  ffr_ui_tree_render(void);
FFR_EXPORT int32_t   ffr_cursor_resolve(uint32_t stateBits);

/* ============================================================================
 * 13. Binary Packet Crypto & Zero-Alloc Ring-Buffer Framer (ffr_net_codec.cpp)
 * ============================================================================ */
FFR_EXPORT uint64_t  ffr_net_default_key(void);
FFR_EXPORT uint64_t  ffr_net_splitmix64(uint64_t x);
FFR_EXPORT uint64_t  ffr_net_create_key(uint64_t timeVal, int32_t iv1, int32_t iv2);
FFR_EXPORT uint64_t  ffr_net_create_fe_key(uint64_t eKey, int32_t iv1, int32_t iv2);
FFR_EXPORT uint32_t  ffr_net_attest_token(uint64_t x);
FFR_EXPORT void      ffr_net_encrypt(uint8_t* data, uint32_t len, uint64_t key);
FFR_EXPORT void      ffr_net_decrypt(uint8_t* data, uint32_t len, uint64_t key);
FFR_EXPORT void      ffr_net_rx_reset(uint32_t ch);
FFR_EXPORT int32_t   ffr_net_rx_push(uint32_t ch, const uint8_t* bytes, uint32_t len);
FFR_EXPORT int32_t   ffr_net_rx_next(uint32_t ch, uint64_t key, uint32_t* outPacketId, uint32_t* outPayloadLen);
FFR_EXPORT uint8_t*  ffr_net_rx_payload_ptr(uint32_t ch);
FFR_EXPORT uint32_t  ffr_net_packets_decoded(void);

/* ============================================================================
 * 14. World Entity Picker, Missions, Rules & Combat Kernels (ffr_gameplay.cpp)
 * ============================================================================ */
FFR_EXPORT void      ffr_world_entities_clear(void);
FFR_EXPORT void      ffr_world_entities_set_count(uint32_t count);
FFR_EXPORT float*    ffr_world_entities_ptr(void);
FFR_EXPORT int32_t   ffr_world_pick_hover_entity(float ox, float oy, float oz,
                                                 float dx, float dy, float dz,
                                                 float maxDist,
                                                 int32_t* outKind, float* outDist);
FFR_EXPORT void      ffr_missions_reset(void);
FFR_EXPORT int32_t   ffr_missions_register_task(int32_t taskId, int32_t missionId,
                                                int32_t missionType, int32_t repeatFlag,
                                                int32_t reqGuide, int32_t reqLvMin,
                                                int32_t reqLvMax, int32_t reqMission0,
                                                int32_t reqMission1, int32_t reqNano0,
                                                int32_t grantNpc, int32_t termNpc);
FFR_EXPORT void      ffr_missions_set_completed(int32_t missionId, int32_t completed);
FFR_EXPORT void      ffr_missions_set_repeat_completed(int32_t repeatFlag, int32_t completed);
FFR_EXPORT void      ffr_missions_set_active_slot(uint32_t slot, int32_t taskId, int32_t missionId,
                                                  int32_t remE0, int32_t remE1, int32_t remE2,
                                                  int32_t remI0, int32_t remI1, int32_t remI2,
                                                  int32_t failed);
FFR_EXPORT int32_t   ffr_mission_check_start(int32_t taskId, int32_t playerLv,
                                             int32_t playerGuide, uint64_t ownedNanosMask,
                                             uint32_t activeCount);
FFR_EXPORT int32_t   ffr_mission_check_complete(int32_t taskId);
FFR_EXPORT int32_t   ffr_mission_npc_symbol(int32_t npcNumber, int32_t playerLv,
                                            int32_t playerGuide, uint64_t ownedNanosMask,
                                            uint32_t activeCount);
FFR_EXPORT int32_t   ffr_rules_can_equip(int32_t itemType, int32_t reqLv,
                                         int32_t reqSex, int32_t reqGuide,
                                         int32_t playerLv, int32_t playerSex,
                                         int32_t playerGuide);
FFR_EXPORT void      ffr_rules_item_ratings(float basePoint, float baseGroup,
                                            float baseDefense, int32_t itemOpt,
                                            float* out3);
FFR_EXPORT int32_t   ffr_rules_quickslot_allowed(int32_t itemType, int32_t itemId,
                                                 int32_t allowVehicles);
FFR_EXPORT int32_t   ffr_rules_calc_max_hp(int32_t level, int32_t equipHpBonus,
                                           int32_t titleHpBonus);
FFR_EXPORT void      ffr_combat_hitfeel_trigger(float* state16, int32_t tier,
                                                int32_t isKill, int32_t isSpin,
                                                float dirX, float dirZ, float scale);
FFR_EXPORT int32_t   ffr_combat_hitfeel_step(float* state16, float dt,
                                             float* outFlashKnockSpin6);
FFR_EXPORT void      ffr_combat_recoil_step(float* state9, float dt,
                                            float stiffness, float damping);
FFR_EXPORT void      ffr_combat_knockdown_step(float* state10, float dt,
                                               int32_t mashPress, float* outDisp3);
FFR_EXPORT void      ffr_combat_lerp_npcs_simd(uint32_t count, float dt,
                                               float* curPos3, const float* dstPos3,
                                               float* curYaw1, const float* dstYaw1,
                                               const float* speed1);

/* ============================================================================
 * 15. December Player Store Shelf/Bag/Sold State Machine (ffr_gameplay.cpp)
 * ============================================================================ */
FFR_EXPORT void      ffr_stall_reset(int32_t mode, int32_t slotType, int32_t maxSlots);
FFR_EXPORT int32_t   ffr_stall_add_row(int32_t listSlot, int32_t bagSlot,
                                       int32_t itemType, int32_t itemId,
                                       int32_t itemOpt, int32_t timeLimit,
                                       int32_t price, int32_t dye);
FFR_EXPORT int32_t   ffr_stall_remove_row(int32_t listSlot);
FFR_EXPORT int32_t   ffr_stall_add_sold(int32_t listSlot, int32_t itemType,
                                        int32_t itemId, int32_t itemOpt,
                                        int32_t timeLimit, int32_t price, int32_t dye);
FFR_EXPORT int32_t   ffr_stall_is_sold_slot(int32_t listSlot);
FFR_EXPORT int32_t   ffr_stall_highest_shelf(void);
FFR_EXPORT int32_t   ffr_stall_first_free_shelf(void);
FFR_EXPORT int32_t   ffr_stall_bag_remaining(int32_t bagSlot, int32_t bagOpt, int32_t isStackable);
FFR_EXPORT int32_t   ffr_stall_row_count(void);
FFR_EXPORT int32_t   ffr_stall_sold_count(void);

/* ============================================================================
 * 16. Authoritative December Client Logic Modules (ffr_data_modules.cpp)
 * ============================================================================ */
FFR_EXPORT void      ffr_itemfit_reset(void);
FFR_EXPORT int32_t   ffr_itemfit_put(int32_t itemType, int32_t itemId, int32_t gender,
                                     float posX, float posY, float posZ,
                                     float rotX, float rotY, float rotZ,
                                     float scale, float cuffRad, float hatRad, uint32_t flags);
FFR_EXPORT int32_t   ffr_itemfit_get(int32_t itemType, int32_t itemId, int32_t gender, float* out10);
FFR_EXPORT uint32_t  ffr_itemfit_count(void);
FFR_EXPORT void      ffr_item_catalog_reset(void);
FFR_EXPORT int32_t   ffr_item_catalog_put(int32_t itemType, int32_t itemId,
                                          int32_t reqLv, int32_t rarity, int32_t stackSize,
                                          int32_t buyPrice, int32_t sellPrice,
                                          int32_t pointDmg, int32_t groupDmg, int32_t defense,
                                          uint32_t flags);
FFR_EXPORT int32_t   ffr_item_catalog_get(int32_t itemType, int32_t itemId, int32_t* out9);
FFR_EXPORT uint32_t  ffr_item_catalog_count(void);
FFR_EXPORT void      ffr_npc_catalog_reset(void);
FFR_EXPORT int32_t   ffr_npc_catalog_put(int32_t npcType, int32_t level, int32_t maxHp,
                                         int32_t sightRange, int32_t walkSpeed, int32_t runSpeed,
                                         int32_t team, uint32_t flags);
FFR_EXPORT int32_t   ffr_npc_catalog_get(int32_t npcType, int32_t* out7);
FFR_EXPORT uint32_t  ffr_npc_catalog_count(void);
FFR_EXPORT void      ffr_nano_catalog_reset(void);
FFR_EXPORT int32_t   ffr_nano_catalog_put(int32_t nanoId, int32_t style,
                                          int32_t tune0, int32_t tune1, int32_t tune2,
                                          int32_t skill0, int32_t skill1, int32_t skill2,
                                          uint32_t flags);
FFR_EXPORT int32_t   ffr_nano_catalog_get(int32_t nanoId, int32_t* out8);
FFR_EXPORT uint32_t  ffr_nano_catalog_count(void);
FFR_EXPORT int32_t   ffr_enchant_eval(int32_t currentStage, int32_t itemLv, int32_t rarity,
                                      int32_t useProtect, int32_t useBoost, int32_t* out5);
FFR_EXPORT int32_t   ffr_dismantle_eval(int32_t itemType, int32_t itemLv, int32_t rarity,
                                        int32_t enchantStage, int32_t* out4);
FFR_EXPORT void      ffr_collection_reset(void);
FFR_EXPORT int32_t   ffr_collection_add_set(int32_t setId, int32_t itemCount,
                                            int32_t bonusPt, int32_t bonusGrp,
                                            int32_t bonusDef, int32_t bonusHp);
FFR_EXPORT int32_t   ffr_collection_set_progress(int32_t setId, int32_t ownedCount);
FFR_EXPORT void      ffr_collection_totals(int32_t* out5);
FFR_EXPORT void      ffr_cards_reset(void);
FFR_EXPORT int32_t   ffr_cards_put(int32_t cardId, int32_t killsReq, int32_t killsCur,
                                   int32_t unlocked, int32_t bonusPt, int32_t bonusGrp,
                                   int32_t bonusDef, int32_t bonusHp);
FFR_EXPORT void      ffr_cards_totals(int32_t* out6);
FFR_EXPORT void      ffr_inv_reset(int32_t extraSlots);
FFR_EXPORT int32_t   ffr_inv_is_bag_slot_open(int32_t slot);
FFR_EXPORT void      ffr_inv_set_lock_mask(uint64_t lockMask, uint64_t storeMask);
FFR_EXPORT int32_t   ffr_inv_is_slot_locked(int32_t slot);
FFR_EXPORT int32_t   ffr_inv_first_free_slot(uint64_t occupiedMask);
FFR_EXPORT void      ffr_zone_reset(void);
FFR_EXPORT int32_t   ffr_zone_put(int32_t zoneId, float minX, float minZ, float maxX, float maxZ,
                                  int32_t minLv, int32_t maxLv, uint32_t flags);
FFR_EXPORT int32_t   ffr_zone_resolve(float x, float z, int32_t* out4);
FFR_EXPORT void      ffr_transport_reset(void);
FFR_EXPORT int32_t   ffr_transport_put(int32_t routeId, int32_t kind, int32_t srcLoc, int32_t dstLoc,
                                       int32_t cost, int32_t reqLv, uint32_t flags);
FFR_EXPORT int32_t   ffr_transport_can_use(int32_t routeId, int32_t playerLv,
                                           int32_t playerTaros, uint64_t unlockedMask);
FFR_EXPORT void      ffr_cutscene_reset(void);
FFR_EXPORT void      ffr_cutscene_begin(int32_t sceneId, float durationSec);
FFR_EXPORT int32_t   ffr_cutscene_step(float dt);
FFR_EXPORT int32_t   ffr_modules_summary(uint32_t* outMask);

#ifdef __cplusplus
}
#endif
