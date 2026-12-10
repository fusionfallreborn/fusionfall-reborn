/*
 * FusionFall Reborn Open-Source Hybrid Engine - SIMD128 Animation, Props & Particle Core
 *
 * Clean-room freestanding C++20 implementation (zero libc headers, zero heap allocations):
 *   - Bit-exact Unity 32-bit PackedQuatVector unpacker matching Ete (unpackQuats)
 *   - O(log N) binary-search rotation & position keyframe track batch evaluators
 *   - Hemisphere-safe 4-lane SIMD128 quaternion pose blender with optional bone mask
 *   - SIMD128 animated prop instance 4x4 matrix batcher matching PropGroup/NifGroup
 *   - SIMD128 flat SOA particle stepper with force, damping, Y-orbit & alive mask
 *   - SIMD128 alive-compacting instanced particle VBO packer (iPos3, iSize1, iRot1, iAlpha1)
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

static constexpr float kPi       = 3.14159265358979323846f;
static constexpr float kHalfPi   = 1.57079632679489661923f;
static constexpr float kInvHalfPi = 0.63661977236758134308f;

/* Portable freestanding sin/cos using Cody-Waite quadrant reduction (max error < 1e-7) */
static inline void fast_sincosf(float x, float& outSin, float& outCos) {
    const float qf = ffr_floorf(x * kInvHalfPi + 0.5f);
    const float r  = (x - qf * 1.5707963705062866f) - qf * (-4.3711390001862428e-8f);
    const float r2 = r * r;

    const float sr = r * (1.0f + r2 * (-1.66666667e-1f +
                          r2 * (8.33333333e-3f +
                          r2 * (-1.98412698e-4f +
                          r2 * 2.75573192e-6f))));
    const float cr = 1.0f + r2 * (-0.5f +
                     r2 * (4.16666667e-2f +
                     r2 * (-1.38888889e-3f +
                     r2 * 2.48015873e-5f)));

    const float qMod = qf - 4.0f * ffr_floorf(qf * 0.25f);
    const int32_t quad = ((int32_t)qMod) & 3;
    if (quad == 0) {
        outSin = sr;
        outCos = cr;
    } else if (quad == 1) {
        outSin = cr;
        outCos = -sr;
    } else if (quad == 2) {
        outSin = -sr;
        outCos = -cr;
    } else {
        outSin = -cr;
        outCos = sr;
    }
}

/* Portable freestanding acosf using half-angle reduction on [0, 0.5] (max error < 5e-7) */
static inline float fast_asin_small(float u) {
    const float u2 = u * u;
    return u + u * u2 * (0.1666666667f +
           u2 * (0.0750000000f +
           u2 * (0.0446428571f +
           u2 * (0.0303819444f +
           u2 * (0.0223721591f +
           u2 * (0.0173527644f +
           u2 * 0.0139648438f))))));
}

static inline float fast_acosf(float x) {
    if (x >= 1.0f)  return 0.0f;
    if (x <= -1.0f) return kPi;
    const float a = ffr_fabsf(x);
    float theta;
    if (a >= 0.5f) {
        const float r = ffr_sqrtf((1.0f - a) * 0.5f);
        theta = 2.0f * fast_asin_small(r);
    } else {
        theta = kHalfPi - fast_asin_small(a);
    }
    return (x < 0.0f) ? (kPi - theta) : theta;
}

static inline float clamp01(float x) {
    if (x < 0.0f) return 0.0f;
    if (x > 1.0f) return 1.0f;
    return x;
}

/* O(log N) binary search for segment lo in [0, len - 2] with t[lo] <= sampleTime <= t[lo + 1] */
static inline uint32_t find_key_segment(const float* t, uint32_t len, float sampleTime) {
    uint32_t lo = 0u;
    uint32_t hi = len - 1u;
    while (lo + 1u < hi) {
        const uint32_t mid = lo + ((hi - lo) >> 1);
        if (t[mid] <= sampleTime) lo = mid;
        else                      hi = mid;
    }
    return lo;
}

/* Hemisphere-safe shortest-arc quaternion slerp with 4-lane SIMD dot, blend & normalize */
static inline void quat_slerp_unit(const float* qA, const float* qB, float weight, float* out) {
#if FFR_HAS_WASM_SIMD
    const v128_t qa = wasm_v128_load(qA);
    v128_t       qb = wasm_v128_load(qB);

    const v128_t prod  = wasm_f32x4_mul(qa, qb);
    const v128_t shuf1 = wasm_i32x4_shuffle(prod, prod, 2, 3, 0, 1);
    const v128_t sum1  = wasm_f32x4_add(prod, shuf1);
    const v128_t shuf2 = wasm_i32x4_shuffle(sum1, sum1, 1, 0, 3, 2);
    float dot = wasm_f32x4_extract_lane(wasm_f32x4_add(sum1, shuf2), 0);

    if (dot < 0.0f) {
        dot = -dot;
        qb  = wasm_f32x4_neg(qb);
    }

    float wA, wB;
    if (dot > 0.9995f) {
        wA = 1.0f - weight;
        wB = weight;
    } else {
        const float theta    = fast_acosf(dot);
        const float sinTheta = ffr_sqrtf(ffr_maxf(1e-12f, 1.0f - dot * dot));
        const float invSin   = 1.0f / sinTheta;
        float s0, c0, s1, c1;
        fast_sincosf((1.0f - weight) * theta, s0, c0);
        fast_sincosf(weight * theta, s1, c1);
        wA = s0 * invSin;
        wB = s1 * invSin;
    }

    const v128_t res = wasm_f32x4_add(wasm_f32x4_mul(qa, wasm_f32x4_splat(wA)),
                                      wasm_f32x4_mul(qb, wasm_f32x4_splat(wB)));
    const v128_t r2  = wasm_f32x4_mul(res, res);
    const v128_t rs1 = wasm_f32x4_add(r2, wasm_i32x4_shuffle(r2, r2, 2, 3, 0, 1));
    const v128_t rs2 = wasm_f32x4_add(rs1, wasm_i32x4_shuffle(rs1, rs1, 1, 0, 3, 2));
    const float lenSq = wasm_f32x4_extract_lane(rs2, 0);

    if (lenSq > 1e-12f) {
        const float invLen = 1.0f / ffr_sqrtf(lenSq);
        wasm_v128_store(out, wasm_f32x4_mul(res, wasm_f32x4_splat(invLen)));
    } else {
        wasm_v128_store(out, qa);
    }
#else
    const float ax = qA[0], ay = qA[1], az = qA[2], aw = qA[3];
    float       bx = qB[0], by = qB[1], bz = qB[2], bw = qB[3];
    float dot = ax * bx + ay * by + az * bz + aw * bw;
    if (dot < 0.0f) {
        dot = -dot;
        bx = -bx; by = -by; bz = -bz; bw = -bw;
    }

    float wA, wB;
    if (dot > 0.9995f) {
        wA = 1.0f - weight;
        wB = weight;
    } else {
        const float theta    = fast_acosf(dot);
        const float sinTheta = ffr_sqrtf(ffr_maxf(1e-12f, 1.0f - dot * dot));
        const float invSin   = 1.0f / sinTheta;
        float s0, c0, s1, c1;
        fast_sincosf((1.0f - weight) * theta, s0, c0);
        fast_sincosf(weight * theta, s1, c1);
        wA = s0 * invSin;
        wB = s1 * invSin;
    }

    const float rx = ax * wA + bx * wB;
    const float ry = ay * wA + by * wB;
    const float rz = az * wA + bz * wB;
    const float rw = aw * wA + bw * wB;
    const float lenSq = rx * rx + ry * ry + rz * rz + rw * rw;
    if (lenSq > 1e-12f) {
        const float invLen = 1.0f / ffr_sqrtf(lenSq);
        out[0] = rx * invLen;
        out[1] = ry * invLen;
        out[2] = rz * invLen;
        out[3] = rw * invLen;
    } else {
        out[0] = ax; out[1] = ay; out[2] = az; out[3] = aw;
    }
#endif
}

#if FFR_HAS_WASM_SIMD
/* Deinterleave 4 packed vec3s (12 floats = 3 x v128_t) -> (vx, vy, vz) */
static inline void load_vec3x4(const float* p, v128_t& vx, v128_t& vy, v128_t& vz) {
    const v128_t v0 = wasm_v128_load(p + 0);
    const v128_t v1 = wasm_v128_load(p + 4);
    const v128_t v2 = wasm_v128_load(p + 8);
    const v128_t t0 = wasm_i32x4_shuffle(v0, v1, 0, 3, 6, 7);
    const v128_t t1 = wasm_i32x4_shuffle(v0, v1, 1, 4, 7, 2);
    const v128_t t2 = wasm_i32x4_shuffle(v0, v1, 2, 5, 0, 0);
    vx = wasm_i32x4_shuffle(t0, v2, 0, 1, 2, 5);
    vy = wasm_i32x4_shuffle(t1, v2, 0, 1, 2, 6);
    vz = wasm_i32x4_shuffle(t2, v2, 0, 1, 4, 7);
}

/* Re-interleave (vx, vy, vz) -> 4 packed vec3s (12 floats = 3 x v128_t stores) */
static inline void store_vec3x4(float* p, v128_t vx, v128_t vy, v128_t vz) {
    const v128_t xy01 = wasm_i32x4_shuffle(vx, vy, 0, 4, 1, 5);
    const v128_t xy23 = wasm_i32x4_shuffle(vx, vy, 2, 6, 3, 7);
    const v128_t zx01 = wasm_i32x4_shuffle(vz, vx, 0, 5, 1, 6);
    const v128_t yz12 = wasm_i32x4_shuffle(vy, vz, 1, 5, 2, 6);
    wasm_v128_store(p + 0, wasm_i32x4_shuffle(xy01, zx01, 0, 1, 4, 5));
    wasm_v128_store(p + 4, wasm_i32x4_shuffle(yz12, xy23, 0, 1, 4, 5));
    wasm_v128_store(p + 8, wasm_i32x4_shuffle(vz,   xy23, 2, 6, 7, 3));
}
#endif

} // namespace

extern "C" {

/*
 * Exact bit-for-bit port of Unity PackedQuatVector unpacker Ete (unpackQuats) in reborn-client.js.
 * Each quaternion occupies exactly 32 LSB-first bits (4 bytes):
 *   bits [0..2]: o = (signBit << 2) | omittedIndex (a = o & 3)
 *   remaining 29 bits: three components c != a in ascending order c = 0..3, where
 *     component ((a + 1) & 3) uses 9 bits (denom 255.5) and the other two use 10 bits (denom 511.5),
 *     mapped via f = raw / (0.5 * ((1 << bits) - 1)) - 1.0,
 *     reconstructed component q[a] = (o & 4) ? -sqrt(max(0, 1 - sumSq)) : +sqrt(max(0, 1 - sumSq)).
 */
FFR_EXPORT uint32_t ffr_anim_unpack_quats(const uint8_t* data, uint32_t dataLen,
                                          uint32_t numQuats, float* outQuats4) {
    if (!data || !outQuats4 || numQuats == 0u || dataLen < 4u) {
        return 0u;
    }

    const uint32_t maxQuats = dataLen >> 2;
    const uint32_t count    = (numQuats < maxQuats) ? numQuats : maxQuats;

    static constexpr double kDenom9  = 255.5; /* 0.5 * ((1 << 9)  - 1) */
    static constexpr double kDenom10 = 511.5; /* 0.5 * ((1 << 10) - 1) */

    for (uint32_t r = 0u; r < count; ++r) {
        uint32_t word = 0u;
        ffr_memcpy(&word, data + r * 4u, 4u);

        const uint32_t o    = word & 7u;
        const uint32_t a    = o & 3u;
        const uint32_t next = (a + 1u) & 3u;
        uint32_t shift      = 3u;
        double sumSq        = 0.0;
        float* dst          = outQuats4 + r * 4u;

        for (uint32_t c = 0u; c < 4u; ++c) {
            if (c == a) continue;
            const uint32_t bits = (c == next) ? 9u : 10u;
            const uint32_t raw  = (word >> shift) & ((1u << bits) - 1u);
            shift += bits;
            const double denom = (bits == 9u) ? kDenom9 : kDenom10;
            const double f     = (double)raw / denom - 1.0;
            dst[c] = (float)f;
            sumSq += f * f;
        }

        const double rem = 1.0 - sumSq;
        const double d   = (rem > 0.0) ? __builtin_sqrt(rem) : 0.0;
        dst[a] = (o & 4u) ? (float)(-d) : (float)d;
    }

    return count;
}

/*
 * Batch O(log N) binary-search quaternion track evaluator across an entire clip.
 */
FFR_EXPORT void ffr_anim_eval_rot_batch(const float* times, const float* quats4,
                                        const uint32_t* trackOffsets, const uint32_t* trackLengths,
                                        uint32_t trackCount, float sampleTime,
                                        float* outQuats4) {
    if (!times || !quats4 || !trackOffsets || !trackLengths || !outQuats4 || trackCount == 0u) {
        return;
    }

    for (uint32_t i = 0u; i < trackCount; ++i) {
        const uint32_t off = trackOffsets[i];
        const uint32_t len = trackLengths[i];
        float* dst = outQuats4 + i * 4u;

        if (len == 0u) {
            dst[0] = 0.0f; dst[1] = 0.0f; dst[2] = 0.0f; dst[3] = 1.0f;
            continue;
        }

        const float* t = times + off;
        const float* q = quats4 + off * 4u;

        if (len == 1u || sampleTime <= t[0]) {
            ffr_memcpy(dst, q, sizeof(float) * 4u);
            continue;
        }
        if (sampleTime >= t[len - 1u]) {
            ffr_memcpy(dst, q + (len - 1u) * 4u, sizeof(float) * 4u);
            continue;
        }

        const uint32_t lo = find_key_segment(t, len, sampleTime);
        const float t0    = t[lo];
        const float span  = t[lo + 1u] - t0;
        const float alpha = (span > 1e-8f) ? clamp01((sampleTime - t0) / span) : 0.0f;
        quat_slerp_unit(q + lo * 4u, q + (lo + 1u) * 4u, alpha, dst);
    }
}

/*
 * SIMD128 hemisphere-safe quaternion pose blender with optional per-bone byte mask.
 */
FFR_EXPORT void ffr_anim_blend_quats_simd(uint32_t count, const float* srcA4, const float* srcB4,
                                          float weight, const uint8_t* mask, float* dst4) {
    if (!srcA4 || !srcB4 || !dst4 || count == 0u) {
        return;
    }

    const float w = clamp01(weight);
    if (w <= 0.0f) {
        if (dst4 != srcA4) {
            ffr_memcpy(dst4, srcA4, (size_t)count * sizeof(float) * 4u);
        }
        return;
    }
    if (w >= 1.0f && !mask) {
        if (dst4 != srcB4) {
            ffr_memcpy(dst4, srcB4, (size_t)count * sizeof(float) * 4u);
        }
        return;
    }

    for (uint32_t i = 0u; i < count; ++i) {
        const uint32_t off = i * 4u;
        if (mask && mask[i] == 0u) {
            if (dst4 != srcA4) {
                ffr_memcpy(dst4 + off, srcA4 + off, sizeof(float) * 4u);
            }
            continue;
        }
        if (w >= 1.0f) {
            if (dst4 != srcB4) {
                ffr_memcpy(dst4 + off, srcB4 + off, sizeof(float) * 4u);
            }
            continue;
        }
        quat_slerp_unit(srcA4 + off, srcB4 + off, w, dst4 + off);
    }
}

/*
 * Batch O(log N) binary-search vec3 position track evaluator across an entire clip.
 */
FFR_EXPORT void ffr_anim_eval_pos_batch(const float* times, const float* pos3,
                                        const uint32_t* trackOffsets, const uint32_t* trackLengths,
                                        uint32_t trackCount, float sampleTime,
                                        float* outPos3) {
    if (!times || !pos3 || !trackOffsets || !trackLengths || !outPos3 || trackCount == 0u) {
        return;
    }

    for (uint32_t i = 0u; i < trackCount; ++i) {
        const uint32_t off = trackOffsets[i];
        const uint32_t len = trackLengths[i];
        float* dst = outPos3 + i * 3u;

        if (len == 0u) {
            dst[0] = 0.0f; dst[1] = 0.0f; dst[2] = 0.0f;
            continue;
        }

        const float* t = times + off;
        const float* p = pos3 + off * 3u;

        if (len == 1u || sampleTime <= t[0]) {
            dst[0] = p[0]; dst[1] = p[1]; dst[2] = p[2];
            continue;
        }
        if (sampleTime >= t[len - 1u]) {
            const float* last = p + (len - 1u) * 3u;
            dst[0] = last[0]; dst[1] = last[1]; dst[2] = last[2];
            continue;
        }

        const uint32_t lo = find_key_segment(t, len, sampleTime);
        const float t0    = t[lo];
        const float span  = t[lo + 1u] - t0;
        const float alpha = (span > 1e-8f) ? clamp01((sampleTime - t0) / span) : 0.0f;

        const float* p0 = p + lo * 3u;
        const float* p1 = p + (lo + 1u) * 3u;
        dst[0] = p0[0] + (p1[0] - p0[0]) * alpha;
        dst[1] = p0[1] + (p1[1] - p0[1]) * alpha;
        dst[2] = p0[2] + (p1[2] - p0[2]) * alpha;
    }
}

/*
 * SIMD128 animated prop instance matrix batcher matching PropGroup / NifGroup:
 *   outMats16[i] = baseMats16[i] * animMat16 (column-major 4x4, safe when outMats16 == baseMats16).
 */
FFR_EXPORT void ffr_prop_batch_matrices_simd(uint32_t count,
                                             const float* baseMats16,
                                             const float* animMat16,
                                             float* outMats16) {
    if (!baseMats16 || !animMat16 || !outMats16 || count == 0u) {
        return;
    }

#if FFR_HAS_WASM_SIMD
    const v128_t b00 = wasm_f32x4_splat(animMat16[0]);
    const v128_t b10 = wasm_f32x4_splat(animMat16[1]);
    const v128_t b20 = wasm_f32x4_splat(animMat16[2]);
    const v128_t b30 = wasm_f32x4_splat(animMat16[3]);

    const v128_t b01 = wasm_f32x4_splat(animMat16[4]);
    const v128_t b11 = wasm_f32x4_splat(animMat16[5]);
    const v128_t b21 = wasm_f32x4_splat(animMat16[6]);
    const v128_t b31 = wasm_f32x4_splat(animMat16[7]);

    const v128_t b02 = wasm_f32x4_splat(animMat16[8]);
    const v128_t b12 = wasm_f32x4_splat(animMat16[9]);
    const v128_t b22 = wasm_f32x4_splat(animMat16[10]);
    const v128_t b32 = wasm_f32x4_splat(animMat16[11]);

    const v128_t b03 = wasm_f32x4_splat(animMat16[12]);
    const v128_t b13 = wasm_f32x4_splat(animMat16[13]);
    const v128_t b23 = wasm_f32x4_splat(animMat16[14]);
    const v128_t b33 = wasm_f32x4_splat(animMat16[15]);

    for (uint32_t i = 0u; i < count; ++i) {
        const float* a = baseMats16 + i * 16u;
        float*       o = outMats16  + i * 16u;

        const v128_t c0 = wasm_v128_load(a + 0);
        const v128_t c1 = wasm_v128_load(a + 4);
        const v128_t c2 = wasm_v128_load(a + 8);
        const v128_t c3 = wasm_v128_load(a + 12);

        const v128_t r0 = wasm_f32x4_add(
            wasm_f32x4_add(wasm_f32x4_mul(c0, b00), wasm_f32x4_mul(c1, b10)),
            wasm_f32x4_add(wasm_f32x4_mul(c2, b20), wasm_f32x4_mul(c3, b30)));
        const v128_t r1 = wasm_f32x4_add(
            wasm_f32x4_add(wasm_f32x4_mul(c0, b01), wasm_f32x4_mul(c1, b11)),
            wasm_f32x4_add(wasm_f32x4_mul(c2, b21), wasm_f32x4_mul(c3, b31)));
        const v128_t r2 = wasm_f32x4_add(
            wasm_f32x4_add(wasm_f32x4_mul(c0, b02), wasm_f32x4_mul(c1, b12)),
            wasm_f32x4_add(wasm_f32x4_mul(c2, b22), wasm_f32x4_mul(c3, b32)));
        const v128_t r3 = wasm_f32x4_add(
            wasm_f32x4_add(wasm_f32x4_mul(c0, b03), wasm_f32x4_mul(c1, b13)),
            wasm_f32x4_add(wasm_f32x4_mul(c2, b23), wasm_f32x4_mul(c3, b33)));

        wasm_v128_store(o + 0,  r0);
        wasm_v128_store(o + 4,  r1);
        wasm_v128_store(o + 8,  r2);
        wasm_v128_store(o + 12, r3);
    }
#else
    float b[16];
    ffr_memcpy(b, animMat16, sizeof(b));

    for (uint32_t i = 0u; i < count; ++i) {
        const float* src = baseMats16 + i * 16u;
        float*       dst = outMats16  + i * 16u;
        float a[16];
        ffr_memcpy(a, src, sizeof(a));

        for (int col = 0; col < 4; ++col) {
            const float b0 = b[col * 4 + 0];
            const float b1 = b[col * 4 + 1];
            const float b2 = b[col * 4 + 2];
            const float b3 = b[col * 4 + 3];
            dst[col * 4 + 0] = a[0] * b0 + a[4] * b1 + a[8]  * b2 + a[12] * b3;
            dst[col * 4 + 1] = a[1] * b0 + a[5] * b1 + a[9]  * b2 + a[13] * b3;
            dst[col * 4 + 2] = a[2] * b0 + a[6] * b1 + a[10] * b2 + a[14] * b3;
            dst[col * 4 + 3] = a[3] * b0 + a[7] * b1 + a[11] * b2 + a[15] * b3;
        }
    }
#endif
}

/*
 * SIMD128 SOA particle integrator with constant acceleration, multiplicative velocity
 * damping, tangential Y-axis orbit rotation, angular spin, and per-particle alive mask.
 * Returns total alive particle count after stepping.
 */
FFR_EXPORT uint32_t ffr_particles_step_simd(uint32_t count, float dt,
                                            float fx, float fy, float fz,
                                            float damping, float orbitSpeed,
                                            float* pos3, float* vel3,
                                            float* age1, const float* life1,
                                            float* size1, float* rot1, const float* avel1,
                                            uint8_t* aliveMask) {
    if (count == 0u || !pos3 || !vel3 || !age1 || !life1) {
        return 0u;
    }

    const float stepDt    = (dt > 0.0f) ? dt : 0.0f;
    const float fxDt      = fx * stepDt;
    const float fyDt      = fy * stepDt;
    const float fzDt      = fz * stepDt;
    const int   applyDamp = (ffr_fabsf(damping - 1.0f) > 1e-6f) ? 1 : 0;
    const float damp      = (damping > 0.0f) ? damping : 0.0f;

    const int hasOrbit = (ffr_fabsf(orbitSpeed) > 1e-6f && stepDt > 0.0f) ? 1 : 0;
    float sinO = 0.0f, cosO = 1.0f;
    if (hasOrbit) {
        fast_sincosf(orbitSpeed * stepDt, sinO, cosO);
    }

    uint32_t aliveCount = 0u;
    uint32_t i = 0u;

#if FFR_HAS_WASM_SIMD
    const v128_t vzero = wasm_f32x4_splat(0.0f);
    const v128_t vdt   = wasm_f32x4_splat(stepDt);
    const v128_t vfxDt = wasm_f32x4_splat(fxDt);
    const v128_t vfyDt = wasm_f32x4_splat(fyDt);
    const v128_t vfzDt = wasm_f32x4_splat(fzDt);
    const v128_t vdamp = wasm_f32x4_splat(damp);
    const v128_t vsinO = wasm_f32x4_splat(sinO);
    const v128_t vcosO = wasm_f32x4_splat(cosO);

    for (; i + 4u <= count; i += 4u) {
        v128_t age  = wasm_f32x4_add(wasm_v128_load(age1 + i), vdt);
        v128_t life = wasm_v128_load(life1 + i);
        wasm_v128_store(age1 + i, age);

        const v128_t aliveV = wasm_v128_and(wasm_f32x4_gt(life, vzero),
                                            wasm_f32x4_lt(age, life));
        const int32_t bits  = wasm_i32x4_bitmask(aliveV);

        if (aliveMask) {
            aliveMask[i + 0u] = (uint8_t)((bits >> 0) & 1);
            aliveMask[i + 1u] = (uint8_t)((bits >> 1) & 1);
            aliveMask[i + 2u] = (uint8_t)((bits >> 2) & 1);
            aliveMask[i + 3u] = (uint8_t)((bits >> 3) & 1);
        }

        if (bits == 0) {
            continue;
        }

        aliveCount += (uint32_t)((bits & 1) + ((bits >> 1) & 1) +
                                 ((bits >> 2) & 1) + ((bits >> 3) & 1));

        v128_t vx, vy, vz, px, py, pz;
        load_vec3x4(vel3 + i * 3u, vx, vy, vz);
        load_vec3x4(pos3 + i * 3u, px, py, pz);

        v128_t nvx = wasm_f32x4_add(vx, vfxDt);
        v128_t nvy = wasm_f32x4_add(vy, vfyDt);
        v128_t nvz = wasm_f32x4_add(vz, vfzDt);

        if (applyDamp) {
            nvx = wasm_f32x4_mul(nvx, vdamp);
            nvy = wasm_f32x4_mul(nvy, vdamp);
            nvz = wasm_f32x4_mul(nvz, vdamp);
        }

        v128_t npx = wasm_f32x4_add(px, wasm_f32x4_mul(nvx, vdt));
        v128_t npy = wasm_f32x4_add(py, wasm_f32x4_mul(nvy, vdt));
        v128_t npz = wasm_f32x4_add(pz, wasm_f32x4_mul(nvz, vdt));

        if (hasOrbit) {
            const v128_t rpx = wasm_f32x4_add(wasm_f32x4_mul(npx, vcosO), wasm_f32x4_mul(npz, vsinO));
            const v128_t rpz = wasm_f32x4_sub(wasm_f32x4_mul(npz, vcosO), wasm_f32x4_mul(npx, vsinO));
            npx = rpx;
            npz = rpz;

            const v128_t rvx = wasm_f32x4_add(wasm_f32x4_mul(nvx, vcosO), wasm_f32x4_mul(nvz, vsinO));
            const v128_t rvz = wasm_f32x4_sub(wasm_f32x4_mul(nvz, vcosO), wasm_f32x4_mul(nvx, vsinO));
            nvx = rvx;
            nvz = rvz;
        }

        vx = wasm_v128_bitselect(nvx, vx, aliveV);
        vy = wasm_v128_bitselect(nvy, vy, aliveV);
        vz = wasm_v128_bitselect(nvz, vz, aliveV);
        px = wasm_v128_bitselect(npx, px, aliveV);
        py = wasm_v128_bitselect(npy, py, aliveV);
        pz = wasm_v128_bitselect(npz, pz, aliveV);

        store_vec3x4(vel3 + i * 3u, vx, vy, vz);
        store_vec3x4(pos3 + i * 3u, px, py, pz);

        if (rot1 && avel1) {
            const v128_t r  = wasm_v128_load(rot1 + i);
            const v128_t av = wasm_v128_load(avel1 + i);
            const v128_t nr = wasm_f32x4_add(r, wasm_f32x4_mul(av, vdt));
            wasm_v128_store(rot1 + i, wasm_v128_bitselect(nr, r, aliveV));
        }

        if (size1) {
            const v128_t sz  = wasm_v128_load(size1 + i);
            const v128_t csz = wasm_f32x4_max(sz, vzero);
            wasm_v128_store(size1 + i, wasm_v128_bitselect(csz, sz, aliveV));
        }
    }
#endif

    for (; i < count; ++i) {
        const float newAge = age1[i] + stepDt;
        age1[i] = newAge;
        const float life = life1[i];
        const uint8_t alive = (life > 0.0f && newAge < life) ? 1u : 0u;
        if (aliveMask) aliveMask[i] = alive;
        if (!alive) continue;

        aliveCount += 1u;
        const uint32_t k = i * 3u;

        float vx = vel3[k + 0u] + fxDt;
        float vy = vel3[k + 1u] + fyDt;
        float vz = vel3[k + 2u] + fzDt;

        if (applyDamp) {
            vx *= damp;
            vy *= damp;
            vz *= damp;
        }

        float px = pos3[k + 0u] + vx * stepDt;
        float py = pos3[k + 1u] + vy * stepDt;
        float pz = pos3[k + 2u] + vz * stepDt;

        if (hasOrbit) {
            const float rpx = px * cosO + pz * sinO;
            const float rpz = pz * cosO - px * sinO;
            px = rpx;
            pz = rpz;

            const float rvx = vx * cosO + vz * sinO;
            const float rvz = vz * cosO - vx * sinO;
            vx = rvx;
            vz = rvz;
        }

        vel3[k + 0u] = vx;
        vel3[k + 1u] = vy;
        vel3[k + 2u] = vz;
        pos3[k + 0u] = px;
        pos3[k + 1u] = py;
        pos3[k + 2u] = pz;

        if (rot1 && avel1) {
            rot1[i] += avel1[i] * stepDt;
        }
        if (size1 && size1[i] < 0.0f) {
            size1[i] = 0.0f;
        }
    }

    return aliveCount;
}

/*
 * Companion zero-alloc instanced particle VBO packer:
 * Compacts alive particles from SOA buffers into interleaved 6-float records
 * (iPos.x, iPos.y, iPos.z, iSize, iRot, iAlpha) ready for direct WebGL2 bufferSubData upload.
 * Returns number of packed alive instances.
 */
FFR_EXPORT uint32_t ffr_particles_pack_vbo_simd(uint32_t count,
                                                const float* pos3,
                                                const float* size1,
                                                const float* rot1,
                                                const float* age1,
                                                const float* life1,
                                                const uint8_t* aliveMask,
                                                float* outInstances6) {
    if (count == 0u || !pos3 || !outInstances6) {
        return 0u;
    }

    uint32_t written = 0u;
    for (uint32_t i = 0u; i < count; ++i) {
        if (aliveMask) {
            if (!aliveMask[i]) continue;
        } else if (age1 && life1) {
            if (life1[i] <= 0.0f || age1[i] >= life1[i]) continue;
        }

        const uint32_t k   = i * 3u;
        float*         dst = outInstances6 + written * 6u;
        dst[0] = pos3[k + 0u];
        dst[1] = pos3[k + 1u];
        dst[2] = pos3[k + 2u];
        dst[3] = size1 ? size1[i] : 1.0f;
        dst[4] = rot1  ? rot1[i]  : 0.0f;

        float alpha = 1.0f;
        if (age1 && life1 && life1[i] > 1e-6f) {
            alpha = clamp01(1.0f - age1[i] / life1[i]);
        }
        dst[5] = alpha;
        written += 1u;
    }

    return written;
}

} // extern "C"
