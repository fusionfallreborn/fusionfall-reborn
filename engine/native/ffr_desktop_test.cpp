/*
 * FusionFall Reborn Open-Source Hybrid Engine - Native Desktop Verification Harness (v1.1)
 *
 * Links the EXACT same C++20 engine sources (ffr_core.cpp, ffr_math_simd.cpp,
 * ffr_winter_core.cpp, ffr_gpu_ui.cpp, ffr_cloth_simd.cpp, ffr_collision_simd.cpp,
 * and optionally ffr_tex_simd.cpp + ffr_mesh_simd.cpp when compiled with -DFFR_TEST_TEX_MESH)
 * natively on Windows x64 / Linux / macOS with a desktop HAL stub to prove single-codebase
 * Web + Native portability.
 */

#include "../include/ffr_engine.h"
#include <math.h>
#include <stdio.h>
#include <string.h>

/* Minimal native HAL counters (replaces WebGL2 "g" / "h" imports on headless test) */
static int32_t g_nextHandle = 1;
static int32_t g_drawCalls  = 0;
static int32_t g_subUploads = 0;
static int32_t g_shadersOk  = 0;

extern "C" {
/* Buffers & UBOs */
int32_t ffr_gl_create_buffer(void) { return g_nextHandle++; }
void    ffr_gl_delete_buffer(int32_t) {}
void    ffr_gl_bind_buffer(uint32_t, int32_t) {}
void    ffr_gl_buffer_data(uint32_t, const void*, uint32_t, uint32_t) {}
void    ffr_gl_buffer_sub_data(uint32_t, uint32_t, const void*, uint32_t) { g_subUploads++; }
void    ffr_gl_bind_buffer_base(uint32_t, uint32_t, int32_t) {}

/* VAOs & Vertex Attribs */
int32_t ffr_gl_create_vao(void) { return g_nextHandle++; }
void    ffr_gl_delete_vao(int32_t) {}
void    ffr_gl_bind_vao(int32_t) {}
void    ffr_gl_enable_attrib(uint32_t) {}
void    ffr_gl_disable_attrib(uint32_t) {}
void    ffr_gl_attrib_ptr(uint32_t, int32_t, uint32_t, uint32_t, int32_t, uint32_t) {}
void    ffr_gl_attrib_divisor(uint32_t, uint32_t) {}

/* Shaders & Programs */
int32_t ffr_gl_create_program(void) { return g_nextHandle++; }
void    ffr_gl_delete_program(int32_t) {}
int32_t ffr_gl_create_shader(uint32_t) { return g_nextHandle++; }
void    ffr_gl_shader_source(int32_t, const char*, uint32_t) {}
int32_t ffr_gl_compile_shader(int32_t) { g_shadersOk++; return 1; }
void    ffr_gl_attach_shader(int32_t, int32_t) {}
int32_t ffr_gl_link_program(int32_t) { return 1; }
void    ffr_gl_delete_shader(int32_t) {}
void    ffr_gl_use_program(int32_t) {}
int32_t ffr_gl_uniform_loc(int32_t, const char*, uint32_t) { return 1; }

/* Uniforms */
void    ffr_gl_u1i(int32_t, int32_t) {}
void    ffr_gl_u1f(int32_t, float) {}
void    ffr_gl_u2f(int32_t, float, float) {}
void    ffr_gl_u3f(int32_t, float, float, float) {}
void    ffr_gl_u4f(int32_t, float, float, float, float) {}
void    ffr_gl_um4fv(int32_t, const float*) {}

/* Textures & Compressed Textures */
int32_t ffr_gl_create_texture(void) { return g_nextHandle++; }
void    ffr_gl_delete_texture(int32_t) {}
void    ffr_gl_active_texture(uint32_t) {}
void    ffr_gl_bind_texture(uint32_t, int32_t) {}
void    ffr_gl_tex_param_i(uint32_t, uint32_t, int32_t) {}
void    ffr_gl_tex_image_2d(uint32_t, int32_t, int32_t, int32_t, int32_t, uint32_t, uint32_t, const void*, uint32_t) {}
void    ffr_gl_tex_sub_image_2d(uint32_t, int32_t, int32_t, int32_t, int32_t, int32_t, uint32_t, uint32_t, const void*, uint32_t) {}
void    ffr_gl_compressed_tex_image_2d(uint32_t, int32_t, uint32_t, int32_t, int32_t, const void*, uint32_t) {}
void    ffr_gl_generate_mipmap(uint32_t) {}

/* Framebuffers, MSAA Renderbuffers & Blit */
int32_t ffr_gl_create_framebuffer(void) { return g_nextHandle++; }
void    ffr_gl_delete_framebuffer(int32_t) {}
void    ffr_gl_bind_framebuffer(uint32_t, int32_t) {}
void    ffr_gl_framebuffer_texture_2d(uint32_t, uint32_t, uint32_t, int32_t, int32_t) {}
int32_t ffr_gl_create_renderbuffer(void) { return g_nextHandle++; }
void    ffr_gl_delete_renderbuffer(int32_t) {}
void    ffr_gl_bind_renderbuffer(uint32_t, int32_t) {}
void    ffr_gl_renderbuffer_storage_ms(uint32_t, int32_t, uint32_t, int32_t, int32_t) {}
void    ffr_gl_framebuffer_renderbuffer(uint32_t, uint32_t, uint32_t, int32_t) {}
void    ffr_gl_blit_framebuffer(int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, int32_t, uint32_t, uint32_t) {}

/* Pipeline State & Draws */
void    ffr_gl_viewport(int32_t, int32_t, int32_t, int32_t) {}
void    ffr_gl_scissor(int32_t, int32_t, int32_t, int32_t) {}
void    ffr_gl_clear(uint32_t) {}
void    ffr_gl_clear_color(float, float, float, float) {}
void    ffr_gl_enable(uint32_t) {}
void    ffr_gl_disable(uint32_t) {}
void    ffr_gl_depth_mask(int32_t) {}
void    ffr_gl_color_mask(int32_t, int32_t, int32_t, int32_t) {}
void    ffr_gl_blend_eq_sep(uint32_t, uint32_t) {}
void    ffr_gl_blend_func_sep(uint32_t, uint32_t, uint32_t, uint32_t) {}
void    ffr_gl_draw_elements(uint32_t, int32_t, uint32_t, uint32_t) { g_drawCalls++; }
void    ffr_gl_draw_elements_instanced(uint32_t, int32_t, uint32_t, uint32_t, int32_t) { g_drawCalls++; }
void    ffr_gl_draw_arrays(uint32_t, int32_t, int32_t) { g_drawCalls++; }

/* Platform HAL */
double  ffr_host_now_ms(void) { return 0.0; }
void    ffr_host_log(int32_t, const char*, uint32_t) {}
}

static int verify_orthonormal_frames(const float* frames, uint32_t vertCount, const char* label) {
    for (uint32_t v = 0; v < vertCount; ++v) {
        const float* f = frames + v * 9u;
        const float tLen = sqrtf(f[0]*f[0] + f[1]*f[1] + f[2]*f[2]);
        const float bLen = sqrtf(f[3]*f[3] + f[4]*f[4] + f[5]*f[5]);
        const float nLen = sqrtf(f[6]*f[6] + f[7]*f[7] + f[8]*f[8]);
        const float dotTN = f[0]*f[6] + f[1]*f[7] + f[2]*f[8];
        const float dotBN = f[3]*f[6] + f[4]*f[7] + f[5]*f[8];
        const float dotTB = f[0]*f[3] + f[1]*f[4] + f[2]*f[5];
        /* B should equal N x T */
        const float cx = f[7]*f[2] - f[8]*f[1];
        const float cy = f[8]*f[0] - f[6]*f[2];
        const float cz = f[6]*f[1] - f[7]*f[0];
        if (fabsf(tLen - 1.0f) > 1e-4f || fabsf(bLen - 1.0f) > 1e-4f || fabsf(nLen - 1.0f) > 1e-4f ||
            fabsf(dotTN) > 1e-4f || fabsf(dotBN) > 1e-4f || fabsf(dotTB) > 1e-4f ||
            fabsf(cx - f[3]) > 1e-4f || fabsf(cy - f[4]) > 1e-4f || fabsf(cz - f[5]) > 1e-4f) {
            printf("FAIL sheetFrames (%s) v=%u len=(%f,%f,%f) dots=(%f,%f,%f)\n",
                   label, v, tLen, bLen, nLen, dotTN, dotBN, dotTB);
            return 0;
        }
    }
    return 1;
}

int main(void) {
    const uint32_t expectedVer = ((uint32_t)FFR_ENGINE_VERSION_MAJOR << 16)
                               | ((uint32_t)FFR_ENGINE_VERSION_MINOR << 8)
                               |  (uint32_t)FFR_ENGINE_VERSION_PATCH;
    const uint32_t ver = ffr_init();
    if (ver != expectedVer) { printf("FAIL version 0x%x != 0x%x\n", ver, expectedVer); return 1; }
    ffr_frame_begin(16.6667);

    /* 1. Skeletal skinning 4x4 matrix multiply check */
    float world[16] = {1,0,0,0, 0,1,0,0, 0,0,1,0, 3,4,5,1};
    float invB[16]  = {2,0,0,0, 0,2,0,0, 0,0,2,0, -1,0,0,1};
    float outM[16]  = {};
    ffr_skin_update_batch(1, world, invB, outM);
    if (fabsf(outM[0] - 2.0f) > 1e-5f || fabsf(outM[12] - 2.0f) > 1e-5f || fabsf(outM[13] - 4.0f) > 1e-5f) {
        printf("FAIL skinning: %f %f %f\n", outM[0], outM[12], outM[13]);
        return 2;
    }

    /* 2. Frustum culling (spheres & AABBs) */
    float planes[24] = {
         1, 0, 0, 10,  -1, 0, 0, 10,
         0, 1, 0, 10,   0,-1, 0, 10,
         0, 0, 1, 10,   0, 0,-1, 10
    };
    float spheres[8] = { 0,0,0,1,  50,0,0,1 };
    uint8_t vis[2] = {};
    if (ffr_frustum_cull_spheres(planes, spheres, 2, vis) != 1 || vis[0] != 1 || vis[1] != 0) {
        printf("FAIL frustum cull spheres\n");
        return 3;
    }
    float aabbs[12] = { -1,-1,-1, 1,1,1,  40,0,0, 42,2,2 };
    if (ffr_frustum_cull_aabbs(planes, aabbs, 2, vis) != 1 || vis[0] != 1 || vis[1] != 0) {
        printf("FAIL frustum cull aabbs\n");
        return 3;
    }

    /* 3. Flat triangle raycast */
    FfrRay ray = {0.2f, 2.0f, 0.2f, 0.0f, -1.0f, 0.0f, 10.0f};
    float tri[9] = {0,0,0, 0,0,1, 1,0,0};
    FfrRayHit hit = {};
    if (!ffr_raycast_triangles(&ray, tri, 1, &hit) || fabsf(hit.t - 2.0f) > 1e-4f) {
        printf("FAIL raycast t=%f hit=%u\n", hit.t, hit.hit);
        return 4;
    }

    /* 4. Gauntlet cuff matrix solver */
    float m0[16], mi0[16], m1[16], mi1[16];
    if (!ffr_solve_cuff_matrices(world, world, world, m0, mi0, m1, mi1)) {
        printf("FAIL cuff solve\n");
        return 5;
    }
    float ident[16] = {};
    ffr_skin_update_batch(1, m0, mi0, ident);
    if (fabsf(ident[0] - 1.0f) > 1e-5f || fabsf(ident[5] - 1.0f) > 1e-5f || fabsf(ident[10] - 1.0f) > 1e-5f) {
        printf("FAIL cuff inverse\n");
        return 6;
    }

    /* 5. Unified Winter Ice, Future exclusion, Snowfall & Footprints */
    uint8_t* n64  = ffr_winter_noise64_ptr();
    uint8_t* n256 = ffr_winter_noise256_ptr();
    if (!n64 || !n256 || !ffr_is_future_pos(6000.0f, 1000.0f) || !ffr_is_future_pos(500.0f, 500.0f) ||
        ffr_is_future_pos(-700.0f, 700.0f) != 0 || ffr_ice_at(6000.0f, 1000.0f) != 0) {
        printf("FAIL future zone ice exclusion\n");
        return 7;
    }
    int iceHits = 0;
    for (int z = -100; z <= 100; z += 10)
        for (int x = -100; x <= 100; x += 10)
            iceHits += ffr_ice_at((float)x, (float)z);
    if (iceHits == 0 || iceHits == 441) {
        printf("FAIL ice distribution: %d/441\n", iceHits);
        return 8;
    }
    float snow[6] = {0.0f, -8.95f, 0.0f,  1.0f, 2.0f, 3.0f};
    ffr_winter_step_snowfall(snow, 2, 0.1f);
    if (snow[1] < 0.0f || snow[4] >= 2.0f) {
        printf("FAIL winter snowfall wrap/fall: %f %f\n", snow[1], snow[4]);
        return 8;
    }
    float prints[8] = {0,0,0, 0.5f,  1,1,1, 0.001f};
    ffr_winter_step_footprints(prints, 2, 1.0f);
    if (prints[3] >= 0.5f || prints[7] != 0.0f) {
        printf("FAIL winter footprints decay: %f %f\n", prints[3], prints[7]);
        return 8;
    }

    /* 6. Single-canvas 9-mode GPU UI batcher (incl. hit marker) */
    if (!ffr_ui_init() || g_shadersOk != 2) {
        printf("FAIL ui init\n");
        return 9;
    }
    ffr_ui_begin(1920.0f, 1080.0f, 1.0f);
    ffr_ui_box_shadow(20, 20, 260, 48, 12, 0, 4, 2, 10, 0x00000099u, 0);
    ffr_ui_rect(20, 20, 260, 48, 12, 12, 12, 12, 0x061B2AE6u, 1.5f, 0x39D6FFFFu);
    ffr_ui_stripes(28, 54, 244, 8, 4, 0.7854f, 14.0f, 7.0f, 0x63F2CE66u);
    ffr_ui_spinner(252, 28, 20, 3, 0x39D6FF44u, 0x63F2CEFFu);
    ffr_ui_hit_marker(960, 540, 8, 10, 2.5f, 0xFFAE22FFu, 18, 0x39D6FFAAu);
    const uint32_t draws = ffr_ui_flush();
    if (ffr_ui_quad_count() != 9 || draws != 1 || g_subUploads != 1 || g_drawCalls != 1) {
        printf("FAIL ui batch quads=%u draws=%u subs=%d calls=%d\n", ffr_ui_quad_count(), draws, g_subUploads, g_drawCalls);
        return 10;
    }
    ffr_ui_dispose();

    /* 7. Bulk span copy */
    uint8_t src[16] = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15};
    uint8_t dst[16] = {};
    FfrBulkSpan spans[2] = {{0, 8, 4}, {4, 2, 4}};
    if (ffr_copy_bulk_spans(dst, 16, src, 16, spans, 2) != 8 || dst[0] != 8 || dst[4] != 2) {
        printf("FAIL bulk copy\n");
        return 11;
    }

    /* 8. Persistent Indexed Collision Mesh Cache & SIMD128 Raycaster */
    ffr_coll_reset();
    const float quadPos[12] = {
        -1.0f, 0.0f, -1.0f,
         1.0f, 0.0f, -1.0f,
         1.0f, 0.0f,  1.0f,
        -1.0f, 0.0f,  1.0f
    };
    const uint32_t quadIdx[6] = { 0, 2, 1,  0, 3, 2 };
    const int32_t meshId = ffr_coll_register_mesh(quadPos, 4, quadIdx, 6);
    if (meshId != 1 || ffr_stats_ptr()->collMeshesCached != 1) {
        printf("FAIL coll register meshId=%d cached=%u\n", meshId, ffr_stats_ptr()->collMeshesCached);
        return 12;
    }
    /* World transform: scale (2, 1, 2) + translate (10, 5, -4) */
    const float collWorld[16] = {
        2,0,0,0,  0,1,0,0,  0,0,2,0,  10,5,-4,1
    };
    const float collInv[16] = {
        0.5f,0,0,0,  0,1,0,0,  0,0,0.5f,0,  -5,-5,2,1
    };
    FfrRayHit ch = {};
    /* Ray straight down at (10.5, 9.0, -3.5) should hit y=5 -> t=4.0 with normal (0, 1, 0) */
    if (!ffr_coll_raycast_mesh(meshId, collInv, collWorld, 10.5f, 9.0f, -3.5f, 0.0f, -1.0f, 0.0f, 20.0f, &ch) ||
        fabsf(ch.t - 4.0f) > 1e-4f || fabsf(ch.ny - 1.0f) > 1e-4f) {
        printf("FAIL coll raycast hit=%u t=%f n=(%f,%f,%f)\n", ch.hit, ch.t, ch.nx, ch.ny, ch.nz);
        return 13;
    }
    /* Ray outside local AABB must early-reject without testing triangles */
    const uint32_t trisBeforeMiss = ffr_stats_ptr()->rayTrisLastFrame;
    if (ffr_coll_raycast_mesh(meshId, collInv, collWorld, 50.0f, 9.0f, 0.0f, 0.0f, -1.0f, 0.0f, 20.0f, &ch) != 0 ||
        ffr_stats_ptr()->rayTrisLastFrame != trisBeforeMiss) {
        printf("FAIL coll AABB early reject trisBefore=%u after=%u\n",
               trisBeforeMiss, ffr_stats_ptr()->rayTrisLastFrame);
        return 14;
    }
    /* Mirrored (negative-det) world matrix: normal must still face upward opposing ray */
    const float mirWorld[16] = { -1,0,0,0,  0,1,0,0,  0,0,1,0,  0,0,0,1 };
    const float mirInv[16]   = { -1,0,0,0,  0,1,0,0,  0,0,1,0,  0,0,0,1 };
    if (!ffr_coll_raycast_mesh(meshId, mirInv, mirWorld, 0.25f, 3.0f, 0.25f, 0.0f, -1.0f, 0.0f, 10.0f, &ch) ||
        fabsf(ch.t - 3.0f) > 1e-4f || fabsf(ch.ny - 1.0f) > 1e-4f) {
        printf("FAIL coll mirrored raycast t=%f ny=%f\n", ch.t, ch.ny);
        return 15;
    }

    /* 9. Cloth Hair PBD Solver (Verlet + constraints + elliptical capsule push-out) */
    float hairPos[12] = {
        0.0f, 1.0f, 0.0f,
        0.0f, 0.9f, 0.0f,
        0.0f, 0.8f, 0.0f,
        0.0f, 0.7f, 0.0f
    };
    float hairPrev[12];
    float hairTarget[12];
    memcpy(hairPrev, hairPos, sizeof(hairPos));
    memcpy(hairTarget, hairPos, sizeof(hairPos));
    const float hairPin[4] = { 1.0f, 0.0f, 0.0f, 0.0f };
    const uint32_t edgeIdx[6] = { 0,1,  1,2,  2,3 };
    const float edgeRest[3]   = { 0.1f, 0.1f, 0.1f };
    const uint32_t bendIdx[4] = { 0,2,  1,3 };
    const float bendRest[2]   = { 0.2f, 0.2f };
    /* Elliptical head/neck capsule placed directly across the strand at (0, 0.8, 0.05) */
    FfrCapsule cap = {};
    cap.ax = 0.0f; cap.ay = 0.88f; cap.az = 0.04f; cap.rA = 0.08f;
    cap.bx = 0.0f; cap.by = 0.72f; cap.bz = 0.04f; cap.rB = 0.08f;
    cap.wA = 0.12f; cap.wB = 0.12f; cap.capStart = 1.0f; cap.capEnd = 1.0f;
    cap.sideAx = 1.0f; cap.sideAy = 0.0f; cap.sideAz = 0.0f;
    cap.sideBx = 1.0f; cap.sideBy = 0.0f; cap.sideBz = 0.0f;

    for (int f = 0; f < 15; ++f) {
        ffr_hair_pbd_step(hairPos, hairPrev, hairTarget, hairPin, 4,
                          edgeIdx, edgeRest, 3, bendIdx, bendRest, 2,
                          &cap, 1, 1.0f / 60.0f, 0.5f, 0.1f, 0.35f,
                          1.0f, 0.7f, 8, 1.0f, 0.012f);
    }
    /* Root must remain pinned; tip must be pushed outside capsule (z <= 0.04 - (0.08 + 0.012)) */
    if (fabsf(hairPos[0] - 0.0f) > 1e-6f || fabsf(hairPos[1] - 1.0f) > 1e-6f || fabsf(hairPos[2] - 0.0f) > 1e-6f) {
        printf("FAIL hair PBD root moved: (%f,%f,%f)\n", hairPos[0], hairPos[1], hairPos[2]);
        return 16;
    }
    const float seg01 = sqrtf((hairPos[3]-hairPos[0])*(hairPos[3]-hairPos[0]) +
                              (hairPos[4]-hairPos[1])*(hairPos[4]-hairPos[1]) +
                              (hairPos[5]-hairPos[2])*(hairPos[5]-hairPos[2]));
    const float dzTip = hairPos[8] - cap.az;
    if (!isfinite(hairPos[10]) || fabsf(seg01 - 0.1f) > 0.025f || dzTip > -0.08f) {
        printf("FAIL hair PBD constraint/capsule: seg01=%f v2=(%f,%f,%f)\n",
               seg01, hairPos[6], hairPos[7], hairPos[8]);
        return 17;
    }

    /* 10. Zero-Alloc Sheet Frames (uint32, uint16, and non-indexed) */
    const float sheetPos[12] = {
        0.0f, 1.0f, 0.0f,
        1.0f, 1.0f, 0.1f,
        1.0f, 0.0f, 0.2f,
        0.0f, 0.0f, 0.0f
    };
    const uint32_t sheetIdx32[6] = { 0, 2, 1,  0, 3, 2 };
    const uint16_t sheetIdx16[6] = { 0, 2, 1,  0, 3, 2 };
    float frames32[36] = {}, frames16[36] = {}, framesNI[27] = {};
    ffr_sheet_frames(sheetPos, sheetIdx32, 6, 4, 0, frames32);
    ffr_sheet_frames(sheetPos, reinterpret_cast<const uint32_t*>(sheetIdx16), 6, 4, 1, frames16);
    ffr_sheet_frames(sheetPos, nullptr, 0, 3, 0, framesNI);
    if (!verify_orthonormal_frames(frames32, 4, "u32") ||
        !verify_orthonormal_frames(frames16, 4, "u16") ||
        !verify_orthonormal_frames(framesNI, 3, "non-indexed")) {
        return 18;
    }
    for (int k = 0; k < 36; ++k) {
        if (fabsf(frames32[k] - frames16[k]) > 1e-6f) {
            printf("FAIL sheetFrames u32 vs u16 mismatch at %d\n", k);
            return 19;
        }
    }

    /* 11. Stock Hair Spring Physics (exact parity with hair-motion.js stepSpring) */
    FfrHairSpring spr = {};
    const float idMat3[9] = { 1,0,0,  0,1,0,  0,0,1 };
    float rawPos[3]  = { 0.12f, -0.06f, 0.0f };
    float rootPos[3] = { 0.0f, 0.0f, 0.0f };
    ffr_hair_spring_step(&spr, 1.0f / 60.0f, rawPos, rootPos, idMat3);
    if (!spr.started || spr.reset || fabsf(spr.shift[0]) > 1e-6f ||
        fabsf(spr.windDir[0] - 0.85f) > 1e-5f || fabsf(spr.windDir[2] - 0.53f) > 1e-5f) {
        printf("FAIL hair spring init: started=%d windDir=(%f,%f,%f)\n",
               spr.started, spr.windDir[0], spr.windDir[1], spr.windDir[2]);
        return 20;
    }
    for (int f = 1; f <= 10; ++f) {
        rootPos[2] += 0.08f; /* accelerate forward */
        rawPos[1]  += 0.005f;
        ffr_hair_spring_step(&spr, 1.0f / 60.0f, rawPos, rootPos, idMat3);
    }
    const float shiftMag = sqrtf(spr.shift[0]*spr.shift[0] + spr.shift[1]*spr.shift[1] + spr.shift[2]*spr.shift[2]);
    if (!isfinite(shiftMag) || shiftMag < 1e-4f || shiftMag > 0.0201f || fabsf(spr.wind - (10.0f / 60.0f)) > 1e-4f) {
        printf("FAIL hair spring motion: shiftMag=%f wind=%f\n", shiftMag, spr.wind);
        return 21;
    }
    /* Long frame (>0.25s) must reset spring cleanly */
    ffr_hair_spring_step(&spr, 0.5f, rawPos, rootPos, idMat3);
    if (fabsf(spr.shift[0]) > 1e-6f || fabsf(spr.shift[1]) > 1e-6f || fabsf(spr.shift[2]) > 1e-6f) {
        printf("FAIL hair spring long-dt reset\n");
        return 22;
    }

#ifdef FFR_TEST_TEX_MESH
    /* 12. Optional Texture & Mesh SIMD smoke checks when linked with full v1.1 engine */
    uint8_t tex2x2[16] = {
        255,0,0,255,   0,255,0,255,
        0,0,255,255,   255,255,255,255
    };
    uint8_t mip1x1[4] = {};
    ffr_tex_mip_alpha_weighted(tex2x2, 2, 2, mip1x1);
    if (mip1x1[3] != 255) {
        printf("FAIL tex mip alpha weighted\n");
        return 23;
    }
    uint32_t strip[4] = {0, 1, 2, 3};
    uint32_t trisOut[6] = {};
    if (ffr_destrip_u32(strip, 4, trisOut) != 6) {
        printf("FAIL mesh destrip\n");
        return 24;
    }
#endif

    FfrStats* st = ffr_stats_ptr();
    printf("OK: Native Desktop C++20 engine test passed (ver=0x%06x, simd=%u, iceHits=%d/441, "
           "uiQuads=%u, uiDraws=%u, collMeshes=%u, hairSteps=%u, rayTris=%u)\n",
           st->versionPacked, st->simdEnabled, iceHits,
           st->uiQuadsLastFrame, st->uiDrawsLastFrame,
           st->collMeshesCached, st->hairStepsLastFrame, st->rayTrisLastFrame);
    return 0;
}
