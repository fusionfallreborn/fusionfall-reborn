/*
 * FusionFall Reborn Open-Source Hybrid Engine - 9-Mode Analytical Single-Canvas GPU UI
 *
 * Clean-room C++20 WebGL2 / OpenGL ES 3.0 batched 2D UI compositor:
 *   Mode 0: Textured sprite / atlas / 9-slice (optional pixel snap + alpha mask)
 *   Mode 1: Anti-aliased SDF rounded rectangle + optional crisp border
 *   Mode 2: 4-tap rotated-grid supersampled SDF text + single/dual outline stroke
 *   Mode 3: Analytical erf1 Gaussian SDF text drop-shadow (single pass)
 *   Mode 4: Analytical erf2 6-step Gaussian outer box-shadow on rounded rects
 *   Mode 5: Analytical erf2 6-step Gaussian inset box-shadow on rounded rects
 *   Mode 6: Anti-aliased procedural circular loading spinner
 *   Mode 7: Anti-aliased procedural diagonal animated progress stripes
 *   Mode 8: Direct grayscale & RGB LCD subpixel glyph atlas rendering
 *
 * All geometry sits in a static 128-byte/vertex linear-memory array so each frame
 * issues ONE zero-copy bufferSubData upload straight from WASM memory.
 */

#include "../include/ffr_engine.h"

extern FfrStats g_ffrStats;

namespace {

static const char kUiVertSrc[] =
    "#version 300 es\n"
    "layout(location = 0) in vec4 a0;\n"
    "layout(location = 1) in vec4 a1;\n"
    "layout(location = 2) in vec4 a2;\n"
    "layout(location = 3) in vec4 a3;\n"
    "layout(location = 4) in vec4 a4;\n"
    "layout(location = 5) in vec4 a5;\n"
    "layout(location = 6) in vec4 a6;\n"
    "layout(location = 7) in vec4 a7;\n"
    "uniform vec2 uView;\n"
    "out vec2 vUv;\n"
    "out vec2 vLoc;\n"
    "flat out vec2 vSize;\n"
    "out vec4 vCol;\n"
    "flat out vec4 vCol2;\n"
    "flat out vec4 vRad;\n"
    "flat out vec4 vP;\n"
    "flat out vec4 vFx;\n"
    "flat out vec4 vClip;\n"
    "void main() {\n"
    "  gl_Position = vec4(a0.x / uView.x * 2.0 - 1.0, 1.0 - a0.y / uView.y * 2.0, 0.0, 1.0);\n"
    "  vUv = a0.zw;\n"
    "  vLoc = a1.xy;\n"
    "  vSize = a1.zw;\n"
    "  vCol = a2;\n"
    "  vCol2 = a3;\n"
    "  vRad = a4;\n"
    "  vP = a5;\n"
    "  vFx = a6;\n"
    "  vClip = a7;\n"
    "}\n";

static const char kUiFragSrc[] =
    "#version 300 es\n"
    "precision highp float;\n"
    "uniform sampler2D uTex;\n"
    "uniform float uCanvasH;\n"
    "uniform float uTextBias;\n"
    "uniform float uTextGamma;\n"
    "uniform float uTextSS;\n"
    "uniform float uTextSoft;\n"
    "uniform mat4 uCM;\n"
    "uniform vec4 uCMo;\n"
    "uniform float uCMOn;\n"
    "in vec2 vUv;\n"
    "in vec2 vLoc;\n"
    "flat in vec2 vSize;\n"
    "in vec4 vCol;\n"
    "flat in vec4 vCol2;\n"
    "flat in vec4 vRad;\n"
    "flat in vec4 vP;\n"
    "flat in vec4 vFx;\n"
    "flat in vec4 vClip;\n"
    "out vec4 o;\n"
    "\n"
    "float pickR(vec2 p, vec4 r) {\n"
    "  return p.x < 0.0 ? (p.y < 0.0 ? r.x : r.w) : (p.y < 0.0 ? r.y : r.z);\n"
    "}\n"
    "float sdRound(vec2 loc, vec2 size, vec4 rad) {\n"
    "  vec2 h = size * 0.5;\n"
    "  vec2 p = loc - h;\n"
    "  float r = min(pickR(p, rad), min(h.x, h.y));\n"
    "  vec2 q = abs(p) - h + r;\n"
    "  return min(max(q.x, q.y), 0.0) + length(max(q, 0.0)) - r;\n"
    "}\n"
    "float cover(float d, float px) { return clamp(0.5 - d / px, 0.0, 1.0); }\n"
    "vec2 erf2(vec2 x) {\n"
    "  vec2 s = sign(x), a = abs(x);\n"
    "  x = 1.0 + (0.278393 + (0.230389 + 0.078108 * (a * a)) * a) * a;\n"
    "  x *= x;\n"
    "  return s - s / (x * x);\n"
    "}\n"
    "float erf1(float x) { return erf2(vec2(x, 0.0)).x; }\n"
    "float gauss(float x, float sigma) {\n"
    "  return exp(-(x * x) / (2.0 * sigma * sigma)) / (2.5066282746 * sigma);\n"
    "}\n"
    "float shadowSliceX(float x, float y, float sigma, float corner, vec2 halfSize) {\n"
    "  float delta = min(halfSize.y - corner - abs(y), 0.0);\n"
    "  float curved = halfSize.x - corner + sqrt(max(0.0, corner * corner - delta * delta));\n"
    "  vec2 integral = 0.5 + 0.5 * erf2((x + vec2(-curved, curved)) * (0.70710678 / sigma));\n"
    "  return integral.y - integral.x;\n"
    "}\n"
    "float boxShadow(vec2 lower, vec2 upper, vec2 pt, float sigma, float corner) {\n"
    "  vec2 center = (lower + upper) * 0.5;\n"
    "  vec2 halfSize = (upper - lower) * 0.5;\n"
    "  corner = min(corner, min(halfSize.x, halfSize.y));\n"
    "  pt -= center;\n"
    "  float lo = pt.y - halfSize.y;\n"
    "  float hi = pt.y + halfSize.y;\n"
    "  float s0 = clamp(-3.0 * sigma, lo, hi);\n"
    "  float s1 = clamp(3.0 * sigma, lo, hi);\n"
    "  float stepY = (s1 - s0) / 6.0;\n"
    "  float y = s0 + stepY * 0.5;\n"
    "  float acc = 0.0;\n"
    "  for (int i = 0; i < 6; ++i) {\n"
    "    acc += shadowSliceX(pt.x, pt.y - y, sigma, corner, halfSize) * gauss(y, sigma) * stepY;\n"
    "    y += stepY;\n"
    "  }\n"
    "  return acc;\n"
    "}\n"
    "float sdfSample(vec2 uv, float isMsdf) {\n"
    "  vec3 s = texture(uTex, uv).rgb;\n"
    "  return isMsdf > 0.5 ? max(min(s.r, s.g), min(max(s.r, s.g), s.b)) : s.r;\n"
    "}\n"
    "float sdfCov(vec2 uv, float thr, float soft, float isMsdf) {\n"
    "  return smoothstep(thr - soft, thr + soft, sdfSample(uv, isMsdf));\n"
    "}\n"
    "float sdfCover(vec2 uv, float thr, float w, float isMsdf) {\n"
    "  if (uTextSS < 0.5) {\n"
    "    return clamp((sdfSample(uv, isMsdf) - thr) / (2.0 * w * uTextSoft) + 0.5, 0.0, 1.0);\n"
    "  }\n"
    "  vec2 ox = dFdx(uv), oy = dFdy(uv);\n"
    "  vec2 s1 = 0.125 * ox + 0.375 * oy;\n"
    "  vec2 s2 = 0.375 * ox - 0.125 * oy;\n"
    "  return 0.25 * (sdfCov(uv + s1, thr, w, isMsdf) + sdfCov(uv - s1, thr, w, isMsdf)\n"
    "               + sdfCov(uv + s2, thr, w, isMsdf) + sdfCov(uv - s2, thr, w, isMsdf));\n"
    "}\n"
    "void main() {\n"
    "  int mode = int(vP.x + 0.5);\n"
    "  float px = max(length(vec2(length(dFdx(vLoc)), length(dFdy(vLoc)))) * 0.70710678, 1e-4);\n"
    "  vec4 c = vCol;\n"
    "  float a = 1.0;\n"
    "  if (mode == 0) {\n"
    "    vec2 uv = vUv;\n"
    "    if (vP.y > 0.5) {\n"
    "      vec2 ts = vec2(textureSize(uTex, 0));\n"
    "      uv = (floor(uv * ts) + 0.5) / ts;\n"
    "    }\n"
    "    if (vFx.w > 0.5) uv = clamp(uv, vRad.xy, vRad.zw);\n"
    "    c = texture(uTex, uv);\n"
    "    c = vP.z > 0.5 ? vCol * c.a : c * vCol;\n"
    "  } else if (mode == 1) {\n"
    "    float d = sdRound(vLoc, vSize, vRad);\n"
    "    a = cover(d, px);\n"
    "    float bw = vP.y;\n"
    "    if (bw > 0.0) {\n"
    "      vec4 ri = max(vRad - bw, 0.0);\n"
    "      float di = sdRound(vLoc - vec2(bw), vSize - vec2(2.0 * bw), ri);\n"
    "      float inner = cover(di, px);\n"
    "      c = mix(vCol2, vCol, inner);\n"
    "    }\n"
    "  } else if (mode == 2 || mode == 3) {\n"
    "    float isMsdf = vP.w;\n"
    "    float sd = sdfSample(vUv, isMsdf);\n"
    "    float w = max(fwidth(sd), 0.0001);\n"
    "    float thr = 0.5 - uTextBias * min(w, 0.3);\n"
    "    if (mode == 2) {\n"
    "      float ink = pow(sdfCover(vUv, thr, w * 0.5, isMsdf), uTextGamma);\n"
    "      float strokePx = vP.y;\n"
    "      if (strokePx > 0.0 && vP.z > 0.5) {\n"
    "        float outer = sdfCover(vUv, thr - strokePx * w, w * 0.5, isMsdf);\n"
    "        float inner = sdfCover(vUv, thr + strokePx * w, w * 0.5, isMsdf);\n"
    "        float band = clamp(outer - inner, 0.0, 1.0);\n"
    "        c = vCol * inner + vCol2 * band;\n"
    "        a = 1.0;\n"
    "      } else if (strokePx > 0.0) {\n"
    "        float st = sdfCover(vUv, thr - strokePx * w, w * 0.5, isMsdf);\n"
    "        c = vCol * ink + vCol2 * st * (1.0 - ink);\n"
    "        a = 1.0;\n"
    "      } else {\n"
    "        a = ink;\n"
    "      }\n"
    "    } else {\n"
    "      float sigma = vP.y;\n"
    "      float dist = (sd - thr) / w;\n"
    "      a = sigma > 0.05 ? 0.5 + 0.5 * erf1(dist / (sigma * 1.41421356)) : sdfCover(vUv, thr, w * 0.5, isMsdf);\n"
    "    }\n"
    "  } else if (mode == 4) {\n"
    "    vec2 off = vP.yz;\n"
    "    float spread = vP.w;\n"
    "    float sigma = vFx.w;\n"
    "    vec2 lower = off - vec2(spread);\n"
    "    vec2 upper = off + vSize + vec2(spread);\n"
    "    vec4 cr = max(vRad + vec4(spread), 0.0);\n"
    "    a = sigma < 0.05\n"
    "      ? cover(sdRound(vLoc - lower, upper - lower, cr), px)\n"
    "      : boxShadow(lower, upper, vLoc, sigma, pickR(vLoc - (lower + upper) * 0.5, cr));\n"
    "    a *= 1.0 - cover(sdRound(vLoc, vSize, vRad), px);\n"
    "  } else if (mode == 5) {\n"
    "    vec2 off = vP.yz;\n"
    "    float spread = vP.w;\n"
    "    float sigma = vFx.w;\n"
    "    vec2 lower = off + vec2(spread);\n"
    "    vec2 upper = off + vSize - vec2(spread);\n"
    "    vec4 cr = max(vRad - vec4(spread), 0.0);\n"
    "    float inside = sigma < 0.05\n"
    "      ? cover(sdRound(vLoc - lower, upper - lower, cr), px)\n"
    "      : boxShadow(lower, upper, vLoc, sigma, pickR(vLoc - (lower + upper) * 0.5, cr));\n"
    "    a = (1.0 - inside) * cover(sdRound(vLoc, vSize, vRad), px);\n"
    "  } else if (mode == 6) {\n"
    "    vec2 p = vLoc - vSize * 0.5;\n"
    "    float R = vSize.x * 0.5;\n"
    "    float d = length(p);\n"
    "    float bw = vP.y;\n"
    "    a = cover(d - R, px) * (1.0 - cover(d - (R - bw), px));\n"
    "    if (abs(p.x) <= -p.y) c = vCol2;\n"
    "  } else if (mode == 7) {\n"
    "    float ang = vP.y;\n"
    "    vec2 dir = vec2(sin(ang), -cos(ang));\n"
    "    float L = abs(vSize.x * sin(ang)) + abs(vSize.y * cos(ang));\n"
    "    float t = dot(vLoc - vSize * 0.5, dir) + L * 0.5;\n"
    "    float period = max(vP.z, 1.0);\n"
    "    float on = vP.w;\n"
    "    float m = mod(t, period);\n"
    "    float edge = min(m, on - m);\n"
    "    float back = period - m;\n"
    "    a = m < on ? clamp(min(edge, back) / px + 0.5, 0.0, 1.0)\n"
    "               : clamp(0.5 - min(m - on, back) / px, 0.0, 1.0);\n"
    "    a *= cover(sdRound(vLoc, vSize, vRad), px);\n"
    "  } else if (mode == 8) {\n"
    "    vec4 cov = texture(uTex, vUv);\n"
    "    if (vP.y > 0.5) {\n"
    "      vec2 cp = vec2(gl_FragCoord.x, uCanvasH - gl_FragCoord.y);\n"
    "      if (vFx.z > 0.0) cov *= cover(sdRound(cp - vClip.xy, vClip.zw - vClip.xy, vec4(vFx.z)), 1.0);\n"
    "      o = vP.y > 1.5 ? vec4(vCol.rgb * cov.rgb, vCol.a * cov.a) : vec4(cov.rgb * vCol.a, cov.a * vCol.a);\n"
    "      return;\n"
    "    }\n"
    "    a = cov.a;\n"
    "  }\n"
    "  vec2 fp = vec2(gl_FragCoord.x, uCanvasH - gl_FragCoord.y);\n"
    "  if (vFx.z > 0.0) {\n"
    "    a *= cover(sdRound(fp - vClip.xy, vClip.zw - vClip.xy, vec4(vFx.z)), 1.0);\n"
    "  }\n"
    "  if (uCMOn > 0.5) {\n"
    "    float al = c.a;\n"
    "    vec3 un = al > 0.0001 ? c.rgb / al : vec3(0.0);\n"
    "    vec4 cv = clamp(uCM * vec4(un, al) + uCMo, 0.0, 1.0);\n"
    "    c = vec4(cv.rgb * cv.a, cv.a);\n"
    "  }\n"
    "  vec3 rgb = c.rgb;\n"
    "  if (vFx.y > 0.0) {\n"
    "    rgb = mix(rgb, vec3(dot(rgb, vec3(0.2126, 0.7152, 0.0722))), vFx.y);\n"
    "  }\n"
    "  rgb = min(rgb * vFx.x, max(vec3(c.a), rgb));\n"
    "  o = vec4(rgb, c.a) * a;\n"
    "  if (!(mode == 0 && vP.w > 0.5) && o.a < 0.0005 && max(o.r, max(o.g, o.b)) < 0.0005) discard;\n"
    "}\n";

struct UiBatch {
    int32_t  texHandle;
    uint32_t firstQuad;
    uint32_t quadCount;
};

alignas(16) static FfrUiVertex g_verts[FFR_UI_MAX_VERTS];
alignas(16) static uint16_t    g_indices[FFR_UI_MAX_INDICES];
static UiBatch                 g_batches[FFR_UI_MAX_BATCHES];

static int32_t  g_uiReady    = 0;
static int32_t  g_prog       = 0;
static int32_t  g_vao        = 0;
static int32_t  g_vbo        = 0;
static int32_t  g_ibo        = 0;
static int32_t  g_whiteTex   = 0;
static int32_t  g_uView      = -1;
static int32_t  g_uTex       = -1;
static int32_t  g_uCanvasH   = -1;
static int32_t  g_uTextBias  = -1;
static int32_t  g_uTextGamma = -1;
static int32_t  g_uTextSS    = -1;
static int32_t  g_uTextSoft  = -1;
static int32_t  g_uCM        = -1;
static int32_t  g_uCMo       = -1;
static int32_t  g_uCMOn      = -1;

static uint32_t g_quadCount  = 0;
static uint32_t g_batchCount = 0;

static float g_viewW     = 1280.0f;
static float g_viewH     = 720.0f;
static float g_dpr       = 1.0f;
static float g_bright    = 1.0f;
static float g_desat     = 0.0f;
static float g_clipX0    = 0.0f;
static float g_clipY0    = 0.0f;
static float g_clipX1    = 0.0f;
static float g_clipY1    = 0.0f;
static float g_clipRad   = 0.0f;

static float g_textBias  = 0.04f;
static float g_textGamma = 1.0f;
static float g_textSS    = 1.0f;
static float g_textSoft  = 1.0f;

static float g_cmMat[16] = {
    1.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 1.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 1.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 1.0f,
};
static float g_cmOff[4] = {0.0f, 0.0f, 0.0f, 0.0f};
static float g_cmOn     = 0.0f;

static inline void unpack_premul_rgba(uint32_t rgba, float& r, float& g, float& b, float& a) {
    a = (float)(rgba & 0xFFu) * (1.0f / 255.0f);
    r = (float)((rgba >> 24) & 0xFFu) * (1.0f / 255.0f) * a;
    g = (float)((rgba >> 16) & 0xFFu) * (1.0f / 255.0f) * a;
    b = (float)((rgba >> 8)  & 0xFFu) * (1.0f / 255.0f) * a;
}

static inline void push_quad(float x, float y, float w, float h,
                             float lx0, float ly0, float lx1, float ly1,
                             float bw, float bh,
                             float u0, float v0, float u1, float v1,
                             uint32_t rgba1, uint32_t rgba2,
                             float rTL, float rTR, float rBR, float rBL,
                             float mode, float p1, float p2, float p3,
                             float sigma, int32_t texHandle) {
    if (g_quadCount >= FFR_UI_MAX_QUADS) return;
    if (texHandle <= 0) texHandle = g_whiteTex;

    if (g_batchCount > 0 && g_batches[g_batchCount - 1].texHandle == texHandle) {
        g_batches[g_batchCount - 1].quadCount += 1u;
    } else if (g_batchCount < FFR_UI_MAX_BATCHES) {
        g_batches[g_batchCount++] = {texHandle, g_quadCount, 1u};
    } else {
        return;
    }

    float r1, g1, b1, a1, r2, g2, b2, a2;
    unpack_premul_rgba(rgba1, r1, g1, b1, a1);
    unpack_premul_rgba(rgba2, r2, g2, b2, a2);

    const float sx = x * g_dpr, sy = y * g_dpr;
    const float sw = w * g_dpr, sh = h * g_dpr;
    const float sbw = bw * g_dpr, sbh = bh * g_dpr;
    const float slx0 = lx0 * g_dpr, sly0 = ly0 * g_dpr;
    const float slx1 = lx1 * g_dpr, sly1 = ly1 * g_dpr;
    /* Mode 0 uses vRad as normalized atlas UV clamp bounds and vFx.w as clamp enable flag (no DPR scale). */
    const float radScale = (mode < 0.5f) ? 1.0f : g_dpr;
    const float srTL = rTL * radScale, srTR = rTR * radScale, srBR = rBR * radScale, srBL = rBL * radScale;
    const float sSigma = sigma * radScale;

    FfrUiVertex* v = g_verts + g_quadCount * 4u;
    const float xs[4]  = {sx, sx + sw, sx + sw, sx};
    const float ys[4]  = {sy, sy, sy + sh, sy + sh};
    const float lxs[4] = {slx0, slx1, slx1, slx0};
    const float lys[4] = {sly0, sly0, sly1, sly1};
    const float us[4]  = {u0, u1, u1, u0};
    const float vs[4]  = {v0, v0, v1, v1};

    for (int i = 0; i < 4; ++i) {
        FfrUiVertex& dst = v[i];
        dst.x = xs[i]; dst.y = ys[i]; dst.u = us[i]; dst.v = vs[i];
        dst.lx = lxs[i]; dst.ly = lys[i]; dst.w = sbw; dst.h = sbh;
        dst.r = r1; dst.g = g1; dst.b = b1; dst.a = a1;
        dst.r2 = r2; dst.g2 = g2; dst.b2 = b2; dst.a2 = a2;
        dst.radTL = srTL; dst.radTR = srTR; dst.radBR = srBR; dst.radBL = srBL;
        dst.mode = mode; dst.p1 = p1; dst.p2 = p2; dst.p3 = p3;
        dst.bright = g_bright; dst.desat = g_desat; dst.clipRad = g_clipRad * g_dpr; dst.sigma = sSigma;
        dst.clipX0 = g_clipX0 * g_dpr; dst.clipY0 = g_clipY0 * g_dpr;
        dst.clipX1 = g_clipX1 * g_dpr; dst.clipY1 = g_clipY1 * g_dpr;
    }

    g_quadCount += 1u;
}

} // namespace

extern "C" {

FFR_EXPORT int32_t ffr_ui_init(void) {
    if (g_uiReady) return 1;

    /* Pre-fill static quad index buffer (6 indices per quad) */
    for (uint32_t q = 0; q < FFR_UI_MAX_QUADS; ++q) {
        const uint16_t base = (uint16_t)(q * 4u);
        g_indices[q * 6u + 0u] = base + 0u;
        g_indices[q * 6u + 1u] = base + 1u;
        g_indices[q * 6u + 2u] = base + 2u;
        g_indices[q * 6u + 3u] = base + 0u;
        g_indices[q * 6u + 4u] = base + 2u;
        g_indices[q * 6u + 5u] = base + 3u;
    }

    const int32_t vs = ffr_gl_create_shader(FFR_GL_VERTEX_SHADER);
    ffr_gl_shader_source(vs, kUiVertSrc, (uint32_t)(sizeof(kUiVertSrc) - 1u));
    if (!ffr_gl_compile_shader(vs)) {
        ffr_gl_delete_shader(vs);
        return 0;
    }

    const int32_t fs = ffr_gl_create_shader(FFR_GL_FRAGMENT_SHADER);
    ffr_gl_shader_source(fs, kUiFragSrc, (uint32_t)(sizeof(kUiFragSrc) - 1u));
    if (!ffr_gl_compile_shader(fs)) {
        ffr_gl_delete_shader(vs);
        ffr_gl_delete_shader(fs);
        return 0;
    }

    g_prog = ffr_gl_create_program();
    ffr_gl_attach_shader(g_prog, vs);
    ffr_gl_attach_shader(g_prog, fs);
    const int32_t linked = ffr_gl_link_program(g_prog);
    ffr_gl_delete_shader(vs);
    ffr_gl_delete_shader(fs);
    if (!linked) {
        ffr_gl_delete_program(g_prog);
        g_prog = 0;
        return 0;
    }

    g_uView      = ffr_gl_uniform_loc(g_prog, "uView", 5);
    g_uTex       = ffr_gl_uniform_loc(g_prog, "uTex", 4);
    g_uCanvasH   = ffr_gl_uniform_loc(g_prog, "uCanvasH", 8);
    g_uTextBias  = ffr_gl_uniform_loc(g_prog, "uTextBias", 9);
    g_uTextGamma = ffr_gl_uniform_loc(g_prog, "uTextGamma", 10);
    g_uTextSS    = ffr_gl_uniform_loc(g_prog, "uTextSS", 7);
    g_uTextSoft  = ffr_gl_uniform_loc(g_prog, "uTextSoft", 9);
    g_uCM        = ffr_gl_uniform_loc(g_prog, "uCM", 3);
    g_uCMo       = ffr_gl_uniform_loc(g_prog, "uCMo", 4);
    g_uCMOn      = ffr_gl_uniform_loc(g_prog, "uCMOn", 5);

    g_vao = ffr_gl_create_vao();
    g_vbo = ffr_gl_create_buffer();
    g_ibo = ffr_gl_create_buffer();

    ffr_gl_bind_vao(g_vao);
    ffr_gl_bind_buffer(FFR_GL_ARRAY_BUFFER, g_vbo);
    ffr_gl_buffer_data(FFR_GL_ARRAY_BUFFER, nullptr, (uint32_t)sizeof(g_verts), FFR_GL_STREAM_DRAW);

    ffr_gl_bind_buffer(FFR_GL_ELEMENT_ARRAY_BUFFER, g_ibo);
    ffr_gl_buffer_data(FFR_GL_ELEMENT_ARRAY_BUFFER, g_indices, (uint32_t)sizeof(g_indices), FFR_GL_STATIC_DRAW);

    for (uint32_t loc = 0; loc < 8u; ++loc) {
        ffr_gl_enable_attrib(loc);
        ffr_gl_attrib_ptr(loc, 4, FFR_GL_FLOAT, 0, (int32_t)sizeof(FfrUiVertex), loc * 16u);
    }
    ffr_gl_bind_vao(0);

    static const uint8_t kWhitePx[4] = {255u, 255u, 255u, 255u};
    g_whiteTex = ffr_gl_create_texture();
    ffr_gl_active_texture(FFR_GL_TEXTURE0);
    ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, g_whiteTex);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MIN_FILTER, FFR_GL_NEAREST);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_MAG_FILTER, FFR_GL_NEAREST);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_WRAP_S, FFR_GL_CLAMP_TO_EDGE);
    ffr_gl_tex_param_i(FFR_GL_TEXTURE_2D, FFR_GL_TEXTURE_WRAP_T, FFR_GL_CLAMP_TO_EDGE);
    ffr_gl_tex_image_2d(FFR_GL_TEXTURE_2D, 0, FFR_GL_RGBA8, 1, 1, FFR_GL_RGBA, FFR_GL_UNSIGNED_BYTE, kWhitePx, 4u);

    g_uiReady = 1;
    return 1;
}

FFR_EXPORT void ffr_ui_dispose(void) {
    if (!g_uiReady) return;
    if (g_whiteTex) { ffr_gl_delete_texture(g_whiteTex); g_whiteTex = 0; }
    if (g_ibo)      { ffr_gl_delete_buffer(g_ibo); g_ibo = 0; }
    if (g_vbo)      { ffr_gl_delete_buffer(g_vbo); g_vbo = 0; }
    if (g_vao)      { ffr_gl_delete_vao(g_vao); g_vao = 0; }
    if (g_prog)     { ffr_gl_delete_program(g_prog); g_prog = 0; }
    g_uiReady = 0;
}

FFR_EXPORT void ffr_ui_begin(float viewW, float viewH, float dpr) {
    g_viewW      = (viewW > 1.0f) ? viewW : 1.0f;
    g_viewH      = (viewH > 1.0f) ? viewH : 1.0f;
    g_dpr        = (dpr > 0.25f) ? dpr : 1.0f;
    g_quadCount  = 0u;
    g_batchCount = 0u;
    g_bright     = 1.0f;
    g_desat      = 0.0f;
    g_clipRad    = 0.0f;
}

FFR_EXPORT void ffr_ui_set_clip(float x0, float y0, float x1, float y1, float radius) {
    g_clipX0 = x0; g_clipY0 = y0; g_clipX1 = x1; g_clipY1 = y1;
    g_clipRad = (radius > 0.0f) ? radius : 0.001f;
}

FFR_EXPORT void ffr_ui_clear_clip(void) {
    g_clipRad = 0.0f;
}

FFR_EXPORT void ffr_ui_set_fx(float brightness, float desat) {
    g_bright = brightness;
    g_desat  = desat;
}

FFR_EXPORT void ffr_ui_set_text_params(float bias, float gamma, float supersample, float soft) {
    g_textBias  = bias;
    g_textGamma = gamma;
    g_textSS    = supersample;
    g_textSoft  = soft;
}

FFR_EXPORT void ffr_ui_set_color_matrix(const float* mat16, const float* off4, int32_t enabled) {
    if (mat16) {
        for (int i = 0; i < 16; ++i) g_cmMat[i] = mat16[i];
    } else if (!enabled) {
        for (int i = 0; i < 16; ++i) g_cmMat[i] = ((i % 5) == 0) ? 1.0f : 0.0f;
    }
    if (off4) {
        for (int i = 0; i < 4; ++i) g_cmOff[i] = off4[i];
    } else if (!enabled) {
        for (int i = 0; i < 4; ++i) g_cmOff[i] = 0.0f;
    }
    g_cmOn = enabled ? 1.0f : 0.0f;
}

FFR_EXPORT void ffr_ui_rect(float x, float y, float w, float h,
                            float rTL, float rTR, float rBR, float rBL,
                            uint32_t rgba, float borderW, uint32_t borderRgba) {
    push_quad(x, y, w, h, 0.0f, 0.0f, w, h, w, h,
              0.0f, 0.0f, 1.0f, 1.0f,
              rgba, borderRgba,
              rTL, rTR, rBR, rBL,
              1.0f, borderW * g_dpr, 0.0f, 0.0f,
              0.0f, g_whiteTex);
}

FFR_EXPORT void ffr_ui_box_shadow(float x, float y, float w, float h, float radius,
                                  float offX, float offY, float spread, float sigma,
                                  uint32_t rgba, int32_t inset) {
    if (inset) {
        push_quad(x, y, w, h, 0.0f, 0.0f, w, h, w, h,
                  0.0f, 0.0f, 1.0f, 1.0f,
                  rgba, 0u,
                  radius, radius, radius, radius,
                  5.0f, offX * g_dpr, offY * g_dpr, spread * g_dpr,
                  sigma, g_whiteTex);
    } else {
        const float pad = (sigma * 3.0f) + (spread > 0.0f ? spread : 0.0f) + 2.0f;
        const float minX = (offX < 0.0f ? offX : 0.0f) - pad;
        const float minY = (offY < 0.0f ? offY : 0.0f) - pad;
        const float maxX = w + (offX > 0.0f ? offX : 0.0f) + pad;
        const float maxY = h + (offY > 0.0f ? offY : 0.0f) + pad;
        push_quad(x + minX, y + minY, maxX - minX, maxY - minY,
                  minX, minY, maxX, maxY, w, h,
                  0.0f, 0.0f, 1.0f, 1.0f,
                  rgba, 0u,
                  radius, radius, radius, radius,
                  4.0f, offX * g_dpr, offY * g_dpr, spread * g_dpr,
                  sigma, g_whiteTex);
    }
}

FFR_EXPORT void ffr_ui_spinner(float x, float y, float size, float borderW,
                               uint32_t trackRgba, uint32_t arcRgba) {
    push_quad(x, y, size, size, 0.0f, 0.0f, size, size, size, size,
              0.0f, 0.0f, 1.0f, 1.0f,
              trackRgba, arcRgba,
              0.0f, 0.0f, 0.0f, 0.0f,
              6.0f, borderW * g_dpr, 0.0f, 0.0f,
              0.0f, g_whiteTex);
}

FFR_EXPORT void ffr_ui_stripes(float x, float y, float w, float h, float radius,
                               float angleRad, float periodPx, float onPx, uint32_t rgba) {
    push_quad(x, y, w, h, 0.0f, 0.0f, w, h, w, h,
              0.0f, 0.0f, 1.0f, 1.0f,
              rgba, 0u,
              radius, radius, radius, radius,
              7.0f, angleRad, periodPx * g_dpr, onPx * g_dpr,
              0.0f, g_whiteTex);
}

FFR_EXPORT void ffr_ui_sprite(float x, float y, float w, float h,
                              float u0, float v0, float u1, float v1,
                              uint32_t rgba, int32_t texHandle, int32_t pixelSnap, int32_t alphaMask) {
    push_quad(x, y, w, h, 0.0f, 0.0f, w, h, w, h,
              u0, v0, u1, v1,
              rgba, 0u,
              0.0f, 0.0f, 0.0f, 0.0f,
              0.0f, pixelSnap ? 1.0f : 0.0f, alphaMask ? 1.0f : 0.0f, 0.0f,
              0.0f, texHandle);
}

FFR_EXPORT void ffr_ui_sprite_clamped(float x, float y, float w, float h,
                                      float u0, float v0, float u1, float v1,
                                      float clampU0, float clampV0, float clampU1, float clampV1,
                                      uint32_t rgba, int32_t texHandle,
                                      int32_t pixelSnap, int32_t alphaMask, int32_t destInMask) {
    const int hasClamp = (clampU0 != 0.0f || clampV0 != 0.0f || clampU1 != 0.0f || clampV1 != 0.0f);
    const float cU0 = ffr_minf(clampU0, clampU1);
    const float cV0 = ffr_minf(clampV0, clampV1);
    const float cU1 = ffr_maxf(clampU0, clampU1);
    const float cV1 = ffr_maxf(clampV0, clampV1);
    push_quad(x, y, w, h, 0.0f, 0.0f, w, h, w, h,
              u0, v0, u1, v1,
              rgba, 0u,
              cU0, cV0, cU1, cV1,
              0.0f, pixelSnap ? 1.0f : 0.0f, alphaMask ? 1.0f : 0.0f, destInMask ? 1.0f : 0.0f,
              hasClamp ? 1.0f : 0.0f, texHandle);
}

FFR_EXPORT void ffr_ui_glyph(float x, float y, float w, float h,
                             float u0, float v0, float u1, float v1,
                             uint32_t rgba, int32_t texHandle, int32_t subpixelMode) {
    push_quad(x, y, w, h, 0.0f, 0.0f, w, h, w, h,
              u0, v0, u1, v1,
              rgba, 0u,
              0.0f, 0.0f, 0.0f, 0.0f,
              8.0f, (float)subpixelMode, 0.0f, 0.0f,
              0.0f, texHandle);
}

FFR_EXPORT void ffr_ui_sdf_glyph_ex(float x, float y, float w, float h,
                                    float u0, float v0, float u1, float v1,
                                    uint32_t rgba, uint32_t strokeRgba, float strokePx,
                                    int32_t centeredStroke, int32_t texHandle, float shadowSigma) {
    const float mode = (shadowSigma > 0.0f) ? 3.0f : 2.0f;
    const float p1   = (shadowSigma > 0.0f) ? (shadowSigma * g_dpr) : (strokePx * g_dpr);
    const float p2   = (shadowSigma > 0.0f) ? 0.0f : (centeredStroke ? 1.0f : 0.0f);
    push_quad(x, y, w, h, 0.0f, 0.0f, w, h, w, h,
              u0, v0, u1, v1,
              rgba, strokeRgba,
              0.0f, 0.0f, 0.0f, 0.0f,
              mode, p1, p2, 0.0f,
              0.0f, texHandle);
}

FFR_EXPORT void ffr_ui_sdf_glyph(float x, float y, float w, float h,
                                 float u0, float v0, float u1, float v1,
                                 uint32_t rgba, uint32_t strokeRgba, float strokePx,
                                 int32_t texHandle, float shadowSigma) {
    ffr_ui_sdf_glyph_ex(x, y, w, h, u0, v0, u1, v1, rgba, strokeRgba, strokePx, 0, texHandle, shadowSigma);
}

FFR_EXPORT void ffr_ui_hit_marker(float cx, float cy, float radiusPx, float tickLenPx,
                                  float thicknessPx, uint32_t rgba, float ringRadiusPx, uint32_t ringRgba) {
    /* Optional shockwave ring rendered with Mode 6 circular ring */
    if (ringRadiusPx > 1.0f && (ringRgba & 0xFFu) > 0u) {
        const float d = ringRadiusPx * 2.0f;
        push_quad(cx - ringRadiusPx, cy - ringRadiusPx, d, d,
                  0.0f, 0.0f, d, d, d, d,
                  0.0f, 0.0f, 1.0f, 1.0f,
                  ringRgba, ringRgba,
                  0.0f, 0.0f, 0.0f, 0.0f,
                  6.0f, 2.0f * g_dpr, 0.0f, 0.0f,
                  0.0f, g_whiteTex);
    }
    /* 4 crisp orthogonal/diagonal impact ticks rendered via Mode 1 SDF pills */
    const float ht = thicknessPx * 0.5f;
    const float rad = ht;
    /* Top, Bottom, Left, Right impact bursts */
    push_quad(cx - ht, cy - radiusPx - tickLenPx, thicknessPx, tickLenPx,
              0.0f, 0.0f, thicknessPx, tickLenPx, thicknessPx, tickLenPx,
              0.0f, 0.0f, 1.0f, 1.0f, rgba, 0u, rad, rad, rad, rad, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, g_whiteTex);
    push_quad(cx - ht, cy + radiusPx, thicknessPx, tickLenPx,
              0.0f, 0.0f, thicknessPx, tickLenPx, thicknessPx, tickLenPx,
              0.0f, 0.0f, 1.0f, 1.0f, rgba, 0u, rad, rad, rad, rad, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, g_whiteTex);
    push_quad(cx - radiusPx - tickLenPx, cy - ht, tickLenPx, thicknessPx,
              0.0f, 0.0f, tickLenPx, thicknessPx, tickLenPx, thicknessPx,
              0.0f, 0.0f, 1.0f, 1.0f, rgba, 0u, rad, rad, rad, rad, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, g_whiteTex);
    push_quad(cx + radiusPx, cy - ht, tickLenPx, thicknessPx,
              0.0f, 0.0f, tickLenPx, thicknessPx, tickLenPx, thicknessPx,
              0.0f, 0.0f, 1.0f, 1.0f, rgba, 0u, rad, rad, rad, rad, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, g_whiteTex);
}

FFR_EXPORT void ffr_ui_reticle(float cx, float cy, float halfW, float halfH,
                               float armLen, float thick, uint32_t rgba) {
    const float t = thick > 1.0f ? thick : 2.0f;
    const float l = armLen > 4.0f ? armLen : 10.0f;
    const float r = t * 0.45f;
    const float x0 = cx - halfW, x1 = cx + halfW;
    const float y0 = cy - halfH, y1 = cy + halfH;
    // 4 crisp SDF L-corner brackets (8 batched quads, 0 extra draw calls)
    ffr_ui_rect(x0,     y0,     l, t, r, r, r, r, rgba, 0.0f, 0u);
    ffr_ui_rect(x0,     y0,     t, l, r, r, r, r, rgba, 0.0f, 0u);
    ffr_ui_rect(x1 - l, y0,     l, t, r, r, r, r, rgba, 0.0f, 0u);
    ffr_ui_rect(x1 - t, y0,     t, l, r, r, r, r, rgba, 0.0f, 0u);
    ffr_ui_rect(x0,     y1 - t, l, t, r, r, r, r, rgba, 0.0f, 0u);
    ffr_ui_rect(x0,     y1 - l, t, l, r, r, r, r, rgba, 0.0f, 0u);
    ffr_ui_rect(x1 - l, y1 - t, l, t, r, r, r, r, rgba, 0.0f, 0u);
    ffr_ui_rect(x1 - t, y1 - l, t, l, r, r, r, r, rgba, 0.0f, 0u);
}

FFR_EXPORT void ffr_ui_bubble_tail(float cx, float topY, float w, float h,
                                   uint32_t fillRgba, uint32_t borderRgba) {
    // Crisp stepped SDF pointer tail under speech bubbles / store signs
    const int steps = 5;
    const float stepH = (h > 2.0f ? h : 8.0f) / (float)steps;
    for (int i = 0; i < steps; ++i) {
        const float frac = 1.0f - ((float)i / (float)steps);
        const float sw = (w > 4.0f ? w : 10.0f) * frac;
        const float y  = topY + (float)i * stepH;
        if ((borderRgba & 0xFFu) > 0u) {
            ffr_ui_rect(cx - sw * 0.5f - 1.0f, y, sw + 2.0f, stepH + 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, borderRgba, 0.0f, 0u);
        }
        ffr_ui_rect(cx - sw * 0.5f, y, sw, stepH + 0.6f, 0.8f, 0.8f, 0.8f, 0.8f, fillRgba, 0.0f, 0u);
    }
}

FFR_EXPORT uint32_t ffr_ui_flush(void) {
    g_ffrStats.uiQuadsLastFrame = g_quadCount;
    g_ffrStats.uiDrawsLastFrame = 0u;
    if (!g_uiReady || g_quadCount == 0u) return 0u;

    const int32_t pxW = (int32_t)(g_viewW * g_dpr + 0.5f);
    const int32_t pxH = (int32_t)(g_viewH * g_dpr + 0.5f);

    ffr_gl_viewport(0, 0, pxW, pxH);
    ffr_gl_disable(FFR_GL_DEPTH_TEST);
    ffr_gl_disable(FFR_GL_CULL_FACE);
    ffr_gl_disable(FFR_GL_SCISSOR_TEST);
    ffr_gl_disable(FFR_GL_STENCIL_TEST);
    ffr_gl_depth_mask(0);
    ffr_gl_color_mask(1, 1, 1, 1);
    ffr_gl_enable(FFR_GL_BLEND);
    ffr_gl_blend_eq_sep(FFR_GL_FUNC_ADD, FFR_GL_FUNC_ADD);
    ffr_gl_blend_func_sep(FFR_GL_ONE, FFR_GL_ONE_MINUS_SRC_ALPHA, FFR_GL_ONE, FFR_GL_ONE_MINUS_SRC_ALPHA);

    ffr_gl_use_program(g_prog);
    ffr_gl_u2f(g_uView, (float)pxW, (float)pxH);
    ffr_gl_u1i(g_uTex, 0);
    ffr_gl_u1f(g_uCanvasH, (float)pxH);
    ffr_gl_u1f(g_uTextBias, g_textBias);
    ffr_gl_u1f(g_uTextGamma, g_textGamma);
    ffr_gl_u1f(g_uTextSS, g_textSS);
    ffr_gl_u1f(g_uTextSoft, g_textSoft);
    ffr_gl_um4fv(g_uCM, g_cmMat);
    ffr_gl_u4f(g_uCMo, g_cmOff[0], g_cmOff[1], g_cmOff[2], g_cmOff[3]);
    ffr_gl_u1f(g_uCMOn, g_cmOn);

    ffr_gl_bind_vao(g_vao);
    ffr_gl_bind_buffer(FFR_GL_ARRAY_BUFFER, g_vbo);
    const uint32_t byteLen = g_quadCount * 4u * (uint32_t)sizeof(FfrUiVertex);
    ffr_gl_buffer_sub_data(FFR_GL_ARRAY_BUFFER, 0u, g_verts, byteLen);

    ffr_gl_active_texture(FFR_GL_TEXTURE0);
    for (uint32_t b = 0; b < g_batchCount; ++b) {
        const UiBatch& batch = g_batches[b];
        ffr_gl_bind_texture(FFR_GL_TEXTURE_2D, batch.texHandle);
        ffr_gl_draw_elements(FFR_GL_TRIANGLES, (int32_t)(batch.quadCount * 6u),
                             FFR_GL_UNSIGNED_SHORT, batch.firstQuad * 6u * (uint32_t)sizeof(uint16_t));
    }

    ffr_gl_bind_vao(0);
    g_ffrStats.uiDrawsLastFrame = g_batchCount;
    return g_batchCount;
}

FFR_EXPORT FfrUiVertex* ffr_ui_vbo_ptr(void) { return g_verts; }
FFR_EXPORT uint32_t     ffr_ui_quad_count(void) { return g_quadCount; }
FFR_EXPORT int32_t      ffr_ui_white_tex(void) { return g_whiteTex; }

} // extern "C"
