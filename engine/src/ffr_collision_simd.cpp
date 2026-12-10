/*
 * FusionFall Reborn Open-Source Hybrid Engine - Persistent Indexed Collision Cache & Raycaster
 *
 * Clean-room freestanding C++20 implementation with zero libc / zero dynamic allocations:
 *   - 8 MiB static 16-byte-aligned linear-memory pool (FFR_COLL_CACHE_BYTES)
 *   - Metadata table for up to 2048 indexed collider meshes (FFR_COLL_MAX_MESHES)
 *   - WASM SIMD128 local AABB computation on registration
 *   - Fast slab ray-AABB early rejection + Moller-Trumbore indexed triangle intersection
 *   - Exact world-space normal reconstruction & ray-facing orientation matching db (rayInstance)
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

struct CollMeshEntry {
    uint32_t posOffset;
    uint32_t idxOffset;
    uint32_t vertCount;
    uint32_t triCount;
    float    aabb[6]; /* minX, minY, minZ, maxX, maxY, maxZ */
};

alignas(16) static uint8_t       g_collPool[FFR_COLL_CACHE_BYTES];
alignas(16) static CollMeshEntry g_collMeshes[FFR_COLL_MAX_MESHES];
static uint32_t                  g_collCursor    = 0u;
static uint32_t                  g_collMeshCount = 0u;

#if FFR_HAS_WASM_SIMD
static inline float hmin4(v128_t v) {
    v128_t a = wasm_f32x4_pmin(v, wasm_i32x4_shuffle(v, v, 2, 3, 0, 1));
    v128_t b = wasm_f32x4_pmin(a, wasm_i32x4_shuffle(a, a, 1, 0, 3, 2));
    return wasm_f32x4_extract_lane(b, 0);
}

static inline float hmax4(v128_t v) {
    v128_t a = wasm_f32x4_pmax(v, wasm_i32x4_shuffle(v, v, 2, 3, 0, 1));
    v128_t b = wasm_f32x4_pmax(a, wasm_i32x4_shuffle(a, a, 1, 0, 3, 2));
    return wasm_f32x4_extract_lane(b, 0);
}
#endif

static inline void compute_local_aabb(const float* pos3, uint32_t vertCount, float outAabb[6]) {
    float minX = pos3[0], minY = pos3[1], minZ = pos3[2];
    float maxX = minX,    maxY = minY,    maxZ = minZ;
    uint32_t i = 0u;

#if FFR_HAS_WASM_SIMD
    if (vertCount >= 4u) {
        v128_t vminX = wasm_f32x4_splat(minX);
        v128_t vmaxX = wasm_f32x4_splat(maxX);
        v128_t vminY = wasm_f32x4_splat(minY);
        v128_t vmaxY = wasm_f32x4_splat(maxY);
        v128_t vminZ = wasm_f32x4_splat(minZ);
        v128_t vmaxZ = wasm_f32x4_splat(maxZ);

        for (; i + 4u <= vertCount; i += 4u) {
            const float* p = pos3 + i * 3u;
            const v128_t v0 = wasm_v128_load(p + 0); /* x0, y0, z0, x1 */
            const v128_t v1 = wasm_v128_load(p + 4); /* y1, z1, x2, y2 */
            const v128_t v2 = wasm_v128_load(p + 8); /* z2, x3, y3, z3 */

            const v128_t tx = wasm_i32x4_shuffle(v0, v1, 0, 3, 6, 0);
            const v128_t xs = wasm_i32x4_shuffle(tx, v2, 0, 1, 2, 5);
            const v128_t ty = wasm_i32x4_shuffle(v0, v1, 1, 4, 7, 1);
            const v128_t ys = wasm_i32x4_shuffle(ty, v2, 0, 1, 2, 6);
            const v128_t tz = wasm_i32x4_shuffle(v0, v1, 2, 5, 2, 5);
            const v128_t zs = wasm_i32x4_shuffle(tz, v2, 0, 1, 4, 7);

            vminX = wasm_f32x4_pmin(vminX, xs);
            vmaxX = wasm_f32x4_pmax(vmaxX, xs);
            vminY = wasm_f32x4_pmin(vminY, ys);
            vmaxY = wasm_f32x4_pmax(vmaxY, ys);
            vminZ = wasm_f32x4_pmin(vminZ, zs);
            vmaxZ = wasm_f32x4_pmax(vmaxZ, zs);
        }

        minX = hmin4(vminX); maxX = hmax4(vmaxX);
        minY = hmin4(vminY); maxY = hmax4(vmaxY);
        minZ = hmin4(vminZ); maxZ = hmax4(vmaxZ);
    }
#endif

    for (; i < vertCount; ++i) {
        const float x = pos3[i * 3u + 0u];
        const float y = pos3[i * 3u + 1u];
        const float z = pos3[i * 3u + 2u];
        if (x < minX) minX = x;
        if (x > maxX) maxX = x;
        if (y < minY) minY = y;
        if (y > maxY) maxY = y;
        if (z < minZ) minZ = z;
        if (z > maxZ) maxZ = z;
    }

    outAabb[0] = minX; outAabb[1] = minY; outAabb[2] = minZ;
    outAabb[3] = maxX; outAabb[4] = maxY; outAabb[5] = maxZ;
}

/* Fast slab ray-segment vs AABB test for t in [0, maxT] (matches vbt / segAabb) */
static inline int ray_aabb_slab(float ox, float oy, float oz,
                                float dx, float dy, float dz,
                                float maxT, const float aabb[6]) {
    float tmin = 0.0f;
    float tmax = maxT;

    const float orig[3] = {ox, oy, oz};
    const float dir[3]  = {dx, dy, dz};

    for (int axis = 0; axis < 3; ++axis) {
        const float o  = orig[axis];
        const float d  = dir[axis];
        const float b0 = aabb[axis];
        const float b1 = aabb[axis + 3];
        if (ffr_fabsf(d) < 1e-12f) {
            if (o < b0 || o > b1) return 0;
            continue;
        }
        const float invD = 1.0f / d;
        float t0 = (b0 - o) * invD;
        float t1 = (b1 - o) * invD;
        if (t0 > t1) {
            const float tmp = t0;
            t0 = t1;
            t1 = tmp;
        }
        if (t0 > tmin) tmin = t0;
        if (t1 < tmax) tmax = t1;
        if (tmin > tmax) return 0;
    }
    return 1;
}

static inline void transform_point_cm(const float* m16,
                                      float x, float y, float z,
                                      float& ox, float& oy, float& oz) {
    if (m16) {
        ox = m16[0] * x + m16[4] * y + m16[8]  * z + m16[12];
        oy = m16[1] * x + m16[5] * y + m16[9]  * z + m16[13];
        oz = m16[2] * x + m16[6] * y + m16[10] * z + m16[14];
    } else {
        ox = x; oy = y; oz = z;
    }
}

} // namespace

extern "C" {

FFR_EXPORT void ffr_coll_reset(void) {
    g_collCursor                = 0u;
    g_collMeshCount             = 0u;
    g_ffrStats.collMeshesCached = 0u;
}

FFR_EXPORT int32_t ffr_coll_register_mesh(const float* positions3, uint32_t vertCount,
                                          const uint32_t* indices, uint32_t indexCount) {
    if (!positions3 || !indices || vertCount == 0u || indexCount < 3u) return -1;
    if (g_collMeshCount >= FFR_COLL_MAX_MESHES) return -1;

    const uint32_t triCount    = indexCount / 3u;
    const uint32_t usedIndices = triCount * 3u;
    if (triCount == 0u) return -1;

    /* Overflow-safe capacity checks */
    if (vertCount > (FFR_COLL_CACHE_BYTES / 12u)) return -1;
    if (usedIndices > (FFR_COLL_CACHE_BYTES / 4u)) return -1;

    const uint32_t posBytes = vertCount * 12u;
    const uint32_t idxBytes = usedIndices * 4u;

    const uint32_t posOff = (g_collCursor + 15u) & ~15u;
    if (posOff > FFR_COLL_CACHE_BYTES || posBytes > FFR_COLL_CACHE_BYTES - posOff) return -1;

    const uint32_t idxOff = (posOff + posBytes + 15u) & ~15u;
    if (idxOff > FFR_COLL_CACHE_BYTES || idxBytes > FFR_COLL_CACHE_BYTES - idxOff) return -1;

    uint32_t* dstIdx = reinterpret_cast<uint32_t*>(g_collPool + idxOff);
    for (uint32_t k = 0u; k < usedIndices; ++k) {
        const uint32_t vi = indices[k];
        if (vi >= vertCount) return -1;
        dstIdx[k] = vi;
    }

    float* dstPos = reinterpret_cast<float*>(g_collPool + posOff);
    ffr_memcpy(dstPos, positions3, posBytes);

    CollMeshEntry& entry = g_collMeshes[g_collMeshCount];
    entry.posOffset = posOff;
    entry.idxOffset = idxOff;
    entry.vertCount = vertCount;
    entry.triCount  = triCount;
    compute_local_aabb(dstPos, vertCount, entry.aabb);

    g_collCursor                = idxOff + idxBytes;
    g_collMeshCount            += 1u;
    g_ffrStats.collMeshesCached = g_collMeshCount;
    return (int32_t)g_collMeshCount; /* 1-based meshId */
}

FFR_EXPORT uint32_t ffr_coll_raycast_mesh(int32_t meshId,
                                          const float* invMat16,
                                          const float* worldMat16,
                                          float ox, float oy, float oz,
                                          float dx, float dy, float dz,
                                          float maxT,
                                          FfrRayHit* outHit) {
    if (!outHit) return 0u;
    outHit->hit      = 0u;
    outHit->t        = maxT;
    outHit->nx       = 0.0f;
    outHit->ny       = 1.0f;
    outHit->nz       = 0.0f;
    outHit->triIndex = 0u;

    if (meshId <= 0 || (uint32_t)meshId > g_collMeshCount || maxT <= 0.0f) return 0u;

    const CollMeshEntry& entry = g_collMeshes[(uint32_t)(meshId - 1)];

    /* Transform world ray into mesh-local space using column-major invMat16 */
    float lox = ox, loy = oy, loz = oz;
    float ldx = dx, ldy = dy, ldz = dz;
    if (invMat16) {
        lox = invMat16[0] * ox + invMat16[4] * oy + invMat16[8]  * oz + invMat16[12];
        loy = invMat16[1] * ox + invMat16[5] * oy + invMat16[9]  * oz + invMat16[13];
        loz = invMat16[2] * ox + invMat16[6] * oy + invMat16[10] * oz + invMat16[14];
        ldx = invMat16[0] * dx + invMat16[4] * dy + invMat16[8]  * dz;
        ldy = invMat16[1] * dx + invMat16[5] * dy + invMat16[9]  * dz;
        ldz = invMat16[2] * dx + invMat16[6] * dy + invMat16[10] * dz;
    }

    /* Fast slab ray-AABB early reject in local space */
    if (!ray_aabb_slab(lox, loy, loz, ldx, ldy, ldz, maxT, entry.aabb)) {
        return 0u;
    }

    const float*    pos = reinterpret_cast<const float*>(g_collPool + entry.posOffset);
    const uint32_t* idx = reinterpret_cast<const uint32_t*>(g_collPool + entry.idxOffset);
    const uint32_t  triCount = entry.triCount;

    g_ffrStats.rayTrisLastFrame += triCount;

    float    bestT   = maxT;
    uint32_t bestTri = 0u;
    uint32_t bestI0  = 0u, bestI1 = 0u, bestI2 = 0u;
    uint32_t found   = 0u;

    for (uint32_t tri = 0u; tri < triCount; ++tri) {
        const uint32_t i0 = idx[tri * 3u + 0u] * 3u;
        const uint32_t i1 = idx[tri * 3u + 1u] * 3u;
        const uint32_t i2 = idx[tri * 3u + 2u] * 3u;

        const float ax = pos[i0], ay = pos[i0 + 1u], az = pos[i0 + 2u];
        const float e1x = pos[i1] - ax, e1y = pos[i1 + 1u] - ay, e1z = pos[i1 + 2u] - az;
        const float e2x = pos[i2] - ax, e2y = pos[i2 + 1u] - ay, e2z = pos[i2 + 2u] - az;

        const float px = ldy * e2z - ldz * e2y;
        const float py = ldz * e2x - ldx * e2z;
        const float pz = ldx * e2y - ldy * e2x;

        const float det = e1x * px + e1y * py + e1z * pz;
        if (ffr_fabsf(det) < 1e-10f) continue;

        const float invDet = 1.0f / det;
        const float tx = lox - ax, ty = loy - ay, tz = loz - az;
        const float u = (tx * px + ty * py + tz * pz) * invDet;
        if (u < -1e-5f || u > 1.00001f) continue;

        const float qx = ty * e1z - tz * e1y;
        const float qy = tz * e1x - tx * e1z;
        const float qz = tx * e1y - ty * e1x;
        const float w = (ldx * qx + ldy * qy + ldz * qz) * invDet;
        if (w < -1e-5f || u + w > 1.00001f) continue;

        const float t = (e2x * qx + e2y * qy + e2z * qz) * invDet;
        if (t > 1e-5f && t < bestT) {
            bestT   = t;
            bestTri = tri;
            bestI0  = i0;
            bestI1  = i1;
            bestI2  = i2;
            found   = 1u;
        }
    }

    if (!found) return 0u;

    /*
     * Reconstruct exact world-space hit normal via worldMat16-transformed triangle vertices
     * (handles non-uniform scale & negative-determinant mirrors identically to db / rayInstance).
     */
    float wx0, wy0, wz0, wx1, wy1, wz1, wx2, wy2, wz2;
    transform_point_cm(worldMat16, pos[bestI0], pos[bestI0 + 1u], pos[bestI0 + 2u], wx0, wy0, wz0);
    transform_point_cm(worldMat16, pos[bestI1], pos[bestI1 + 1u], pos[bestI1 + 2u], wx1, wy1, wz1);
    transform_point_cm(worldMat16, pos[bestI2], pos[bestI2 + 1u], pos[bestI2 + 2u], wx2, wy2, wz2);

    const float we1x = wx1 - wx0, we1y = wy1 - wy0, we1z = wz1 - wz0;
    const float we2x = wx2 - wx0, we2y = wy2 - wy0, we2z = wz2 - wz0;
    float nx = we1y * we2z - we1z * we2y;
    float ny = we1z * we2x - we1x * we2z;
    float nz = we1x * we2y - we1y * we2x;

    const float nLen = ffr_sqrtf(nx * nx + ny * ny + nz * nz);
    if (nLen > 1e-7f) {
        const float invN = 1.0f / nLen;
        nx *= invN;
        ny *= invN;
        nz *= invN;
    } else {
        nx = 0.0f;
        ny = 1.0f;
        nz = 0.0f;
    }

    /* Orient normal to oppose incoming world ray direction (matches db) */
    if (nx * dx + ny * dy + nz * dz > 0.0f) {
        nx = -nx;
        ny = -ny;
        nz = -nz;
    }

    outHit->hit      = 1u;
    outHit->t        = bestT;
    outHit->nx       = nx;
    outHit->ny       = ny;
    outHit->nz       = nz;
    outHit->triIndex = bestTri;
    return 1u;
}

} // extern "C"
