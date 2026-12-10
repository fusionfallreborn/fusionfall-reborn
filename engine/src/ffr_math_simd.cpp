/*
 * FusionFall Reborn Open-Source Hybrid Engine - SIMD128 Flat-Float32 Math & Scene Core
 *
 * Implements high-frequency per-frame loops in contiguous float32 linear memory:
 *   - Skeletal bone palette updates (4x4 matrix multiply with WASM v128 SIMD)
 *   - Frustum culling for bounding spheres & AABBs (6-plane SIMD128)
 *   - Moller-Trumbore ray-triangle collision queries (zero per-ray JS allocation)
 *   - Gauntlet forearm sleeve-cuff matrix solver (ffCuffM0/Mi0/M1/Mi1)
 */

#include "../include/ffr_engine.h"

#if defined(__wasm_simd128__)
#include <wasm_simd128.h>
#define FFR_HAS_WASM_SIMD 1
#else
#define FFR_HAS_WASM_SIMD 0
#endif

extern FfrStats g_ffrStats;

namespace {

/* Column-major 4x4 matrix multiply: out = a * b (matching OpenGL / Three.js layout) */
static inline void mat4_mul_cm(const float* __restrict a,
                               const float* __restrict b,
                               float* __restrict out) {
#if FFR_HAS_WASM_SIMD
    const v128_t c0 = wasm_v128_load(a + 0);
    const v128_t c1 = wasm_v128_load(a + 4);
    const v128_t c2 = wasm_v128_load(a + 8);
    const v128_t c3 = wasm_v128_load(a + 12);

    for (int col = 0; col < 4; ++col) {
        const float* bc = b + col * 4;
        v128_t r = wasm_f32x4_mul(c0, wasm_f32x4_splat(bc[0]));
        r = wasm_f32x4_add(r, wasm_f32x4_mul(c1, wasm_f32x4_splat(bc[1])));
        r = wasm_f32x4_add(r, wasm_f32x4_mul(c2, wasm_f32x4_splat(bc[2])));
        r = wasm_f32x4_add(r, wasm_f32x4_mul(c3, wasm_f32x4_splat(bc[3])));
        wasm_v128_store(out + col * 4, r);
    }
#else
    for (int col = 0; col < 4; ++col) {
        const float b0 = b[col * 4 + 0];
        const float b1 = b[col * 4 + 1];
        const float b2 = b[col * 4 + 2];
        const float b3 = b[col * 4 + 3];
        out[col * 4 + 0] = a[0] * b0 + a[4] * b1 + a[8]  * b2 + a[12] * b3;
        out[col * 4 + 1] = a[1] * b0 + a[5] * b1 + a[9]  * b2 + a[13] * b3;
        out[col * 4 + 2] = a[2] * b0 + a[6] * b1 + a[10] * b2 + a[14] * b3;
        out[col * 4 + 3] = a[3] * b0 + a[7] * b1 + a[11] * b2 + a[15] * b3;
    }
#endif
}

/* General column-major 4x4 matrix inverse (cofactor expansion, returns 1 on success) */
static int mat4_invert_cm(const float* m, float* out) {
    const float n11 = m[0],  n21 = m[1],  n31 = m[2],  n41 = m[3];
    const float n12 = m[4],  n22 = m[5],  n32 = m[6],  n42 = m[7];
    const float n13 = m[8],  n23 = m[9],  n33 = m[10], n43 = m[11];
    const float n14 = m[12], n24 = m[13], n34 = m[14], n44 = m[15];

    const float t11 = n23 * n34 * n42 - n24 * n33 * n42 + n24 * n32 * n43 - n22 * n34 * n43 - n23 * n32 * n44 + n22 * n33 * n44;
    const float t12 = n14 * n33 * n42 - n13 * n34 * n42 - n14 * n32 * n43 + n12 * n34 * n43 + n13 * n32 * n44 - n12 * n33 * n44;
    const float t13 = n13 * n24 * n42 - n14 * n23 * n42 + n14 * n22 * n43 - n12 * n24 * n43 - n13 * n22 * n44 + n12 * n23 * n44;
    const float t14 = n14 * n23 * n32 - n13 * n24 * n32 - n14 * n22 * n33 + n12 * n24 * n33 + n13 * n22 * n34 - n12 * n23 * n34;

    const float det = n11 * t11 + n21 * t12 + n31 * t13 + n41 * t14;
    if (ffr_fabsf(det) < 1e-12f) {
        ffr_memset(out, 0, sizeof(float) * 16);
        out[0] = out[5] = out[10] = out[15] = 1.0f;
        return 0;
    }

    const float detInv = 1.0f / det;
    out[0]  = t11 * detInv;
    out[1]  = (n24 * n33 * n41 - n23 * n34 * n41 - n24 * n31 * n43 + n21 * n34 * n43 + n23 * n31 * n44 - n21 * n33 * n44) * detInv;
    out[2]  = (n22 * n34 * n41 - n24 * n32 * n41 + n24 * n31 * n42 - n21 * n34 * n42 - n22 * n31 * n44 + n21 * n32 * n44) * detInv;
    out[3]  = (n23 * n32 * n41 - n22 * n33 * n41 - n23 * n31 * n42 + n21 * n33 * n42 + n22 * n31 * n43 - n21 * n32 * n43) * detInv;

    out[4]  = t12 * detInv;
    out[5]  = (n13 * n34 * n41 - n14 * n33 * n41 + n14 * n31 * n43 - n11 * n34 * n43 - n13 * n31 * n44 + n11 * n33 * n44) * detInv;
    out[6]  = (n14 * n32 * n41 - n12 * n34 * n41 - n14 * n31 * n42 + n11 * n34 * n42 + n12 * n31 * n44 - n11 * n32 * n44) * detInv;
    out[7]  = (n12 * n33 * n41 - n13 * n32 * n41 + n13 * n31 * n42 - n11 * n33 * n42 - n12 * n31 * n43 + n11 * n32 * n43) * detInv;

    out[8]  = t13 * detInv;
    out[9]  = (n14 * n23 * n41 - n13 * n24 * n41 - n14 * n21 * n43 + n11 * n24 * n43 + n13 * n21 * n44 - n11 * n23 * n44) * detInv;
    out[10] = (n12 * n24 * n41 - n14 * n22 * n41 + n14 * n21 * n42 - n11 * n24 * n42 - n12 * n21 * n44 + n11 * n22 * n44) * detInv;
    out[11] = (n13 * n22 * n41 - n12 * n23 * n41 - n13 * n21 * n42 + n11 * n23 * n42 + n12 * n21 * n43 - n11 * n22 * n43) * detInv;

    out[12] = t14 * detInv;
    out[13] = (n13 * n24 * n31 - n14 * n23 * n31 + n14 * n21 * n33 - n11 * n24 * n33 - n13 * n21 * n34 + n11 * n23 * n34) * detInv;
    out[14] = (n14 * n22 * n31 - n12 * n24 * n31 - n14 * n21 * n32 + n11 * n24 * n32 + n12 * n21 * n34 - n11 * n22 * n34) * detInv;
    out[15] = (n12 * n23 * n31 - n13 * n22 * n31 + n13 * n21 * n32 - n11 * n23 * n32 - n12 * n21 * n33 + n11 * n22 * n33) * detInv;
    return 1;
}

/* Column-major rotation around X by -90 degrees (maps gauntlet +Y into cuff +Z) */
static const float kRotXNeg90[16] = {
    1.0f,  0.0f,  0.0f, 0.0f,
    0.0f,  0.0f, -1.0f, 0.0f,
    0.0f,  1.0f,  0.0f, 0.0f,
    0.0f,  0.0f,  0.0f, 1.0f
};

} // namespace

extern "C" {

FFR_EXPORT void ffr_skin_update_batch(uint32_t boneCount,
                                      const float* worldMats16,
                                      const float* invBindMats16,
                                      float* outBoneMats16) {
    if (!worldMats16 || !invBindMats16 || !outBoneMats16) return;
    g_ffrStats.skinBonesLastFrame += boneCount;
    for (uint32_t i = 0; i < boneCount; ++i) {
        const uint32_t off = i * 16u;
        mat4_mul_cm(worldMats16 + off, invBindMats16 + off, outBoneMats16 + off);
    }
}

FFR_EXPORT uint32_t ffr_frustum_cull_spheres(const float* planes24,
                                             const float* spheres4,
                                             uint32_t count,
                                             uint8_t* outVisible) {
    if (!planes24 || !spheres4 || !outVisible) return 0;
    g_ffrStats.cullTestsLastFrame += count;
    uint32_t visCount = 0;

    /* Load 6 planes (nx, ny, nz, constant) */
#if FFR_HAS_WASM_SIMD
    const v128_t p0 = wasm_v128_load(planes24 + 0);
    const v128_t p1 = wasm_v128_load(planes24 + 4);
    const v128_t p2 = wasm_v128_load(planes24 + 8);
    const v128_t p3 = wasm_v128_load(planes24 + 12);
    const v128_t p4 = wasm_v128_load(planes24 + 16);
    const v128_t p5 = wasm_v128_load(planes24 + 20);
    const v128_t ps[6] = {p0, p1, p2, p3, p4, p5};
#endif

    for (uint32_t i = 0; i < count; ++i) {
        const float* s = spheres4 + i * 4u;
        const float negR = -s[3];
        uint8_t visible = 1;
#if FFR_HAS_WASM_SIMD
        const v128_t pt = wasm_f32x4_make(s[0], s[1], s[2], 1.0f);
        for (int k = 0; k < 6; ++k) {
            const v128_t prod = wasm_f32x4_mul(ps[k], pt);
            const float d = wasm_f32x4_extract_lane(prod, 0) +
                            wasm_f32x4_extract_lane(prod, 1) +
                            wasm_f32x4_extract_lane(prod, 2) +
                            wasm_f32x4_extract_lane(prod, 3);
            if (d < negR) {
                visible = 0;
                break;
            }
        }
#else
        const float cx = s[0], cy = s[1], cz = s[2];
        for (int k = 0; k < 6; ++k) {
            const float* p = planes24 + k * 4;
            if (p[0] * cx + p[1] * cy + p[2] * cz + p[3] < negR) {
                visible = 0;
                break;
            }
        }
#endif
        outVisible[i] = visible;
        visCount += visible;
    }

    g_ffrStats.cullVisibleLastFrame += visCount;
    return visCount;
}

FFR_EXPORT uint32_t ffr_frustum_cull_aabbs(const float* planes24,
                                           const float* aabbs6,
                                           uint32_t count,
                                           uint8_t* outVisible) {
    if (!planes24 || !aabbs6 || !outVisible) return 0;
    g_ffrStats.cullTestsLastFrame += count;
    uint32_t visCount = 0;

    for (uint32_t i = 0; i < count; ++i) {
        const float* b = aabbs6 + i * 6u;
        const float minX = b[0], minY = b[1], minZ = b[2];
        const float maxX = b[3], maxY = b[4], maxZ = b[5];
        uint8_t visible = 1;
        for (int k = 0; k < 6; ++k) {
            const float* p = planes24 + k * 4;
            const float px = (p[0] >= 0.0f) ? maxX : minX;
            const float py = (p[1] >= 0.0f) ? maxY : minY;
            const float pz = (p[2] >= 0.0f) ? maxZ : minZ;
            if (p[0] * px + p[1] * py + p[2] * pz + p[3] < 0.0f) {
                visible = 0;
                break;
            }
        }
        outVisible[i] = visible;
        visCount += visible;
    }

    g_ffrStats.cullVisibleLastFrame += visCount;
    return visCount;
}

FFR_EXPORT uint32_t ffr_raycast_triangles(const FfrRay* ray,
                                          const float* triVerts9,
                                          uint32_t triCount,
                                          FfrRayHit* outHit) {
    if (!ray || !triVerts9 || !outHit) return 0;
    g_ffrStats.rayTrisLastFrame += triCount;

    const float ox = ray->ox, oy = ray->oy, oz = ray->oz;
    const float dx = ray->dx, dy = ray->dy, dz = ray->dz;
    float bestT = ray->maxT;
    uint32_t bestIdx = 0;
    float bestNx = 0.0f, bestNy = 1.0f, bestNz = 0.0f;
    uint32_t found = 0;

    for (uint32_t i = 0; i < triCount; ++i) {
        const float* v = triVerts9 + i * 9u;
        const float ax = v[0], ay = v[1], az = v[2];
        const float e1x = v[3] - ax, e1y = v[4] - ay, e1z = v[5] - az;
        const float e2x = v[6] - ax, e2y = v[7] - ay, e2z = v[8] - az;

        const float px = dy * e2z - dz * e2y;
        const float py = dz * e2x - dx * e2z;
        const float pz = dx * e2y - dy * e2x;

        const float det = e1x * px + e1y * py + e1z * pz;
        if (ffr_fabsf(det) < 1e-8f) continue;

        const float invDet = 1.0f / det;
        const float tx = ox - ax, ty = oy - ay, tz = oz - az;
        const float u = (tx * px + ty * py + tz * pz) * invDet;
        if (u < -1e-5f || u > 1.00001f) continue;

        const float qx = ty * e1z - tz * e1y;
        const float qy = tz * e1x - tx * e1z;
        const float qz = tx * e1y - ty * e1x;
        const float w = (dx * qx + dy * qy + dz * qz) * invDet;
        if (w < -1e-5f || u + w > 1.00001f) continue;

        const float t = (e2x * qx + e2y * qy + e2z * qz) * invDet;
        if (t > 1e-5f && t < bestT) {
            bestT = t;
            bestIdx = i;
            float nx = e1y * e2z - e1z * e2y;
            float ny = e1z * e2x - e1x * e2z;
            float nz = e1x * e2y - e1y * e2x;
            const float nLen = ffr_sqrtf(nx * nx + ny * ny + nz * nz);
            if (nLen > 1e-7f) {
                const float invN = 1.0f / nLen;
                nx *= invN; ny *= invN; nz *= invN;
            } else {
                nx = 0.0f; ny = 1.0f; nz = 0.0f;
            }
            bestNx = nx; bestNy = ny; bestNz = nz;
            found = 1;
        }
    }

    outHit->hit = found;
    outHit->t = bestT;
    outHit->nx = bestNx;
    outHit->ny = bestNy;
    outHit->nz = bestNz;
    outHit->triIndex = bestIdx;
    return found;
}

FFR_EXPORT uint32_t ffr_solve_cuff_matrices(const float* weaponWorldR16,
                                            const float* weaponWorldL16,
                                            const float* meshWorld16,
                                            float* outM0_16,
                                            float* outMi0_16,
                                            float* outM1_16,
                                            float* outMi1_16) {
    if (!weaponWorldR16 || !weaponWorldL16 || !meshWorld16 ||
        !outM0_16 || !outMi0_16 || !outM1_16 || !outMi1_16) {
        return 0;
    }
    g_ffrStats.cuffSolvesLastFrame += 1;

    float invWR[16], invWL[16], cuffWorldR[16], cuffWorldL[16];
    int ok = 1;
    ok &= mat4_invert_cm(weaponWorldR16, invWR);
    mat4_mul_cm(kRotXNeg90, invWR, cuffWorldR);
    mat4_mul_cm(cuffWorldR, meshWorld16, outM0_16);
    ok &= mat4_invert_cm(outM0_16, outMi0_16);

    ok &= mat4_invert_cm(weaponWorldL16, invWL);
    mat4_mul_cm(kRotXNeg90, invWL, cuffWorldL);
    mat4_mul_cm(cuffWorldL, meshWorld16, outM1_16);
    ok &= mat4_invert_cm(outM1_16, outMi1_16);

    return (uint32_t)ok;
}

} // extern "C"
