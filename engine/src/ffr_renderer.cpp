/*
 * FusionFall Reborn Open-Source Hybrid Engine - Post-FX HAL & World Label Batcher
 *
 * Clean-room freestanding C++20 WebGL2 / OpenGL 3.3 Core post-processing pipeline
 * (zero libc headers, zero heap allocations, uses only ffr_hal.h GL trampolines):
 *   - 3 GLSL 300 es fullscreen-triangle programs (gl_VertexID + 1 empty VAO):
 *       1. 4-tap alpha-encoded glow downsample (shader-200 / FFGlow downsample)
 *       2. 4-tap diagonal Kawase blur ping-pong pyramid at quarter-res (shader-202)
 *       3. Final composite + brightness/saturation/contrast/tint/vignette grading +
 *          8-element procedural anamorphic lens flare (shader-204 / FFGlow compose)
 *   - Single-pass pixel-snapped perspective 3D world label/nameplate projector
 *     (SIMD128 matrix-vector transform + distance-clamped scale, zero JS allocations)
 */

#include "../include/ffr_engine.h"
#include <stdint.h>
#include <stddef.h>

#if defined(__wasm_simd128__)
#include <wasm_simd128.h>
#define FFR_HAS_WASM_SIMD 1
#else
#define FFR_HAS_WASM_SIMD 0
#endif

namespace {

/* Shared fullscreen triangle vertex shader (WebGL2 #version 300 es + Desktop GL 3.3 Core shim) */
static const char kPostVertSrc[] =
    "#version 300 es\n"
    "out vec2 vUv;\n"
    "void main() {\n"
    "  float x = (gl_VertexID == 1) ? 3.0 : -1.0;\n"
    "  float y = (gl_VertexID == 2) ? 3.0 : -1.0;\n"
    "  vUv = vec2(x, y) * 0.5 + 0.5;\n"
    "  gl_Position = vec4(x, y, 0.0, 1.0);\n"
    "}\n";

/* Program 1: 4-tap +/-uTexel downsample extracting alpha-encoded glow (shader-200) */
static const char kPostDownFragSrc[] =
    "#version 300 es\n"
    "precision highp float;\n"
    "uniform sampler2D uSrc;\n"
    "uniform vec2 uTexel;\n"
    "uniform vec3 uTint;\n"
    "uniform float uPlain;\n"
    "in vec2 vUv;\n"
    "out vec4 o;\n"
    "void main() {\n"
    "  vec4 s = texture(uSrc, vUv + uTexel * vec2(-1.0, -1.0))\n"
    "         + texture(uSrc, vUv + uTexel * vec2( 1.0, -1.0))\n"
    "         + texture(uSrc, vUv + uTexel * vec2( 1.0,  1.0))\n"
    "         + texture(uSrc, vUv + uTexel * vec2(-1.0,  1.0));\n"
    "  vec4 a = s * 0.25;\n"
    "  o = vec4(a.rgb * uTint * mix(1.0 - a.a, 1.0, uPlain), 0.0);\n"
    "}\n";

/* Program 2: 4-tap diagonal Kawase blur pass (shader-202) */
static const char kPostBlurFragSrc[] =
    "#version 300 es\n"
    "precision highp float;\n"
    "uniform sampler2D uSrc;\n"
    "uniform vec2 uOff;\n"
    "uniform float uGain;\n"
    "in vec2 vUv;\n"
    "out vec4 o;\n"
    "void main() {\n"
    "  vec4 s = texture(uSrc, vUv + vec2(-uOff.x, -uOff.y))\n"
    "         + texture(uSrc, vUv + vec2( uOff.x, -uOff.y))\n"
    "         + texture(uSrc, vUv + vec2( uOff.x,  uOff.y))\n"
    "         + texture(uSrc, vUv + vec2(-uOff.x,  uOff.y));\n"
    "  o = s * uGain;\n"
    "}\n";

/* Program 3: Final composite + color grading + 8-element anamorphic lens flare (shader-204) */
static const char kPostCompFragSrc[] =
    "#version 300 es\n"
    "precision highp float;\n"
    "uniform sampler2D uSrc;\n"
    "uniform sampler2D uGlow;\n"
    "uniform vec3 uFilter;\n"
    "uniform float uGlowGain;\n"
    "uniform vec4 uGrade;\n"
    "uniform vec4 uGradeOpt;\n"
    "uniform vec4 uTintAmt;\n"
    "uniform vec4 uFlare;\n"
    "uniform vec3 uFlareColor;\n"
    "uniform vec4 uFlareTint;\n"
    "in vec2 vUv;\n"
    "out vec4 o;\n"
    "float ffDisc(vec2 uv, vec2 c, float r) {\n"
    "  return smoothstep(r, 0.0, length(uv - c));\n"
    "}\n"
    "float ffRing(vec2 uv, vec2 c, float r, float w) {\n"
    "  return smoothstep(w, 0.0, abs(length(uv - c) - r));\n"
    "}\n"
    "vec3 ffFlare(vec2 uv, vec2 src, vec3 t) {\n"
    "  vec3 f = t * (0.42 * ffDisc(uv, src, 0.20) + 0.85 * ffDisc(uv, src, 0.050));\n"
    "  vec2 s = uv - src;\n"
    "  f += t * (0.40 * exp(-abs(s.y) * 85.0) * exp(-abs(s.x) * 2.1));\n"
    "  f += t * vec3(0.80, 1.0, 0.82) * (0.30 * ffDisc(uv, -src * 0.35, 0.055));\n"
    "  f += t * vec3(0.55, 1.0, 0.68) * (0.24 * ffRing(uv, -src * 0.62, 0.100, 0.030));\n"
    "  f += t * vec3(0.90, 1.0, 0.72) * (0.26 * ffDisc(uv, -src * 0.90, 0.038));\n"
    "  f += t * vec3(0.45, 1.0, 0.88) * (0.20 * ffDisc(uv, -src * 1.30, 0.085));\n"
    "  f += t * vec3(0.72, 1.0, 0.60) * (0.16 * ffRing(uv, -src * 1.75, 0.055, 0.020));\n"
    "  f += t * (0.10 * ffRing(uv, -src * 0.50, 0.30, 0.075));\n"
    "  return f;\n"
    "}\n"
    "void main() {\n"
    "  vec3 col = texture(uSrc, vUv).rgb * uFilter + texture(uGlow, vUv).rgb * uGlowGain;\n"
    "  if (uGradeOpt.x > 0.5) {\n"
    "    col *= uGrade.x;\n"
    "    float luma = dot(col, vec3(0.299, 0.587, 0.114));\n"
    "    col = mix(vec3(luma), col, uGrade.y);\n"
    "    col = (col - 0.5) * uGrade.z + 0.5;\n"
    "    col = mix(col, col * uTintAmt.rgb, uTintAmt.w);\n"
    "    float vigR = length(vUv - 0.5) * 1.41421356;\n"
    "    col *= 1.0 - smoothstep(uGradeOpt.y, 1.0, vigR) * uGrade.w;\n"
    "  }\n"
    "  if (uFlare.z > 0.0001) {\n"
    "    vec2 asp = vec2(uFlare.w, 1.0);\n"
    "    vec3 f = ffFlare((vUv - 0.5) * 2.0 * asp, uFlare.xy * asp, uFlareColor) * uFlare.z;\n"
    "    float m = clamp(dot(f, vec3(0.299, 0.587, 0.114)) * uFlareTint.w, 0.0, 1.0);\n"
    "    col = mix(col, col * uFlareTint.rgb, m) + f;\n"
    "  }\n"
    "  o = vec4(col, 1.0);\n"
    "}\n";

/* GL handles for post-process pipeline */
static int32_t g_postReady = 0;
static int32_t g_postVao   = 0;
static int32_t g_progDown  = 0;
static int32_t g_progBlur  = 0;
static int32_t g_progComp  = 0;
static int32_t g_fbA       = 0;
static int32_t g_texA      = 0;
static int32_t g_fbB       = 0;
static int32_t g_texB      = 0;

/* Cached uniform locations */
static int32_t g_downUSrc      = -1;
static int32_t g_downUTexel    = -1;
static int32_t g_downUTint     = -1;
static int32_t g_downUPlain    = -1;

static int32_t g_blurUSrc      = -1;
static int32_t g_blurUOff      = -1;
static int32_t g_blurUGain     = -1;

static int32_t g_compUSrc        = -1;
static int32_t g_compUGlow       = -1;
static int32_t g_compUFilter     = -1;
static int32_t g_compUGlowGain   = -1;
static int32_t g_compUGrade      = -1;
static int32_t g_compUGradeOpt   = -1;
static int32_t g_compUTintAmt    = -1;
static int32_t g_compUFlare      = -1;
static int32_t g_compUFlareColor = -1;
static int32_t g_compUFlareTint  = -1;

/* Render target dimensions */
static int32_t g_fullW = 0;
static int32_t g_fullH = 0;
static int32_t g_qW    = 0;
static int32_t g_qH    = 0;

/* Post-process parameters (exact defaults matching FFGlow) */
static float   g_filterR        = 1.0f;
static float   g_filterG        = 1.0f;
static float   g_filterB        = 1.0f;
static float   g_glowGain       = 2.0f;
static float   g_tintR          = 0.078431375f;
static float   g_tintG          = 0.078431375f;
static float   g_tintB          = 0.078431375f;
static float   g_plainAmt       = 0.0f;
static int32_t g_blurIters      = 4;
static float   g_blurGain       = 0.45f;
static float   g_blurSpread     = 1.0f;

static int32_t g_gradeOn        = 0;
static float   g_gradeBri       = 1.0f;
static float   g_gradeSat       = 1.0f;
static float   g_gradeCon       = 1.0f;
static float   g_gradeVig       = 0.0f;
static float   g_gradeVigSoft   = 0.5f;
static float   g_gradeTintR     = 1.0f;
static float   g_gradeTintG     = 1.0f;
static float   g_gradeTintB     = 1.0f;
static float   g_gradeTintAmt   = 0.0f;

static float   g_flareX         = 0.0f;
static float   g_flareY         = 0.0f;
static float   g_flareIntensity = 0.0f;
static float   g_flareAspect    = 1.7777778f;
static float   g_flareColR      = 0.34f;
static float   g_flareColG      = 1.0f;
static float   g_flareColB      = 0.52f;
static float   g_flareTintR     = 0.52f;
static float   g_flareTintG     = 1.0f;
static float   g_flareTintB     = 0.68f;
static float   g_flareTintAmt   = 2.4f;

static int32_t compile_post_program(int32_t sharedVs, const char* fragSrc, uint32_t fragLen) {
    const int32_t fs = ffr_gl_create_shader(FFR_GL_FRAGMENT_SHADER);
    if (!fs) return 0;
    ffr_gl_shader_source(fs, fragSrc, fragLen);
    if (!ffr_gl_compile_shader(fs)) {
        ffr_gl_delete_shader(fs);
        return 0;
    }

    const int32_t prog = ffr_gl_create_program();
    if (!prog) {
        ffr_gl_delete_shader(fs);
        return 0;
    }

    ffr_gl_attach_shader(prog, sharedVs);
    ffr_gl_attach_shader(prog, fs);
    const int32_t linked = ffr_gl_link_program(prog);
    ffr_gl_delete_shader(fs);
    if (!linked) {
        ffr_gl_delete_program(prog);
        return 0;
    }
    return prog;
}

static void configure_target_tex(int32_t fb, int32_t tex, int32_t w, int32_t h) {
    ffr_gl_active_texture(FFR_GL_TEXTURE0);
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, tex);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MIN_FILTER, FFR_GL_LINEAR);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MAG_FILTER, FFR_GL_LINEAR);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_WRAP_S, FFR_GL_CLAMP_TO_EDGE);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_WRAP_T, FFR_GL_CLAMP_TO_EDGE);
    ffr_gl_tex_image_2d(FFR_GL_TEXTURE_2D, 0, FFR_GL_RGBA8, w, h,
                        FFR_GL_RGBA, FFR_GL_UNSIGNED_BYTE, nullptr, 0u);
    ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, fb);
    ffr_gl_framebuffer_texture_2d(FFR_GL_FRAMEBUFFER, FFR_GL_COLOR_ATTACHMENT0,
                                  FFR_GL_TEXTURE_2D, tex, 0);
}

static void reset_post_handles(void) {
    if (g_fbA)      { ffr_gl_delete_framebuffer(g_fbA); g_fbA = 0; }
    if (g_fbB)      { ffr_gl_delete_framebuffer(g_fbB); g_fbB = 0; }
    if (g_texA)     { ffr_gl_delete_texture(g_texA);    g_texA = 0; }
    if (g_texB)     { ffr_gl_delete_texture(g_texB);    g_texB = 0; }
    if (g_postVao)  { ffr_gl_delete_vao(g_postVao);     g_postVao = 0; }
    if (g_progDown) { ffr_gl_delete_program(g_progDown); g_progDown = 0; }
    if (g_progBlur) { ffr_gl_delete_program(g_progBlur); g_progBlur = 0; }
    if (g_progComp) { ffr_gl_delete_program(g_progComp); g_progComp = 0; }

    g_downUSrc = g_downUTexel = g_downUTint = g_downUPlain = -1;
    g_blurUSrc = g_blurUOff   = g_blurUGain = -1;
    g_compUSrc = g_compUGlow  = g_compUFilter = g_compUGlowGain = -1;
    g_compUGrade = g_compUGradeOpt = g_compUTintAmt = -1;
    g_compUFlare = g_compUFlareColor = g_compUFlareTint = -1;

    g_fullW = g_fullH = 0;
    g_qW = g_qH = 0;
    g_postReady = 0;
}

static void post_resize_internal(int32_t width, int32_t height) {
    const int32_t w  = (width  > 1) ? width  : 1;
    const int32_t h  = (height > 1) ? height : 1;
    const int32_t qW = (w >= 4) ? (w / 4) : 1;
    const int32_t qH = (h >= 4) ? (h / 4) : 1;

    g_fullW = w;
    g_fullH = h;
    if (!g_postReady) return;
    if (qW == g_qW && qH == g_qH) return;

    g_qW = qW;
    g_qH = qH;
    configure_target_tex(g_fbA, g_texA, g_qW, g_qH);
    configure_target_tex(g_fbB, g_texB, g_qW, g_qH);
    ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, 0);
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, 0);
}

} // namespace

extern "C" {

FFR_EXPORT int32_t ffr_post_init(void) {
    if (g_postReady) return 1;

    const int32_t vs = ffr_gl_create_shader(FFR_GL_VERTEX_SHADER);
    if (!vs) return 0;
    ffr_gl_shader_source(vs, kPostVertSrc, (uint32_t)(sizeof(kPostVertSrc) - 1u));
    if (!ffr_gl_compile_shader(vs)) {
        ffr_gl_delete_shader(vs);
        return 0;
    }

    g_progDown = compile_post_program(vs, kPostDownFragSrc, (uint32_t)(sizeof(kPostDownFragSrc) - 1u));
    g_progBlur = compile_post_program(vs, kPostBlurFragSrc, (uint32_t)(sizeof(kPostBlurFragSrc) - 1u));
    g_progComp = compile_post_program(vs, kPostCompFragSrc, (uint32_t)(sizeof(kPostCompFragSrc) - 1u));
    ffr_gl_delete_shader(vs);

    if (!g_progDown || !g_progBlur || !g_progComp) {
        reset_post_handles();
        return 0;
    }

    g_downUSrc      = ffr_gl_uniform_loc(g_progDown, "uSrc", 4u);
    g_downUTexel    = ffr_gl_uniform_loc(g_progDown, "uTexel", 6u);
    g_downUTint     = ffr_gl_uniform_loc(g_progDown, "uTint", 5u);
    g_downUPlain    = ffr_gl_uniform_loc(g_progDown, "uPlain", 6u);

    g_blurUSrc      = ffr_gl_uniform_loc(g_progBlur, "uSrc", 4u);
    g_blurUOff      = ffr_gl_uniform_loc(g_progBlur, "uOff", 4u);
    g_blurUGain     = ffr_gl_uniform_loc(g_progBlur, "uGain", 5u);

    g_compUSrc        = ffr_gl_uniform_loc(g_progComp, "uSrc", 4u);
    g_compUGlow       = ffr_gl_uniform_loc(g_progComp, "uGlow", 5u);
    g_compUFilter     = ffr_gl_uniform_loc(g_progComp, "uFilter", 7u);
    g_compUGlowGain   = ffr_gl_uniform_loc(g_progComp, "uGlowGain", 9u);
    g_compUGrade      = ffr_gl_uniform_loc(g_progComp, "uGrade", 6u);
    g_compUGradeOpt   = ffr_gl_uniform_loc(g_progComp, "uGradeOpt", 9u);
    g_compUTintAmt    = ffr_gl_uniform_loc(g_progComp, "uTintAmt", 8u);
    g_compUFlare      = ffr_gl_uniform_loc(g_progComp, "uFlare", 6u);
    g_compUFlareColor = ffr_gl_uniform_loc(g_progComp, "uFlareColor", 11u);
    g_compUFlareTint  = ffr_gl_uniform_loc(g_progComp, "uFlareTint", 10u);

    g_postVao = ffr_gl_create_vao();
    g_fbA     = ffr_gl_create_framebuffer();
    g_texA    = ffr_gl_create_texture();
    g_fbB     = ffr_gl_create_framebuffer();
    g_texB    = ffr_gl_create_texture();

    if (!g_postVao || !g_fbA || !g_texA || !g_fbB || !g_texB) {
        reset_post_handles();
        return 0;
    }

    g_postReady = 1;
    if (g_fullW > 0 && g_fullH > 0) {
        const int32_t w = g_fullW;
        const int32_t h = g_fullH;
        g_fullW = g_fullH = g_qW = g_qH = 0;
        post_resize_internal(w, h);
    }
    return 1;
}

FFR_EXPORT void ffr_post_dispose(void) {
    if (!g_postReady && !g_progDown && !g_progBlur && !g_progComp &&
        !g_postVao && !g_fbA && !g_fbB && !g_texA && !g_texB) {
        return;
    }
    reset_post_handles();
}

FFR_EXPORT void ffr_post_resize(int32_t width, int32_t height) {
    post_resize_internal(width, height);
}

FFR_EXPORT void ffr_post_set_params(float filterR, float filterG, float filterB,
                                    float glowGain,
                                    float tintR, float tintG, float tintB,
                                    float plainAmt, int32_t blurIters) {
    g_filterR  = filterR;
    g_filterG  = filterG;
    g_filterB  = filterB;
    g_glowGain = glowGain;
    g_tintR    = tintR;
    g_tintG    = tintG;
    g_tintB    = tintB;
    g_plainAmt = ffr_minf(1.0f, ffr_maxf(0.0f, plainAmt));
    if (blurIters < 0)       g_blurIters = 0;
    else if (blurIters > 16) g_blurIters = 16;
    else                     g_blurIters = blurIters;
}

FFR_EXPORT void ffr_post_set_blur(float blurGain, float blurSpread) {
    g_blurGain   = (blurGain > 0.0f) ? blurGain : 0.25f;
    g_blurSpread = (blurSpread >= 0.0f) ? blurSpread : 1.0f;
}

FFR_EXPORT void ffr_post_set_grade(float bri, float sat, float con, float vig,
                                   float tintR, float tintG, float tintB, float tintAmt) {
    g_gradeBri     = bri;
    g_gradeSat     = sat;
    g_gradeCon     = con;
    g_gradeVig     = vig;
    g_gradeTintR   = tintR;
    g_gradeTintG   = tintG;
    g_gradeTintB   = tintB;
    g_gradeTintAmt = tintAmt;
    g_gradeOn      = (bri != 1.0f || sat != 1.0f || con != 1.0f || vig > 0.0001f || tintAmt > 0.0001f) ? 1 : 0;
}

FFR_EXPORT void ffr_post_set_grade_opts(int32_t enabled, float vigSoft) {
    g_gradeOn      = enabled ? 1 : 0;
    g_gradeVigSoft = ffr_minf(0.999f, ffr_maxf(0.0f, vigSoft));
}

FFR_EXPORT void ffr_post_set_flare(float sunNdcX, float sunNdcY, float intensity, float aspect) {
    g_flareX         = sunNdcX;
    g_flareY         = sunNdcY;
    g_flareIntensity = (intensity > 0.0f) ? intensity : 0.0f;
    g_flareAspect    = (aspect > 0.01f) ? aspect : 1.7777778f;
}

FFR_EXPORT void ffr_post_set_flare_colors(float colR, float colG, float colB,
                                          float tintR, float tintG, float tintB, float tintAmt) {
    g_flareColR    = colR;
    g_flareColG    = colG;
    g_flareColB    = colB;
    g_flareTintR   = tintR;
    g_flareTintG   = tintG;
    g_flareTintB   = tintB;
    g_flareTintAmt = tintAmt;
}

FFR_EXPORT int32_t ffr_post_render(int32_t srcTexHandle, int32_t dstFboHandle,
                                   int32_t dstW, int32_t dstH) {
    if (!g_postReady || srcTexHandle <= 0 || dstW <= 0 || dstH <= 0) {
        return 0;
    }

    if (dstW != g_fullW || dstH != g_fullH || g_qW <= 0 || g_qH <= 0) {
        post_resize_internal(dstW, dstH);
    }

    int32_t draws = 0;

    ffr_gl_disable(FFR_GL_DEPTH_TEST);
    ffr_gl_disable(FFR_GL_CULL_FACE);
    ffr_gl_disable(FFR_GL_SCISSOR_TEST);
    ffr_gl_disable(FFR_GL_STENCIL_TEST);
    ffr_gl_disable(FFR_GL_BLEND);
    ffr_gl_depth_mask(0);
    ffr_gl_color_mask(1, 1, 1, 1);

    ffr_gl_bind_vao(g_postVao);

    /* Pass 1: Quarter-resolution 4-tap downsample & alpha-encoded glow extraction */
    ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, g_fbA);
    ffr_gl_viewport(0, 0, g_qW, g_qH);
    ffr_gl_use_program(g_progDown);
    ffr_gl_active_texture(FFR_GL_TEXTURE0);
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, srcTexHandle);
    ffr_gl_u1i(g_downUSrc, 0);
    ffr_gl_u2f(g_downUTexel, 1.0f / (float)dstW, 1.0f / (float)dstH);
    ffr_gl_u3f(g_downUTint, g_tintR, g_tintG, g_tintB);
    ffr_gl_u1f(g_downUPlain, g_plainAmt);
    ffr_gl_draw_arrays(FFR_GL_TRIANGLES, 0, 3);
    draws += 1;

    /* Pass 2: N ping-pong 4-tap diagonal Kawase blur iterations */
    int32_t curTex = g_texA;
    int32_t curFb  = g_fbA;
    int32_t altTex = g_texB;
    int32_t altFb  = g_fbB;

    if (g_blurIters > 0) {
        ffr_gl_use_program(g_progBlur);
        ffr_gl_active_texture(FFR_GL_TEXTURE0);
        ffr_gl_u1i(g_blurUSrc, 0);
        ffr_gl_u1f(g_blurUGain, g_blurGain);
        const float invQW = 1.0f / (float)g_qW;
        const float invQH = 1.0f / (float)g_qH;

        for (int32_t iter = 0; iter < g_blurIters; ++iter) {
            ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, altFb);
            ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, curTex);
            const float d = 0.5f + (float)iter * g_blurSpread;
            ffr_gl_u2f(g_blurUOff, d * invQW, d * invQH);
            ffr_gl_draw_arrays(FFR_GL_TRIANGLES, 0, 3);
            draws += 1;

            const int32_t tmpTex = curTex;
            const int32_t tmpFb  = curFb;
            curTex = altTex;
            curFb  = altFb;
            altTex = tmpTex;
            altFb  = tmpFb;
        }
    }

    /* Pass 3: Final composite + color grading + 8-element anamorphic lens flare */
    ffr_gl_bind_framebuffer(FFR_GL_FRAMEBUFFER, dstFboHandle);
    ffr_gl_viewport(0, 0, dstW, dstH);
    ffr_gl_use_program(g_progComp);
    ffr_gl_active_texture(FFR_GL_TEXTURE0);
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, srcTexHandle);
    ffr_gl_active_texture(FFR_GL_TEXTURE1);
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, curTex);
    ffr_gl_u1i(g_compUSrc, 0);
    ffr_gl_u1i(g_compUGlow, 1);
    ffr_gl_u3f(g_compUFilter, g_filterR, g_filterG, g_filterB);
    ffr_gl_u1f(g_compUGlowGain, g_glowGain);
    ffr_gl_u4f(g_compUGrade, g_gradeBri, g_gradeSat, g_gradeCon, g_gradeVig);
    ffr_gl_u4f(g_compUGradeOpt, g_gradeOn ? 1.0f : 0.0f, g_gradeVigSoft, 0.0f, 0.0f);
    ffr_gl_u4f(g_compUTintAmt, g_gradeTintR, g_gradeTintG, g_gradeTintB, g_gradeTintAmt);
    ffr_gl_u4f(g_compUFlare, g_flareX, g_flareY, g_flareIntensity, g_flareAspect);
    ffr_gl_u3f(g_compUFlareColor, g_flareColR, g_flareColG, g_flareColB);
    ffr_gl_u4f(g_compUFlareTint, g_flareTintR, g_flareTintG, g_flareTintB, g_flareTintAmt);
    ffr_gl_draw_arrays(FFR_GL_TRIANGLES, 0, 3);
    draws += 1;

    ffr_gl_active_texture(FFR_GL_TEXTURE1);
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, 0);
    ffr_gl_active_texture(FFR_GL_TEXTURE0);
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, 0);
    ffr_gl_bind_vao(0);
    ffr_gl_use_program(0);
    ffr_gl_depth_mask(1);
    return draws;
}

/*
 * Single-pass pixel-snapped perspective 3D world label/nameplate batcher.
 * Column-major viewProj16 (matching OpenGL / Three.js Matrix4.elements):
 *   inAnchors4[i*4 + 0..3] = (wx, wy, wz, baseWorldSize)
 *   outScreen4[i*4 + 0..3] = (snappedX, snappedY, clampedPxScale, visible01)
 */
FFR_EXPORT uint32_t ffr_project_world_labels(const float* viewProj16,
                                             float viewW, float viewH, float nearPlane,
                                             const float* inAnchors4, uint32_t count,
                                             float minPx, float maxPx,
                                             float* outScreen4) {
    if (!viewProj16 || !inAnchors4 || !outScreen4 || count == 0u) {
        return 0u;
    }

    const float halfW   = viewW * 0.5f;
    const float halfH   = viewH * 0.5f;
    const float minNear = (nearPlane > 1e-4f) ? nearPlane : 1e-4f;

    /*
     * Recover vertical projection focal factor proj11 = |P[1][1]| from row 1 of
     * column-major VP = P * V (camera view rows are orthonormal, so ||row1.xyz|| == |proj11|).
     */
    const float m1 = viewProj16[1];
    const float m5 = viewProj16[5];
    const float m9 = viewProj16[9];
    const float proj11 = ffr_sqrtf(m1 * m1 + m5 * m5 + m9 * m9);
    const float scaleFactor = proj11 * halfH;

#if FFR_HAS_WASM_SIMD
    const v128_t c0 = wasm_v128_load(viewProj16 + 0);
    const v128_t c1 = wasm_v128_load(viewProj16 + 4);
    const v128_t c2 = wasm_v128_load(viewProj16 + 8);
    const v128_t c3 = wasm_v128_load(viewProj16 + 12);
#else
    const float m0  = viewProj16[0],  m2  = viewProj16[2],  m3  = viewProj16[3];
    const float m4  = viewProj16[4],  m6  = viewProj16[6],  m7  = viewProj16[7];
    const float m8  = viewProj16[8],  m10 = viewProj16[10], m11 = viewProj16[11];
    const float m12 = viewProj16[12], m13 = viewProj16[13], m14 = viewProj16[14], m15 = viewProj16[15];
#endif

    uint32_t visibleCount = 0u;

    for (uint32_t i = 0u; i < count; ++i) {
        const float* in  = inAnchors4 + i * 4u;
        float*       out = outScreen4 + i * 4u;

        const float wx       = in[0];
        const float wy       = in[1];
        const float wz       = in[2];
        const float baseSize = in[3];

        float cx, cy, cz, cw;
#if FFR_HAS_WASM_SIMD
        v128_t clip = wasm_f32x4_add(
            wasm_f32x4_add(wasm_f32x4_mul(c0, wasm_f32x4_splat(wx)),
                           wasm_f32x4_mul(c1, wasm_f32x4_splat(wy))),
            wasm_f32x4_add(wasm_f32x4_mul(c2, wasm_f32x4_splat(wz)), c3));
        cx = wasm_f32x4_extract_lane(clip, 0);
        cy = wasm_f32x4_extract_lane(clip, 1);
        cz = wasm_f32x4_extract_lane(clip, 2);
        cw = wasm_f32x4_extract_lane(clip, 3);
#else
        cx = m0 * wx + m4 * wy + m8  * wz + m12;
        cy = m1 * wx + m5 * wy + m9  * wz + m13;
        cz = m2 * wx + m6 * wy + m10 * wz + m14;
        cw = m3 * wx + m7 * wy + m11 * wz + m15;
#endif

        if (cw <= minNear || ffr_fabsf(cx) > cw || ffr_fabsf(cy) > cw || ffr_fabsf(cz) > cw) {
            out[0] = 0.0f;
            out[1] = 0.0f;
            out[2] = 0.0f;
            out[3] = 0.0f;
            continue;
        }

        const float invW = 1.0f / cw;
        const float ndcX = cx * invW;
        const float ndcY = cy * invW;

        const float sx = (ndcX + 1.0f) * halfW;
        const float sy = (1.0f - ndcY) * halfH;

        const float rawPx = baseSize * scaleFactor * invW;
        const float pxScale = ffr_minf(maxPx, ffr_maxf(minPx, rawPx));

        out[0] = ffr_floorf(sx + 0.5f);
        out[1] = ffr_floorf(sy + 0.5f);
        out[2] = pxScale;
        out[3] = 1.0f;
        visibleCount += 1u;
    }

    return visibleCount;
}

} // extern "C"
