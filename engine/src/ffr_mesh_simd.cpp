/*
 * FusionFall Reborn Open-Source Hybrid Engine - SIMD128 Compressed Mesh & Geometry Core
 *
 * Clean-room freestanding C++20 implementation (zero libc headers, zero heap allocations):
 *   - Unity LSB-first PackedBitVector unpackers (u32, SIMD128 f32, SIMD128 2D->3D normals,
 *     and 5-bit compressed skin weights/indices matching CQt)
 *   - Triangle-strip to triangle-list converter matching Dgt (u32 & u16)
 *   - Open-addressing spatial-hash smooth normal accumulator matching VD (smoothNormals)
 *   - Zero-GC face-cross vertex normal generator with SIMD128 normalize (u16/u32/non-indexed)
 *   - Voxel-hashed shatter geometry attribute builder matching XQt/qQt (shardGeometry)
 *   - SIMD128 prop-batch submesh position/normal transformer + world AABB updater (appendSub)
 *   - SIMD128 u32 index offsetter (wasm_i32x4_add)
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

/* Exact float32 LUT for d / 31.0f (matches JS Float32Array[i] = d / 31 bit-for-bit) */
static constexpr float kWeight31Lut[32] = {
    0.0f / 31.0f,  1.0f / 31.0f,  2.0f / 31.0f,  3.0f / 31.0f,
    4.0f / 31.0f,  5.0f / 31.0f,  6.0f / 31.0f,  7.0f / 31.0f,
    8.0f / 31.0f,  9.0f / 31.0f, 10.0f / 31.0f, 11.0f / 31.0f,
   12.0f / 31.0f, 13.0f / 31.0f, 14.0f / 31.0f, 15.0f / 31.0f,
   16.0f / 31.0f, 17.0f / 31.0f, 18.0f / 31.0f, 19.0f / 31.0f,
   20.0f / 31.0f, 21.0f / 31.0f, 22.0f / 31.0f, 23.0f / 31.0f,
   24.0f / 31.0f, 25.0f / 31.0f, 26.0f / 31.0f, 27.0f / 31.0f,
   28.0f / 31.0f, 29.0f / 31.0f, 30.0f / 31.0f, 31.0f / 31.0f,
};

/* Fast unaligned 64-bit LSB-first bitfield reader (safe tail bytes, zero OOB reads) */
static inline uint32_t pbv_read_fast(const uint8_t* data, uint64_t bitPos, uint64_t mask) {
    uint64_t word = 0u;
    ffr_memcpy(&word, data + (bitPos >> 3), 8u);
    return (uint32_t)((word >> (bitPos & 7u)) & mask);
}

static inline uint32_t pbv_read_safe(const uint8_t* data, uint32_t dataLen,
                                     uint64_t bitPos, uint64_t mask) {
    const uint64_t byteOff = bitPos >> 3;
    const uint32_t bitOff  = (uint32_t)(bitPos & 7u);
    if (byteOff + 8u <= (uint64_t)dataLen) {
        uint64_t word = 0u;
        ffr_memcpy(&word, data + byteOff, 8u);
        return (uint32_t)((word >> bitOff) & mask);
    }
    if (byteOff >= (uint64_t)dataLen) return 0u;
    uint64_t word = 0u;
    const uint32_t avail = (uint32_t)((uint64_t)dataLen - byteOff);
    const uint32_t n = (avail < 5u) ? avail : 5u;
    for (uint32_t k = 0; k < n; ++k) {
        word |= ((uint64_t)data[byteOff + k]) << (k * 8u);
    }
    return (uint32_t)((word >> bitOff) & mask);
}

static inline uint64_t pbv_mask(uint32_t bitSize) {
    if (bitSize == 0u) return 0u;
    if (bitSize >= 32u) return 0xFFFFFFFFull;
    return (1ull << bitSize) - 1ull;
}

static inline float pbv_scale_f32(uint32_t bitSize, float range) {
    if (bitSize == 0u) return 0.0f;
    const double denom = (bitSize >= 32u) ? 1.0 : (double)((1ull << bitSize) - 1ull);
    return (float)((double)range / denom);
}

/* Spatial 3D integer hash with Murmur3 finalizer */
static inline uint32_t hash_i3(int32_t x, int32_t y, int32_t z) {
    uint32_t h = ((uint32_t)x * 73856093u)
               ^ ((uint32_t)y * 19349663u)
               ^ ((uint32_t)z * 83492791u);
    h ^= h >> 16;
    h *= 0x85EBCA6Bu;
    h ^= h >> 13;
    h *= 0xC2B2AE35u;
    h ^= h >> 16;
    return h;
}

/* JS Math.round(x * 1e4) equivalent (half toward +inf), trap-free on NaN/Inf/huge floats */
static inline int32_t round_pos_1e4(float x) {
    const double v = (double)x * 10000.0;
    if (!(v == v)) return 0;
    if (v >= 2147483600.0) return 2147483600;
    if (v <= -2147483600.0) return -2147483600;
    const double shifted = v + 0.5;
    const int32_t i = (int32_t)shifted;
    return (shifted < (double)i) ? (i - 1) : i;
}

/* Trap-free floor(x) -> int32_t (no libm floorf call, safe without nontrapping_fptoint) */
static inline int32_t floor_to_i32(float x) {
    if (!(x == x)) return 0;
    if (x >= 2147483520.0f) return 2147483520;
    if (x <= -2147483520.0f) return -2147483520;
    const int32_t i = (int32_t)x;
    return (x < (float)i) ? (i - 1) : i;
}

static inline uint32_t xorshift32(uint32_t& s) {
    s ^= s << 13;
    s ^= s >> 17;
    s ^= s << 5;
    return s;
}

static inline float rand_range(uint32_t& s, float lo, float hi) {
    const float u = (float)(xorshift32(s) >> 8) * (1.0f / 16777216.0f);
    return lo + u * (hi - lo);
}

#if FFR_HAS_WASM_SIMD
/* Deinterleave 4 packed vec3s ([x0,y0,z0,x1], [y1,z1,x2,y2], [z2,x3,y3,z3]) -> (vx, vy, vz) */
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

/* ============================================================================
 * Static open-addressing hash table for ffr_compute_smooth_normals (zero GC)
 * ============================================================================ */
static constexpr uint32_t kSmoothCap       = 131072u; /* power of 2: <=50% load at 65,536 verts */
static constexpr uint32_t kSmoothMask      = kSmoothCap - 1u;
static constexpr uint32_t kSmoothVertCache = 65536u;
static constexpr uint32_t kInvalidSlot     = 0xFFFFFFFFu;

struct SmoothSlot {
    int32_t  qx, qy, qz;
    uint32_t gen;
    float    nx, ny, nz;
};

static SmoothSlot g_smoothTable[kSmoothCap];
static uint32_t   g_smoothUsed[kSmoothCap];
static uint32_t   g_smoothVertSlot[kSmoothVertCache];
static uint32_t   g_smoothGen = 0u;

/* ============================================================================
 * Static open-addressing voxel table for ffr_build_shatter_attrs (zero GC)
 * ============================================================================ */
static constexpr uint32_t kShatterCap  = 16384u; /* power of 2 */
static constexpr uint32_t kShatterMask = kShatterCap - 1u;

struct ShardSlot {
    int32_t  vx, vy, vz;
    uint32_t gen;
    float    cx, cy, cz;
    float    dx, dy, dz, sp;
    float    ax, ay, az, delay;
};

static ShardSlot g_shatterTable[kShatterCap];
static uint32_t  g_shatterGen = 0u;

static inline void init_shard_cell(ShardSlot& dst, int32_t vx, int32_t vy, int32_t vz,
                                   float cellSize, float bcx, float bcy, float bcz, uint32_t& rng) {
    const float cx = ((float)vx + 0.5f) * cellSize;
    const float cy = ((float)vy + 0.5f) * cellSize;
    const float cz = ((float)vz + 0.5f) * cellSize;

    /* Exact behavioral parity with qQt (shardDir) */
    float rx = cx - bcx;
    float ry = cy - bcy;
    float rz = cz - bcz;
    float rl = ffr_sqrtf(rx * rx + ry * ry + rz * rz);
    if (rl < 1e-4f) {
        rx = rand_range(rng, -1.0f, 1.0f);
        ry = 0.0f;
        rz = rand_range(rng, -1.0f, 1.0f);
        rl = 1.0f;
    }
    const float c = rand_range(rng, 0.45f, 1.0f) / rl;
    float dx = rx * c + rand_range(rng, -0.35f, 0.35f);
    float dy = ry * c * 0.5f + rand_range(rng, 1.0f, 1.9f);
    float dz = rz * c + rand_range(rng, -0.35f, 0.35f);
    const float dl = ffr_sqrtf(dx * dx + dy * dy + dz * dz);
    if (dl > 1e-8f) {
        const float invD = 1.0f / dl;
        dx *= invD; dy *= invD; dz *= invD;
    } else {
        dx = 0.0f; dy = 1.0f; dz = 0.0f;
    }

    float ax = rand_range(rng, -1.0f, 1.0f);
    float ay = rand_range(rng, -1.0f, 1.0f);
    float az = rand_range(rng, -1.0f, 1.0f);
    const float aLenSq = ax * ax + ay * ay + az * az;
    if (aLenSq < 1e-6f) {
        ax = 0.0f; ay = 1.0f; az = 0.0f;
    } else {
        const float invA = 1.0f / ffr_sqrtf(aLenSq);
        ax *= invA; ay *= invA; az *= invA;
    }

    dst.vx = vx; dst.vy = vy; dst.vz = vz;
    dst.cx = cx; dst.cy = cy; dst.cz = cz;
    dst.dx = dx; dst.dy = dy; dst.dz = dz;
    dst.sp = rand_range(rng, 0.45f, 1.65f);
    dst.ax = ax; dst.ay = ay; dst.az = az;
    dst.delay = rand_range(rng, 0.0f, 0.16f);
}

} // namespace

extern "C" {

FFR_EXPORT void ffr_pbv_unpack_u32(const uint8_t* data, uint32_t dataLen,
                                   uint32_t numItems, uint32_t bitSize, uint32_t* outU32) {
    if (!outU32 || numItems == 0u) return;
    g_ffrStats.meshUnpacksTotal += 1u;

    if (!data || dataLen == 0u || bitSize == 0u) {
        ffr_memset(outU32, 0, (size_t)numItems * sizeof(uint32_t));
        return;
    }

    const uint64_t mask = pbv_mask(bitSize);
    const uint64_t step = (uint64_t)bitSize;
    uint64_t bitPos = 0u;
    uint32_t i = 0u;

    if (dataLen >= 8u) {
        const uint64_t safeBitLimit = ((uint64_t)dataLen - 8u) * 8u + 7u;
        while (i < numItems && bitPos <= safeBitLimit) {
            outU32[i] = pbv_read_fast(data, bitPos, mask);
            bitPos += step;
            ++i;
        }
    }
    while (i < numItems) {
        outU32[i] = pbv_read_safe(data, dataLen, bitPos, mask);
        bitPos += step;
        ++i;
    }
}

FFR_EXPORT void ffr_pbv_unpack_f32(const uint8_t* data, uint32_t dataLen,
                                   uint32_t numItems, uint32_t bitSize,
                                   float start, float range, float* outF32) {
    if (!outF32 || numItems == 0u) return;
    g_ffrStats.meshUnpacksTotal += 1u;

    if (!data || dataLen == 0u || bitSize == 0u) {
        for (uint32_t i = 0; i < numItems; ++i) outF32[i] = start;
        return;
    }

    const uint64_t mask  = pbv_mask(bitSize);
    const uint64_t step  = (uint64_t)bitSize;
    const float    scale = pbv_scale_f32(bitSize, range);
    uint64_t bitPos = 0u;
    uint32_t i = 0u;

#if FFR_HAS_WASM_SIMD
    const v128_t vStart = wasm_f32x4_splat(start);
    const v128_t vScale = wasm_f32x4_splat(scale);
    if (dataLen >= 8u) {
        const uint64_t safeBitLimit = ((uint64_t)dataLen - 8u) * 8u + 7u;
        while (i + 4u <= numItems && bitPos + 3u * step <= safeBitLimit) {
            const uint32_t u0 = pbv_read_fast(data, bitPos, mask); bitPos += step;
            const uint32_t u1 = pbv_read_fast(data, bitPos, mask); bitPos += step;
            const uint32_t u2 = pbv_read_fast(data, bitPos, mask); bitPos += step;
            const uint32_t u3 = pbv_read_fast(data, bitPos, mask); bitPos += step;
            const v128_t vf = wasm_f32x4_convert_u32x4(wasm_u32x4_make(u0, u1, u2, u3));
            wasm_v128_store(outF32 + i, wasm_f32x4_add(vStart, wasm_f32x4_mul(vf, vScale)));
            i += 4u;
        }
    }
    while (i + 4u <= numItems) {
        const uint32_t u0 = pbv_read_safe(data, dataLen, bitPos, mask); bitPos += step;
        const uint32_t u1 = pbv_read_safe(data, dataLen, bitPos, mask); bitPos += step;
        const uint32_t u2 = pbv_read_safe(data, dataLen, bitPos, mask); bitPos += step;
        const uint32_t u3 = pbv_read_safe(data, dataLen, bitPos, mask); bitPos += step;
        const v128_t vf = wasm_f32x4_convert_u32x4(wasm_u32x4_make(u0, u1, u2, u3));
        wasm_v128_store(outF32 + i, wasm_f32x4_add(vStart, wasm_f32x4_mul(vf, vScale)));
        i += 4u;
    }
#else
    if (dataLen >= 8u) {
        const uint64_t safeBitLimit = ((uint64_t)dataLen - 8u) * 8u + 7u;
        while (i < numItems && bitPos <= safeBitLimit) {
            const uint32_t u = pbv_read_fast(data, bitPos, mask);
            bitPos += step;
            outF32[i] = start + (float)u * scale;
            ++i;
        }
    }
#endif

    while (i < numItems) {
        const uint32_t u = pbv_read_safe(data, dataLen, bitPos, mask);
        bitPos += step;
        outF32[i] = start + (float)u * scale;
        ++i;
    }
}

FFR_EXPORT void ffr_pbv_unpack_normals(const uint8_t* nrmData, uint32_t nrmLen,
                                       uint32_t numVerts, uint32_t nrmBits, float start, float range,
                                       const uint8_t* signData, uint32_t signLen, uint32_t signBits,
                                       float* outNrm3) {
    if (!outNrm3 || numVerts == 0u) return;
    g_ffrStats.meshUnpacksTotal += 1u;

    const uint64_t nMask   = pbv_mask(nrmBits);
    const uint64_t sMask   = pbv_mask(signBits);
    const float    scale   = pbv_scale_f32(nrmBits, range);
    const bool     hasNrm  = (nrmData != nullptr && nrmLen > 0u && nrmBits > 0u);
    const bool     hasSign = (signData != nullptr && signLen > 0u && signBits > 0u);
    const uint32_t defaultSign = (signData != nullptr && signBits == 0u) ? 0u : 1u;

    uint64_t nBitPos = 0u;
    uint64_t sBitPos = 0u;
    uint32_t i = 0u;

#if FFR_HAS_WASM_SIMD
    const v128_t vStart = wasm_f32x4_splat(start);
    const v128_t vScale = wasm_f32x4_splat(scale);
    const v128_t vOne   = wasm_f32x4_splat(1.0f);
    const v128_t vZero  = wasm_f32x4_splat(0.0f);
    const v128_t vEps   = wasm_f32x4_splat(1e-12f);
    const v128_t vZeroI = wasm_i32x4_splat(0);

    for (; i + 4u <= numVerts; i += 4u) {
        uint32_t ux0 = 0u, uy0 = 0u, ux1 = 0u, uy1 = 0u;
        uint32_t ux2 = 0u, uy2 = 0u, ux3 = 0u, uy3 = 0u;
        if (hasNrm) {
            ux0 = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
            uy0 = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
            ux1 = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
            uy1 = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
            ux2 = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
            uy2 = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
            ux3 = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
            uy3 = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
        }
        uint32_t s0 = defaultSign, s1 = defaultSign, s2 = defaultSign, s3 = defaultSign;
        if (hasSign) {
            s0 = pbv_read_safe(signData, signLen, sBitPos, sMask); sBitPos += signBits;
            s1 = pbv_read_safe(signData, signLen, sBitPos, sMask); sBitPos += signBits;
            s2 = pbv_read_safe(signData, signLen, sBitPos, sMask); sBitPos += signBits;
            s3 = pbv_read_safe(signData, signLen, sBitPos, sMask); sBitPos += signBits;
        }

        v128_t vx = wasm_f32x4_add(vStart, wasm_f32x4_mul(wasm_f32x4_convert_u32x4(wasm_u32x4_make(ux0, ux1, ux2, ux3)), vScale));
        v128_t vy = wasm_f32x4_add(vStart, wasm_f32x4_mul(wasm_f32x4_convert_u32x4(wasm_u32x4_make(uy0, uy1, uy2, uy3)), vScale));
        const v128_t len2 = wasm_f32x4_add(wasm_f32x4_mul(vx, vx), wasm_f32x4_mul(vy, vy));
        const v128_t diff = wasm_f32x4_sub(vOne, len2);
        const v128_t over = wasm_f32x4_gt(len2, vOne);
        v128_t vz = wasm_f32x4_sqrt(wasm_f32x4_max(vZero, diff));

        if (wasm_v128_any_true(over)) {
            const v128_t invLen = wasm_f32x4_div(vOne, wasm_f32x4_sqrt(wasm_f32x4_max(len2, vEps)));
            vx = wasm_v128_bitselect(wasm_f32x4_mul(vx, invLen), vx, over);
            vy = wasm_v128_bitselect(wasm_f32x4_mul(vy, invLen), vy, over);
            vz = wasm_v128_bitselect(vZero, vz, over);
        }

        const v128_t negMask = wasm_i32x4_eq(wasm_u32x4_make(s0, s1, s2, s3), vZeroI);
        vz = wasm_v128_bitselect(wasm_f32x4_neg(vz), vz, negMask);
        store_vec3x4(outNrm3 + (size_t)i * 3u, vx, vy, vz);
    }
#endif

    for (; i < numVerts; ++i) {
        uint32_t ux = 0u, uy = 0u;
        if (hasNrm) {
            ux = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
            uy = pbv_read_safe(nrmData, nrmLen, nBitPos, nMask); nBitPos += nrmBits;
        }
        uint32_t sgn = defaultSign;
        if (hasSign) {
            sgn = pbv_read_safe(signData, signLen, sBitPos, sMask); sBitPos += signBits;
        }
        float gx = start + (float)ux * scale;
        float gy = start + (float)uy * scale;
        const float v = 1.0f - gx * gx - gy * gy;
        float gz;
        if (v >= 0.0f) {
            gz = ffr_sqrtf(v);
        } else {
            gz = 0.0f;
            float l = ffr_sqrtf(gx * gx + gy * gy);
            if (l < 1e-12f) l = 1.0f;
            gx /= l;
            gy /= l;
        }
        if (sgn == 0u) gz = -gz;
        float* dst = outNrm3 + (size_t)i * 3u;
        dst[0] = gx;
        dst[1] = gy;
        dst[2] = gz;
    }
}

FFR_EXPORT void ffr_pbv_unpack_skin(const uint8_t* wData, uint32_t wLen, uint32_t wItems, uint32_t wBits,
                                    const uint8_t* bData, uint32_t bLen, uint32_t bItems, uint32_t bBits,
                                    uint32_t vertCount, float* outWeights4, uint16_t* outIndices4) {
    if (!outWeights4 || !outIndices4 || vertCount == 0u) return;
    g_ffrStats.meshUnpacksTotal += 1u;

    ffr_memset(outWeights4, 0, (size_t)vertCount * 4u * sizeof(float));
    ffr_memset(outIndices4, 0, (size_t)vertCount * 4u * sizeof(uint16_t));
    if (!wData || wLen == 0u || wItems == 0u) return;

    const uint64_t wMask = pbv_mask(wBits);
    const uint64_t bMask = pbv_mask(bBits);
    const bool hasBones  = (bData != nullptr && bLen > 0u && bBits > 0u);

    uint64_t wBitPos = 0u;
    uint64_t bBitPos = 0u;
    uint32_t a = 0u; /* vertex index */
    uint32_t l = 0u; /* bone stream index */
    uint32_t c = 0u; /* slot 0..3 */
    uint32_t u = 0u; /* accumulated 5-bit weight sum */

    for (uint32_t f = 0; f < wItems && a < vertCount; ++f) {
        const uint32_t d = (wBits > 0u) ? pbv_read_safe(wData, wLen, wBitPos, wMask) : 0u;
        wBitPos += wBits;

        uint32_t bi = 0u;
        if (hasBones && l < bItems) {
            bi = pbv_read_safe(bData, bLen, bBitPos, bMask);
            bBitPos += bBits;
        }
        ++l;

        outWeights4[(size_t)a * 4u + c] = (d <= 31u) ? kWeight31Lut[d] : ((float)d / 31.0f);
        outIndices4[(size_t)a * 4u + c] = (uint16_t)bi;
        ++c;
        u += d;

        if (u >= 31u) {
            ++a;
            c = 0u;
            u = 0u;
        } else if (c == 3u) {
            uint32_t bi3 = 0u;
            if (hasBones && l < bItems) {
                bi3 = pbv_read_safe(bData, bLen, bBitPos, bMask);
                bBitPos += bBits;
            }
            ++l;
            outWeights4[(size_t)a * 4u + 3u] = kWeight31Lut[31u - u];
            outIndices4[(size_t)a * 4u + 3u] = (uint16_t)bi3;
            ++a;
            c = 0u;
            u = 0u;
        }
    }
}

FFR_EXPORT uint32_t ffr_destrip_u32(const uint32_t* src, uint32_t srcLen, uint32_t* dstOut) {
    if (!src || !dstOut || srcLen < 3u) return 0u;
    g_ffrStats.meshUnpacksTotal += 1u;

    uint32_t outCount = 0u;
    const uint32_t limit = srcLen - 2u;
    for (uint32_t i = 0; i < limit; ++i) {
        const uint32_t a = src[i];
        const uint32_t b = src[i + 1u];
        const uint32_t c = src[i + 2u];
        if (a == b || b == c || a == c) continue;
        if (i & 1u) {
            dstOut[outCount + 0u] = b;
            dstOut[outCount + 1u] = a;
            dstOut[outCount + 2u] = c;
        } else {
            dstOut[outCount + 0u] = a;
            dstOut[outCount + 1u] = b;
            dstOut[outCount + 2u] = c;
        }
        outCount += 3u;
    }
    return outCount;
}

FFR_EXPORT uint32_t ffr_destrip_u16(const uint16_t* src, uint32_t srcLen, uint32_t* dstOut) {
    if (!src || !dstOut || srcLen < 3u) return 0u;
    g_ffrStats.meshUnpacksTotal += 1u;

    uint32_t outCount = 0u;
    const uint32_t limit = srcLen - 2u;
    for (uint32_t i = 0; i < limit; ++i) {
        const uint32_t a = src[i];
        const uint32_t b = src[i + 1u];
        const uint32_t c = src[i + 2u];
        if (a == b || b == c || a == c) continue;
        if (i & 1u) {
            dstOut[outCount + 0u] = b;
            dstOut[outCount + 1u] = a;
            dstOut[outCount + 2u] = c;
        } else {
            dstOut[outCount + 0u] = a;
            dstOut[outCount + 1u] = b;
            dstOut[outCount + 2u] = c;
        }
        outCount += 3u;
    }
    return outCount;
}

FFR_EXPORT void ffr_compute_smooth_normals(const float* pos3, const float* nrm3,
                                           uint32_t vertCount, float* outSmooth3) {
    if (!pos3 || !nrm3 || !outSmooth3 || vertCount == 0u) return;
    g_ffrStats.meshUnpacksTotal += 1u;

    /* Advance generation counter so small meshes pay O(vertCount) with zero table memset */
    ++g_smoothGen;
    if (g_smoothGen == 0u) {
        for (uint32_t s = 0; s < kSmoothCap; ++s) g_smoothTable[s].gen = 0u;
        g_smoothGen = 1u;
    }
    const uint32_t gen = g_smoothGen;
    uint32_t usedCount = 0u;

    /* Pass 1: Quantize positions to 1e-4 and accumulate normals per spatial bucket */
    for (uint32_t i = 0; i < vertCount; ++i) {
        const float* p = pos3 + (size_t)i * 3u;
        const float* n = nrm3 + (size_t)i * 3u;
        const int32_t qx = round_pos_1e4(p[0]);
        const int32_t qy = round_pos_1e4(p[1]);
        const int32_t qz = round_pos_1e4(p[2]);

        uint32_t slot = hash_i3(qx, qy, qz) & kSmoothMask;
        uint32_t found = kInvalidSlot;
        for (uint32_t probe = 0; probe < kSmoothCap; ++probe) {
            SmoothSlot& e = g_smoothTable[slot];
            if (e.gen != gen) {
                if (usedCount + 1u < kSmoothCap) {
                    e.qx  = qx;
                    e.qy  = qy;
                    e.qz  = qz;
                    e.gen = gen;
                    e.nx  = n[0];
                    e.ny  = n[1];
                    e.nz  = n[2];
                    g_smoothUsed[usedCount++] = slot;
                    found = slot;
                }
                break;
            }
            if (e.qx == qx && e.qy == qy && e.qz == qz) {
                e.nx += n[0];
                e.ny += n[1];
                e.nz += n[2];
                found = slot;
                break;
            }
            slot = (slot + 1u) & kSmoothMask;
        }
        if (i < kSmoothVertCache) {
            g_smoothVertSlot[i] = found;
        }
    }

    /* Pass 2: Normalize each occupied bucket once (matching VD threshold < 1e-8) */
    for (uint32_t u = 0; u < usedCount; ++u) {
        SmoothSlot& e = g_smoothTable[g_smoothUsed[u]];
        float len = ffr_sqrtf(e.nx * e.nx + e.ny * e.ny + e.nz * e.nz);
        if (len < 1e-8f) len = 1.0f;
        const float inv = 1.0f / len;
        e.nx *= inv;
        e.ny *= inv;
        e.nz *= inv;
    }

    /* Pass 3: Scatter normalized smooth normals back to vertices */
    const uint32_t cachedLimit = (vertCount < kSmoothVertCache) ? vertCount : kSmoothVertCache;
    for (uint32_t i = 0; i < cachedLimit; ++i) {
        const uint32_t slot = g_smoothVertSlot[i];
        float* dst = outSmooth3 + (size_t)i * 3u;
        if (slot != kInvalidSlot) {
            const SmoothSlot& e = g_smoothTable[slot];
            dst[0] = e.nx;
            dst[1] = e.ny;
            dst[2] = e.nz;
        } else {
            const float* n = nrm3 + (size_t)i * 3u;
            float len = ffr_sqrtf(n[0] * n[0] + n[1] * n[1] + n[2] * n[2]);
            if (len < 1e-8f) len = 1.0f;
            const float inv = 1.0f / len;
            dst[0] = n[0] * inv;
            dst[1] = n[1] * inv;
            dst[2] = n[2] * inv;
        }
    }

    /* Fallback re-probe for oversized meshes (> 65,536 vertices) */
    for (uint32_t i = cachedLimit; i < vertCount; ++i) {
        const float* p = pos3 + (size_t)i * 3u;
        const int32_t qx = round_pos_1e4(p[0]);
        const int32_t qy = round_pos_1e4(p[1]);
        const int32_t qz = round_pos_1e4(p[2]);

        uint32_t slot = hash_i3(qx, qy, qz) & kSmoothMask;
        uint32_t found = kInvalidSlot;
        for (uint32_t probe = 0; probe < kSmoothCap; ++probe) {
            const SmoothSlot& e = g_smoothTable[slot];
            if (e.gen != gen) break;
            if (e.qx == qx && e.qy == qy && e.qz == qz) {
                found = slot;
                break;
            }
            slot = (slot + 1u) & kSmoothMask;
        }
        float* dst = outSmooth3 + (size_t)i * 3u;
        if (found != kInvalidSlot) {
            const SmoothSlot& e = g_smoothTable[found];
            dst[0] = e.nx;
            dst[1] = e.ny;
            dst[2] = e.nz;
        } else {
            const float* n = nrm3 + (size_t)i * 3u;
            float len = ffr_sqrtf(n[0] * n[0] + n[1] * n[1] + n[2] * n[2]);
            if (len < 1e-8f) len = 1.0f;
            const float inv = 1.0f / len;
            dst[0] = n[0] * inv;
            dst[1] = n[1] * inv;
            dst[2] = n[2] * inv;
        }
    }
}

FFR_EXPORT void ffr_compute_vertex_normals(const float* pos3, uint32_t vertCount,
                                           const void* idx, uint32_t idxCount, uint32_t isIdx16,
                                           float* outNrm3) {
    if (!pos3 || !outNrm3 || vertCount == 0u) return;
    g_ffrStats.meshUnpacksTotal += 1u;

    ffr_memset(outNrm3, 0, (size_t)vertCount * 3u * sizeof(float));

    if (idx != nullptr && idxCount >= 3u) {
        if (isIdx16 != 0u) {
            const uint16_t* idx16 = (const uint16_t*)idx;
            for (uint32_t i = 0; i + 2u < idxCount; i += 3u) {
                const uint32_t i0 = idx16[i + 0u];
                const uint32_t i1 = idx16[i + 1u];
                const uint32_t i2 = idx16[i + 2u];
                if (i0 >= vertCount || i1 >= vertCount || i2 >= vertCount) continue;
                const float* a = pos3 + (size_t)i0 * 3u;
                const float* b = pos3 + (size_t)i1 * 3u;
                const float* c = pos3 + (size_t)i2 * 3u;
                const float cbx = c[0] - b[0], cby = c[1] - b[1], cbz = c[2] - b[2];
                const float abx = a[0] - b[0], aby = a[1] - b[1], abz = a[2] - b[2];
                const float nx = cby * abz - cbz * aby;
                const float ny = cbz * abx - cbx * abz;
                const float nz = cbx * aby - cby * abx;
                float* n0 = outNrm3 + (size_t)i0 * 3u;
                float* n1 = outNrm3 + (size_t)i1 * 3u;
                float* n2 = outNrm3 + (size_t)i2 * 3u;
                n0[0] += nx; n0[1] += ny; n0[2] += nz;
                n1[0] += nx; n1[1] += ny; n1[2] += nz;
                n2[0] += nx; n2[1] += ny; n2[2] += nz;
            }
        } else {
            const uint32_t* idx32 = (const uint32_t*)idx;
            for (uint32_t i = 0; i + 2u < idxCount; i += 3u) {
                const uint32_t i0 = idx32[i + 0u];
                const uint32_t i1 = idx32[i + 1u];
                const uint32_t i2 = idx32[i + 2u];
                if (i0 >= vertCount || i1 >= vertCount || i2 >= vertCount) continue;
                const float* a = pos3 + (size_t)i0 * 3u;
                const float* b = pos3 + (size_t)i1 * 3u;
                const float* c = pos3 + (size_t)i2 * 3u;
                const float cbx = c[0] - b[0], cby = c[1] - b[1], cbz = c[2] - b[2];
                const float abx = a[0] - b[0], aby = a[1] - b[1], abz = a[2] - b[2];
                const float nx = cby * abz - cbz * aby;
                const float ny = cbz * abx - cbx * abz;
                const float nz = cbx * aby - cby * abx;
                float* n0 = outNrm3 + (size_t)i0 * 3u;
                float* n1 = outNrm3 + (size_t)i1 * 3u;
                float* n2 = outNrm3 + (size_t)i2 * 3u;
                n0[0] += nx; n0[1] += ny; n0[2] += nz;
                n1[0] += nx; n1[1] += ny; n1[2] += nz;
                n2[0] += nx; n2[1] += ny; n2[2] += nz;
            }
        }
    } else {
        for (uint32_t i = 0; i + 2u < vertCount; i += 3u) {
            const float* a = pos3 + (size_t)(i + 0u) * 3u;
            const float* b = pos3 + (size_t)(i + 1u) * 3u;
            const float* c = pos3 + (size_t)(i + 2u) * 3u;
            const float cbx = c[0] - b[0], cby = c[1] - b[1], cbz = c[2] - b[2];
            const float abx = a[0] - b[0], aby = a[1] - b[1], abz = a[2] - b[2];
            const float nx = cby * abz - cbz * aby;
            const float ny = cbz * abx - cbx * abz;
            const float nz = cbx * aby - cby * abx;
            float* dst = outNrm3 + (size_t)i * 3u;
            dst[0] = nx; dst[1] = ny; dst[2] = nz;
            dst[3] = nx; dst[4] = ny; dst[5] = nz;
            dst[6] = nx; dst[7] = ny; dst[8] = nz;
        }
    }

    /* Normalize accumulated normals (4-wide SIMD128 + scalar tail) */
    uint32_t v = 0u;
#if FFR_HAS_WASM_SIMD
    const v128_t vZero = wasm_f32x4_splat(0.0f);
    const v128_t vOne  = wasm_f32x4_splat(1.0f);
    for (; v + 4u <= vertCount; v += 4u) {
        float* p = outNrm3 + (size_t)v * 3u;
        v128_t vx, vy, vz;
        load_vec3x4(p, vx, vy, vz);
        const v128_t len2 = wasm_f32x4_add(wasm_f32x4_add(wasm_f32x4_mul(vx, vx),
                                                          wasm_f32x4_mul(vy, vy)),
                                           wasm_f32x4_mul(vz, vz));
        const v128_t len  = wasm_f32x4_sqrt(len2);
        const v128_t gt0  = wasm_f32x4_gt(len, vZero);
        const v128_t inv  = wasm_v128_bitselect(wasm_f32x4_div(vOne, len), vZero, gt0);
        store_vec3x4(p, wasm_f32x4_mul(vx, inv), wasm_f32x4_mul(vy, inv), wasm_f32x4_mul(vz, inv));
    }
#endif
    for (; v < vertCount; ++v) {
        float* n = outNrm3 + (size_t)v * 3u;
        const float len = ffr_sqrtf(n[0] * n[0] + n[1] * n[1] + n[2] * n[2]);
        if (len > 0.0f) {
            const float inv = 1.0f / len;
            n[0] *= inv;
            n[1] *= inv;
            n[2] *= inv;
        }
    }
}

FFR_EXPORT void ffr_build_shatter_attrs(const float* pos3, uint32_t vertCount,
                                        float cellSize, uint32_t seed,
                                        float* outCenter3, float* outVel4, float* outAxis4) {
    if (!pos3 || !outCenter3 || !outVel4 || !outAxis4 || vertCount < 3u) return;
    g_ffrStats.meshUnpacksTotal += 1u;

    /* Compute bounding box center over all vertices */
    float minX = pos3[0], maxX = pos3[0];
    float minY = pos3[1], maxY = pos3[1];
    float minZ = pos3[2], maxZ = pos3[2];
    for (uint32_t i = 1u; i < vertCount; ++i) {
        const float* p = pos3 + (size_t)i * 3u;
        if (p[0] < minX) minX = p[0];
        if (p[0] > maxX) maxX = p[0];
        if (p[1] < minY) minY = p[1];
        if (p[1] > maxY) maxY = p[1];
        if (p[2] < minZ) minZ = p[2];
        if (p[2] > maxZ) maxZ = p[2];
    }
    const float bcx = (minX + maxX) * 0.5f;
    const float bcy = (minY + maxY) * 0.5f;
    const float bcz = (minZ + maxZ) * 0.5f;

    const float cs    = (cellSize > 1e-4f) ? cellSize : 1e-4f;
    const float invCs = 1.0f / cs;
    uint32_t rng = (seed != 0u) ? seed : 0x9E3779B9u;

    /* Advance generation counter (zero table memset per call) */
    ++g_shatterGen;
    if (g_shatterGen == 0u) {
        for (uint32_t s = 0; s < kShatterCap; ++s) g_shatterTable[s].gen = 0u;
        g_shatterGen = 1u;
    }
    const uint32_t gen = g_shatterGen;
    uint32_t usedCount = 0u;

    constexpr float kThird = 1.0f / 3.0f;
    uint32_t p = 0u;
    for (; p + 2u < vertCount; p += 3u) {
        const float* v0 = pos3 + (size_t)(p + 0u) * 3u;
        const float* v1 = pos3 + (size_t)(p + 1u) * 3u;
        const float* v2 = pos3 + (size_t)(p + 2u) * 3u;

        const float mx = (v0[0] + v1[0] + v2[0]) * kThird;
        const float my = (v0[1] + v1[1] + v2[1]) * kThird;
        const float mz = (v0[2] + v1[2] + v2[2]) * kThird;

        const int32_t vx = floor_to_i32(mx * invCs);
        const int32_t vy = floor_to_i32(my * invCs);
        const int32_t vz = floor_to_i32(mz * invCs);

        ShardSlot fallbackCell;
        const ShardSlot* cell = nullptr;

        uint32_t slot = hash_i3(vx, vy, vz) & kShatterMask;
        for (uint32_t probe = 0; probe < kShatterCap; ++probe) {
            ShardSlot& e = g_shatterTable[slot];
            if (e.gen != gen) {
                if (usedCount + 1u < kShatterCap) {
                    init_shard_cell(e, vx, vy, vz, cs, bcx, bcy, bcz, rng);
                    e.gen = gen;
                    ++usedCount;
                    cell = &e;
                }
                break;
            }
            if (e.vx == vx && e.vy == vy && e.vz == vz) {
                cell = &e;
                break;
            }
            slot = (slot + 1u) & kShatterMask;
        }

        if (!cell) {
            init_shard_cell(fallbackCell, vx, vy, vz, cs, bcx, bcy, bcz, rng);
            cell = &fallbackCell;
        }

        for (uint32_t s = 0; s < 3u; ++s) {
            float* cDst = outCenter3 + (size_t)(p + s) * 3u;
            float* vDst = outVel4    + (size_t)(p + s) * 4u;
            float* aDst = outAxis4   + (size_t)(p + s) * 4u;
            cDst[0] = cell->cx; cDst[1] = cell->cy; cDst[2] = cell->cz;
            vDst[0] = cell->dx; vDst[1] = cell->dy; vDst[2] = cell->dz; vDst[3] = cell->sp;
            aDst[0] = cell->ax; aDst[1] = cell->ay; aDst[2] = cell->az; aDst[3] = cell->delay;
        }
    }

    /* Zero any stray trailing non-triangle vertices if vertCount % 3 != 0 */
    for (; p < vertCount; ++p) {
        float* cDst = outCenter3 + (size_t)p * 3u;
        float* vDst = outVel4    + (size_t)p * 4u;
        float* aDst = outAxis4   + (size_t)p * 4u;
        cDst[0] = 0.0f; cDst[1] = 0.0f; cDst[2] = 0.0f;
        vDst[0] = 0.0f; vDst[1] = 0.0f; vDst[2] = 0.0f; vDst[3] = 0.0f;
        aDst[0] = 0.0f; aDst[1] = 0.0f; aDst[2] = 0.0f; aDst[3] = 0.0f;
    }
}

FFR_EXPORT void ffr_transform_submesh(const float* inPos3, const float* inNrm3, uint32_t vertCount,
                                      const float* mat4_16, const float* nrmMat3_9, const float* origin3,
                                      float* outPos3, float* outNrm3, float* outAabb6) {
    if (!inPos3 || !mat4_16 || !outPos3 || vertCount == 0u) return;
    g_ffrStats.meshUnpacksTotal += 1u;

    const float ox = origin3 ? origin3[0] : 0.0f;
    const float oy = origin3 ? origin3[1] : 0.0f;
    const float oz = origin3 ? origin3[2] : 0.0f;

    const float m0 = mat4_16[0],  m1 = mat4_16[1],  m2  = mat4_16[2];
    const float m4 = mat4_16[4],  m5 = mat4_16[5],  m6  = mat4_16[6];
    const float m8 = mat4_16[8],  m9 = mat4_16[9],  m10 = mat4_16[10];
    const float m12 = mat4_16[12], m13 = mat4_16[13], m14 = mat4_16[14];

    float minX = outAabb6 ? outAabb6[0] : 0.0f;
    float minY = outAabb6 ? outAabb6[1] : 0.0f;
    float minZ = outAabb6 ? outAabb6[2] : 0.0f;
    float maxX = outAabb6 ? outAabb6[3] : 0.0f;
    float maxY = outAabb6 ? outAabb6[4] : 0.0f;
    float maxZ = outAabb6 ? outAabb6[5] : 0.0f;

    uint32_t i = 0u;
#if FFR_HAS_WASM_SIMD
    const v128_t vm0 = wasm_f32x4_splat(m0),  vm1 = wasm_f32x4_splat(m1),  vm2  = wasm_f32x4_splat(m2);
    const v128_t vm4 = wasm_f32x4_splat(m4),  vm5 = wasm_f32x4_splat(m5),  vm6  = wasm_f32x4_splat(m6);
    const v128_t vm8 = wasm_f32x4_splat(m8),  vm9 = wasm_f32x4_splat(m9),  vm10 = wasm_f32x4_splat(m10);
    const v128_t vm12 = wasm_f32x4_splat(m12), vm13 = wasm_f32x4_splat(m13), vm14 = wasm_f32x4_splat(m14);
    const v128_t vox = wasm_f32x4_splat(ox), voy = wasm_f32x4_splat(oy), voz = wasm_f32x4_splat(oz);

    v128_t vminX = wasm_f32x4_splat(minX);
    v128_t vminY = wasm_f32x4_splat(minY);
    v128_t vminZ = wasm_f32x4_splat(minZ);
    v128_t vmaxX = wasm_f32x4_splat(maxX);
    v128_t vmaxY = wasm_f32x4_splat(maxY);
    v128_t vmaxZ = wasm_f32x4_splat(maxZ);

    for (; i + 4u <= vertCount; i += 4u) {
        v128_t vx, vy, vz;
        load_vec3x4(inPos3 + (size_t)i * 3u, vx, vy, vz);
        const v128_t wx = wasm_f32x4_add(wasm_f32x4_add(wasm_f32x4_mul(vm0, vx), wasm_f32x4_mul(vm4, vy)),
                                         wasm_f32x4_add(wasm_f32x4_mul(vm8, vz), vm12));
        const v128_t wy = wasm_f32x4_add(wasm_f32x4_add(wasm_f32x4_mul(vm1, vx), wasm_f32x4_mul(vm5, vy)),
                                         wasm_f32x4_add(wasm_f32x4_mul(vm9, vz), vm13));
        const v128_t wz = wasm_f32x4_add(wasm_f32x4_add(wasm_f32x4_mul(vm2, vx), wasm_f32x4_mul(vm6, vy)),
                                         wasm_f32x4_add(wasm_f32x4_mul(vm10, vz), vm14));
        if (outAabb6) {
            vminX = wasm_f32x4_pmin(vminX, wx);
            vmaxX = wasm_f32x4_pmax(vmaxX, wx);
            vminY = wasm_f32x4_pmin(vminY, wy);
            vmaxY = wasm_f32x4_pmax(vmaxY, wy);
            vminZ = wasm_f32x4_pmin(vminZ, wz);
            vmaxZ = wasm_f32x4_pmax(vmaxZ, wz);
        }
        store_vec3x4(outPos3 + (size_t)i * 3u,
                     wasm_f32x4_sub(wx, vox),
                     wasm_f32x4_sub(wy, voy),
                     wasm_f32x4_sub(wz, voz));
    }

    if (outAabb6) {
        const float minXs[4] = {
            wasm_f32x4_extract_lane(vminX, 0), wasm_f32x4_extract_lane(vminX, 1),
            wasm_f32x4_extract_lane(vminX, 2), wasm_f32x4_extract_lane(vminX, 3)
        };
        const float minYs[4] = {
            wasm_f32x4_extract_lane(vminY, 0), wasm_f32x4_extract_lane(vminY, 1),
            wasm_f32x4_extract_lane(vminY, 2), wasm_f32x4_extract_lane(vminY, 3)
        };
        const float minZs[4] = {
            wasm_f32x4_extract_lane(vminZ, 0), wasm_f32x4_extract_lane(vminZ, 1),
            wasm_f32x4_extract_lane(vminZ, 2), wasm_f32x4_extract_lane(vminZ, 3)
        };
        const float maxXs[4] = {
            wasm_f32x4_extract_lane(vmaxX, 0), wasm_f32x4_extract_lane(vmaxX, 1),
            wasm_f32x4_extract_lane(vmaxX, 2), wasm_f32x4_extract_lane(vmaxX, 3)
        };
        const float maxYs[4] = {
            wasm_f32x4_extract_lane(vmaxY, 0), wasm_f32x4_extract_lane(vmaxY, 1),
            wasm_f32x4_extract_lane(vmaxY, 2), wasm_f32x4_extract_lane(vmaxY, 3)
        };
        const float maxZs[4] = {
            wasm_f32x4_extract_lane(vmaxZ, 0), wasm_f32x4_extract_lane(vmaxZ, 1),
            wasm_f32x4_extract_lane(vmaxZ, 2), wasm_f32x4_extract_lane(vmaxZ, 3)
        };
        for (int k = 0; k < 4; ++k) {
            if (minXs[k] < minX) minX = minXs[k];
            if (maxXs[k] > maxX) maxX = maxXs[k];
            if (minYs[k] < minY) minY = minYs[k];
            if (maxYs[k] > maxY) maxY = maxYs[k];
            if (minZs[k] < minZ) minZ = minZs[k];
            if (maxZs[k] > maxZ) maxZ = maxZs[k];
        }
    }
#endif

    for (; i < vertCount; ++i) {
        const float* sp = inPos3 + (size_t)i * 3u;
        const float x = sp[0], y = sp[1], z = sp[2];
        const float wx = m0 * x + m4 * y + m8  * z + m12;
        const float wy = m1 * x + m5 * y + m9  * z + m13;
        const float wz = m2 * x + m6 * y + m10 * z + m14;
        float* dp = outPos3 + (size_t)i * 3u;
        dp[0] = wx - ox;
        dp[1] = wy - oy;
        dp[2] = wz - oz;
        if (outAabb6) {
            if (wx < minX) minX = wx;
            if (wx > maxX) maxX = wx;
            if (wy < minY) minY = wy;
            if (wy > maxY) maxY = wy;
            if (wz < minZ) minZ = wz;
            if (wz > maxZ) maxZ = wz;
        }
    }

    if (outAabb6) {
        outAabb6[0] = minX;
        outAabb6[1] = minY;
        outAabb6[2] = minZ;
        outAabb6[3] = maxX;
        outAabb6[4] = maxY;
        outAabb6[5] = maxZ;
    }

    if (inNrm3 && outNrm3 && nrmMat3_9) {
        const float n0 = nrmMat3_9[0], n1 = nrmMat3_9[1], n2 = nrmMat3_9[2];
        const float n3 = nrmMat3_9[3], n4 = nrmMat3_9[4], n5 = nrmMat3_9[5];
        const float n6 = nrmMat3_9[6], n7 = nrmMat3_9[7], n8 = nrmMat3_9[8];
        uint32_t j = 0u;
#if FFR_HAS_WASM_SIMD
        const v128_t vn0 = wasm_f32x4_splat(n0), vn1 = wasm_f32x4_splat(n1), vn2 = wasm_f32x4_splat(n2);
        const v128_t vn3 = wasm_f32x4_splat(n3), vn4 = wasm_f32x4_splat(n4), vn5 = wasm_f32x4_splat(n5);
        const v128_t vn6 = wasm_f32x4_splat(n6), vn7 = wasm_f32x4_splat(n7), vn8 = wasm_f32x4_splat(n8);
        const v128_t vZero = wasm_f32x4_splat(0.0f);
        const v128_t vOne  = wasm_f32x4_splat(1.0f);
        for (; j + 4u <= vertCount; j += 4u) {
            v128_t vx, vy, vz;
            load_vec3x4(inNrm3 + (size_t)j * 3u, vx, vy, vz);
            const v128_t rx = wasm_f32x4_add(wasm_f32x4_add(wasm_f32x4_mul(vn0, vx), wasm_f32x4_mul(vn3, vy)),
                                             wasm_f32x4_mul(vn6, vz));
            const v128_t ry = wasm_f32x4_add(wasm_f32x4_add(wasm_f32x4_mul(vn1, vx), wasm_f32x4_mul(vn4, vy)),
                                             wasm_f32x4_mul(vn7, vz));
            const v128_t rz = wasm_f32x4_add(wasm_f32x4_add(wasm_f32x4_mul(vn2, vx), wasm_f32x4_mul(vn5, vy)),
                                             wasm_f32x4_mul(vn8, vz));
            const v128_t len = wasm_f32x4_sqrt(wasm_f32x4_add(wasm_f32x4_add(wasm_f32x4_mul(rx, rx),
                                                                             wasm_f32x4_mul(ry, ry)),
                                                              wasm_f32x4_mul(rz, rz)));
            const v128_t inv = wasm_v128_bitselect(wasm_f32x4_div(vOne, len), vOne, wasm_f32x4_gt(len, vZero));
            store_vec3x4(outNrm3 + (size_t)j * 3u,
                         wasm_f32x4_mul(rx, inv),
                         wasm_f32x4_mul(ry, inv),
                         wasm_f32x4_mul(rz, inv));
        }
#endif
        for (; j < vertCount; ++j) {
            const float* sn = inNrm3 + (size_t)j * 3u;
            const float x = sn[0], y = sn[1], z = sn[2];
            const float rx = n0 * x + n3 * y + n6 * z;
            const float ry = n1 * x + n4 * y + n7 * z;
            const float rz = n2 * x + n5 * y + n8 * z;
            float len = ffr_sqrtf(rx * rx + ry * ry + rz * rz);
            if (len == 0.0f) len = 1.0f;
            const float inv = 1.0f / len;
            float* dn = outNrm3 + (size_t)j * 3u;
            dn[0] = rx * inv;
            dn[1] = ry * inv;
            dn[2] = rz * inv;
        }
    }
}

FFR_EXPORT void ffr_offset_indices_u32(const uint32_t* inIdx, uint32_t count,
                                       uint32_t baseVertex, uint32_t* outIdx) {
    if (!inIdx || !outIdx || count == 0u) return;
    g_ffrStats.meshUnpacksTotal += 1u;

    uint32_t i = 0u;
#if FFR_HAS_WASM_SIMD
    const v128_t vBase = wasm_i32x4_splat((int32_t)baseVertex);
    for (; i + 4u <= count; i += 4u) {
        const v128_t v = wasm_v128_load(inIdx + i);
        wasm_v128_store(outIdx + i, wasm_i32x4_add(v, vBase));
    }
#endif
    for (; i < count; ++i) {
        outIdx[i] = inIdx[i] + baseVertex;
    }
}

} // extern "C"
