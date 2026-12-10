/*
 * FusionFall Reborn Hybrid Engine - Forever Engine Shared Portable Kernels
 *
 * Freestanding C++20 ports of Forever Engine / FusionFallDemo desktop kernels
 * so WebAssembly (browser) and Native Desktop share identical math:
 *   1. Castano (2010) Coverage-Preserving Alpha Mipmaps (from NiGltfImporter)
 *   2. FFOrigami Terrain Curb Folding & Curb-Top Height Queries (from FFOrigami)
 *   3. FFStepSmoother & FFCameraCollision Ease (from FFPhysicsFeel)
 *   4. 64-Bit State + Front-to-Back Draw Key Sorter (from D3D12DrawSorter)
 */

#include "../include/ffr_engine.h"

#if defined(__wasm_simd128__)
#include <wasm_simd128.h>
#endif

extern FfrStats g_ffrStats;

namespace {

static inline float fast_expf(float x) {
    if (x < -88.0f) return 0.0f;
    if (x >  88.0f) return 3.4028234e38f;
    const float kLog2E = 1.4426950408889634f;
    const float z = x * kLog2E;
    const float nf = ffr_floorf(z + 0.5f);
    const int32_t n = (int32_t)nf;
    const float r = x - nf * 0.6931471805599453f;
    const float r2 = r * r;
    const float poly = 1.0f + r + r2 * (0.5f + r * (0.16666667f + r * (0.041666668f + r * 0.008333334f)));
    uint32_t bits = (uint32_t)(n + 127) << 23;
    float pow2 = 1.0f;
    ffr_memcpy(&pow2, &bits, 4);
    return poly * pow2;
}

static inline float clampf(float v, float lo, float hi) {
    return (v < lo) ? lo : ((v > hi) ? hi : v);
}

static inline void grid_normal(const float* h, int32_t res, float spacing, int32_t r, int32_t c, float* n) {
    const int32_t c0 = (c > 0) ? (c - 1) : c;
    const int32_t c1 = (c < res - 1) ? (c + 1) : c;
    const int32_t r0 = (r > 0) ? (r - 1) : r;
    const int32_t r1 = (r < res - 1) ? (r + 1) : r;
    const float dx = (h[r * res + c1] - h[r * res + c0]) / ((float)(c1 - c0) * spacing);
    const float dz = (h[r1 * res + c] - h[r0 * res + c]) / ((float)(r1 - r0) * spacing);
    const float invLen = 1.0f / ffr_sqrtf(dx * dx + dz * dz + 1.0f);
    n[0] = -dx * invLen;
    n[1] =  invLen;
    n[2] = -dz * invLen;
}

/* In-place heapsort for uint64_t draw keys (O(N log N) worst-case, zero recursion/alloc) */
static void sift_down_u64(uint64_t* a, uint32_t root, uint32_t end) {
    while (root * 2u + 1u < end) {
        uint32_t child = root * 2u + 1u;
        uint32_t swapIdx = root;
        if (a[swapIdx] < a[child]) swapIdx = child;
        if (child + 1u < end && a[swapIdx] < a[child + 1u]) swapIdx = child + 1u;
        if (swapIdx == root) return;
        const uint64_t tmp = a[root];
        a[root] = a[swapIdx];
        a[swapIdx] = tmp;
        root = swapIdx;
    }
}

} // namespace

extern "C" {

/* ============================================================================
 * 1. Coverage-Preserving Alpha Mipmaps (Castano 2010, from Forever Engine)
 * ============================================================================ */
FFR_EXPORT float ffr_tex_mip_alpha_coverage(const uint8_t* srcRgba, uint32_t w, uint32_t h,
                                            uint32_t cutoff, uint8_t* dstRgba) {
    if (!srcRgba || !dstRgba || w == 0u || h == 0u) return 1.0f;
    const uint32_t dstW = (w > 1u) ? (w >> 1) : 1u;
    const uint32_t dstH = (h > 1u) ? (h >> 1) : 1u;
    const uint32_t srcCount = w * h;
    const uint32_t dstCount = dstW * dstH;
    const uint32_t cut = (cutoff <= 255u) ? cutoff : 128u;

    /* Target coverage fraction at source level */
    uint32_t srcPass = 0u;
    for (uint32_t i = 0u; i < srcCount; ++i) {
        if (srcRgba[i * 4u + 3u] >= cut) srcPass += 1u;
    }
    const float targetCov = (float)srcPass / (float)srcCount;

    /* Alpha-weighted RGB downsample + box alpha average */
    for (uint32_t y = 0u; y < dstH; ++y) {
        const uint32_t sy0 = (y * 2u < h) ? (y * 2u) : (h - 1u);
        const uint32_t sy1 = (y * 2u + 1u < h) ? (y * 2u + 1u) : (h - 1u);
        for (uint32_t x = 0u; x < dstW; ++x) {
            const uint32_t sx0 = (x * 2u < w) ? (x * 2u) : (w - 1u);
            const uint32_t sx1 = (x * 2u + 1u < w) ? (x * 2u + 1u) : (w - 1u);
            const uint8_t* p0 = srcRgba + (sy0 * w + sx0) * 4u;
            const uint8_t* p1 = srcRgba + (sy0 * w + sx1) * 4u;
            const uint8_t* p2 = srcRgba + (sy1 * w + sx0) * 4u;
            const uint8_t* p3 = srcRgba + (sy1 * w + sx1) * 4u;

            const uint32_t a0 = p0[3], a1 = p1[3], a2 = p2[3], a3 = p3[3];
            const uint32_t sumA = a0 + a1 + a2 + a3;
            uint8_t* out = dstRgba + (y * dstW + x) * 4u;
            if (sumA > 0u) {
                out[0] = (uint8_t)((p0[0] * a0 + p1[0] * a1 + p2[0] * a2 + p3[0] * a3) / sumA);
                out[1] = (uint8_t)((p0[1] * a0 + p1[1] * a1 + p2[1] * a2 + p3[1] * a3) / sumA);
                out[2] = (uint8_t)((p0[2] * a0 + p1[2] * a1 + p2[2] * a2 + p3[2] * a3) / sumA);
            } else {
                out[0] = (uint8_t)((p0[0] + p1[0] + p2[0] + p3[0]) >> 2);
                out[1] = (uint8_t)((p0[1] + p1[1] + p2[1] + p3[1]) >> 2);
                out[2] = (uint8_t)((p0[2] + p1[2] + p2[2] + p3[2]) >> 2);
            }
            out[3] = (uint8_t)((sumA + 2u) >> 2);
        }
    }

    if (srcPass == 0u || srcPass == srcCount) return 1.0f;

    /* 16-step bisection matching Castano (2010) alpha coverage preservation */
    float lo = 0.0f;
    float hi = 8.0f;
    const float cutF = (float)cut;
    for (int32_t it = 0; it < 16; ++it) {
        const float mid = 0.5f * (lo + hi);
        uint32_t pass = 0u;
        for (uint32_t i = 0u; i < dstCount; ++i) {
            if ((float)dstRgba[i * 4u + 3u] * mid >= cutF) pass += 1u;
        }
        if ((float)pass / (float)dstCount < targetCov) {
            lo = mid;
        } else {
            hi = mid;
        }
    }

    for (uint32_t i = 0u; i < dstCount; ++i) {
        const float scaled = (float)dstRgba[i * 4u + 3u] * hi + 0.5f;
        dstRgba[i * 4u + 3u] = (scaled >= 255.0f) ? 255u : ((scaled <= 0.0f) ? 0u : (uint8_t)scaled);
    }
    g_ffrStats.texDecodesTotal += 1u;
    return hi;
}

/* ============================================================================
 * 2. FFOrigami Folded Terrain Builder & Exact Curb-Top Height Query
 *    shiftsPacked: int32 tuples [row, col, dRow, dCol] (4 int32s per shift)
 * ============================================================================ */
FFR_EXPORT uint32_t ffr_origami_build_tile(const float* heights, int32_t res, float spacing,
                                           const int32_t* shifts4, uint32_t shiftCount,
                                           float* outPos3, float* outNrm3, float* outUv2,
                                           uint16_t* outIdx) {
    if (!heights || !outPos3 || !outNrm3 || !outUv2 || !outIdx || res < 2 || res > 256) return 0u;
    static int8_t s_dRow[256 * 256];
    static int8_t s_dCol[256 * 256];

    const uint32_t count = (uint32_t)(res * res);
    ffr_memset(s_dRow, 0, count);
    ffr_memset(s_dCol, 0, count);

    if (shifts4) {
        for (uint32_t i = 0u; i < shiftCount; ++i) {
            const int32_t row  = shifts4[i * 4u + 0u];
            const int32_t col  = shifts4[i * 4u + 1u];
            const int32_t dRow = shifts4[i * 4u + 2u];
            const int32_t dCol = shifts4[i * 4u + 3u];
            if (row < 0 || col < 0 || row >= res || col >= res) continue;
            const int32_t nr = row + dRow;
            const int32_t nc = col + dCol;
            if (nr < 0 || nc < 0 || nr >= res || nc >= res) continue;
            s_dRow[row * res + col] = (int8_t)dRow;
            s_dCol[row * res + col] = (int8_t)dCol;
        }
    }

    const float inv = 1.0f / (float)(res - 1);
    for (int32_t r = 0; r < res; ++r) {
        for (int32_t c = 0; c < res; ++c) {
            const int32_t i = r * res + c;
            const float dc = (float)s_dCol[i];
            const float dr = (float)s_dRow[i];
            outPos3[i * 3 + 0] = ((float)c + dc) * spacing;
            outPos3[i * 3 + 1] = heights[i];
            outPos3[i * 3 + 2] = ((float)r + dr) * spacing;
            outUv2[i * 2 + 0]  = ((float)c + 0.5f * dc) * inv;
            outUv2[i * 2 + 1]  = ((float)r + 0.5f * dr) * inv;
            grid_normal(heights, res, spacing, r, c, outNrm3 + i * 3);
        }
    }

    uint32_t idxPos = 0u;
    for (int32_t r = 0; r < res - 1; ++r) {
        for (int32_t c = 0; c < res - 1; ++c) {
            const uint16_t v00 = (uint16_t)(r * res + c);
            const uint16_t v01 = (uint16_t)(v00 + 1);
            const uint16_t v10 = (uint16_t)(v00 + res);
            const uint16_t v11 = (uint16_t)(v10 + 1);
            if (((res - 2 - c + r) & 1) == 0) {
                outIdx[idxPos++] = v00; outIdx[idxPos++] = v10; outIdx[idxPos++] = v11;
                outIdx[idxPos++] = v00; outIdx[idxPos++] = v11; outIdx[idxPos++] = v01;
            } else {
                outIdx[idxPos++] = v00; outIdx[idxPos++] = v10; outIdx[idxPos++] = v01;
                outIdx[idxPos++] = v01; outIdx[idxPos++] = v10; outIdx[idxPos++] = v11;
            }
        }
    }
    g_ffrStats.meshUnpacksTotal += 1u;
    return idxPos;
}

FFR_EXPORT float ffr_origami_height_at(const float* pos3, const uint16_t* indices,
                                       int32_t res, float spacing, float x, float z) {
    if (!pos3 || !indices || res < 2 || spacing <= 0.0f) return 0.0f;
    const float maxCoord = spacing * (float)(res - 1);
    x = clampf(x, 0.0f, maxCoord);
    z = clampf(z, 0.0f, maxCoord);
    int32_t cc = (int32_t)(x / spacing);
    int32_t cr = (int32_t)(z / spacing);
    if (cc > res - 2) cc = res - 2;
    if (cr > res - 2) cr = res - 2;

    float best = 0.0f;
    int32_t found = 0;
    for (int32_t r = cr - 1; r <= cr + 1; ++r) {
        if (r < 0 || r > res - 2) continue;
        for (int32_t c = cc - 1; c <= cc + 1; ++c) {
            if (c < 0 || c > res - 2) continue;
            const uint16_t* t = indices + (r * (res - 1) + c) * 6;
            for (int32_t k = 0; k < 2; ++k, t += 3) {
                const float* a = pos3 + (uint32_t)t[0] * 3u;
                const float* b = pos3 + (uint32_t)t[1] * 3u;
                const float* d = pos3 + (uint32_t)t[2] * 3u;
                const float den = (b[2] - d[2]) * (a[0] - d[0]) + (d[0] - b[0]) * (a[2] - d[2]);
                if (ffr_fabsf(den) < 1e-6f) continue;
                const float invDen = 1.0f / den;
                const float w0 = ((b[2] - d[2]) * (x - d[0]) + (d[0] - b[0]) * (z - d[2])) * invDen;
                const float w1 = ((d[2] - a[2]) * (x - d[0]) + (a[0] - d[0]) * (z - d[2])) * invDen;
                const float w2 = 1.0f - w0 - w1;
                if (w0 < -1e-5f || w1 < -1e-5f || w2 < -1e-5f) continue;
                const float y = w0 * a[1] + w1 * b[1] + w2 * d[1];
                if (!found || y > best) {
                    best = y;
                    found = 1;
                }
            }
        }
    }
    return best;
}

/* ============================================================================
 * 3. FFStepSmoother & FFCameraCollision Ease (from Forever Engine FFPhysicsFeel)
 *    state8: [lastX, lastY, lastZ, lastRise, rootOff, camOff, validFlag, groundedFlag]
 * ============================================================================ */
FFR_EXPORT void ffr_step_smooth_update(float* state8, float feetX, float feetY, float feetZ,
                                       int32_t grounded, float dt) {
    if (!state8) return;
    const float cdt = clampf(dt, 0.0f, 0.1f);
    const float kMaxStep = 0.45f;
    float rootOff = state8[4] * fast_expf(-cdt / 0.07f);
    float camOff  = state8[5] * fast_expf(-cdt / 0.14f);
    float rise = 0.0f;

    if (state8[6] > 0.5f) {
        rise = feetY - state8[1];
        const float dx = feetX - state8[0];
        const float dz = feetZ - state8[2];
        if (ffr_fabsf(rise) > kMaxStep || (dx * dx + dz * dz) > 4.0f) {
            rootOff = 0.0f;
            camOff  = 0.0f;
            rise    = 0.0f;
        } else if (grounded && state8[7] > 0.5f &&
                   ffr_fabsf(rise) >= 0.05f &&
                   ffr_fabsf(rise - state8[3]) >= 0.05f) {
            rootOff = clampf(rootOff - rise, -kMaxStep, kMaxStep);
            camOff  = clampf(camOff  - rise, -kMaxStep, kMaxStep);
        }
    }

    state8[0] = feetX;
    state8[1] = feetY;
    state8[2] = feetZ;
    state8[3] = grounded ? rise : 0.0f;
    state8[4] = rootOff;
    state8[5] = camOff;
    state8[6] = 1.0f;
    state8[7] = grounded ? 1.0f : 0.0f;
}

FFR_EXPORT float ffr_camera_ease_fraction(float curFrac, float allowedFrac, float dt, float returnRate) {
    const float cdt = clampf(dt, 0.0f, 0.1f);
    const float rate = (returnRate > 0.0f) ? returnRate : 5.0f;
    if (allowedFrac <= curFrac) return allowedFrac;
    float next = curFrac + (allowedFrac - curFrac) * (1.0f - fast_expf(-rate * cdt));
    if (allowedFrac - next < 0.002f) next = allowedFrac;
    return next;
}

/* ============================================================================
 * 4. 64-Bit State + Front-to-Back Draw Key Packer & Sorter (D3D12DrawSorter)
 *    key = (alphaTest<<62) | (shaderHash20<<42) | (texHash20<<22) | (stateBits6<<16) | depth16
 * ============================================================================ */
FFR_EXPORT uint64_t ffr_pack_draw_key(uint32_t alphaTest, uint32_t shaderHash,
                                      uint32_t texHash, uint32_t stateBits, uint32_t depth16) {
    return ((uint64_t)(alphaTest & 1u)       << 62)
         | ((uint64_t)(shaderHash & 0xFFFFFu) << 42)
         | ((uint64_t)(texHash    & 0xFFFFFu) << 22)
         | ((uint64_t)(stateBits  & 0x3Fu)    << 16)
         | ((uint64_t)(depth16    & 0xFFFFu));
}

FFR_EXPORT void ffr_sort_draw_keys_u64(uint64_t* keys, uint32_t count) {
    if (!keys || count < 2u) return;
    /* Build max-heap */
    for (int32_t start = (int32_t)(count / 2u) - 1; start >= 0; --start) {
        sift_down_u64(keys, (uint32_t)start, count);
    }
    /* Extract ascending */
    for (uint32_t end = count - 1u; end > 0u; --end) {
        const uint64_t tmp = keys[end];
        keys[end] = keys[0];
        keys[0] = tmp;
        sift_down_u64(keys, 0u, end);
    }
}

} // extern "C"
