/*
 * FusionFall Reborn Open-Source Hybrid Engine - Unified Snow, Ice & Snowfall Core
 *
 * Uses the exact canonical FusionFall Future zone bounds (game coords gx = -three.x, gz = three.z):
 *   - Future Sector V: gx in [5632.0, 7782.4), gz in [512.0, 2662.4)
 *   - Future Tutorial: gx in [0.0, 1536.0),    gz in [0.0, 1536.0)
 * All Past zones (Peach Creek Commons, Suburbs, Downtown, Darklands) stay winter-active.
 */

#include "../include/ffr_engine.h"

extern FfrStats g_ffrStats;

namespace {

alignas(16) static uint8_t g_noise64[FFR_WINTER_NOISE_64 * FFR_WINTER_NOISE_64 * 4u];
alignas(16) static uint8_t g_noise256[FFR_WINTER_NOISE_256 * FFR_WINTER_NOISE_256 * 4u];
alignas(16) static float   g_lattice[FFR_WINTER_NOISE_64 * FFR_WINTER_NOISE_64];

static int32_t g_winterInited  = 0;
static int32_t g_iceEnabled    = 1;
static float   g_iceCoverage   = 0.65f;
static float   g_iceSoftness   = 0.055f;
static float   g_iceScale      = 0.018f;

static inline uint32_t wrap64(int32_t v) {
    return (uint32_t)(v & 63);
}

static inline uint32_t idx64(int32_t x, int32_t z) {
    return (wrap64(x) + wrap64(z) * 64u) * 4u;
}

static inline float smooth_noise(float x, float z, float stride) {
    const float fx0 = ffr_floorf(x / stride) * stride;
    const float fz0 = ffr_floorf(z / stride) * stride;
    const int32_t ix = (int32_t)fx0;
    const int32_t iz = (int32_t)fz0;
    const int32_t st = (int32_t)stride;

    const float tx = (x - fx0) / stride;
    const float tz = (z - fz0) / stride;
    const float sx = tx * tx * (3.0f - 2.0f * tx);
    const float sz = tz * tz * (3.0f - 2.0f * tz);

    const float a00 = g_lattice[wrap64(ix)      + wrap64(iz)      * 64u];
    const float a10 = g_lattice[wrap64(ix + st) + wrap64(iz)      * 64u];
    const float a01 = g_lattice[wrap64(ix)      + wrap64(iz + st) * 64u];
    const float a11 = g_lattice[wrap64(ix + st) + wrap64(iz + st) * 64u];

    const float row0 = a00 + (a10 - a00) * sx;
    const float row1 = a01 + (a11 - a01) * sx;
    return row0 + (row1 - row0) * sz;
}

static inline uint8_t clamp_u8(float v) {
    if (v <= 0.0f) return 0u;
    if (v >= 255.0f) return 255u;
    return (uint8_t)(v + 0.5f);
}

/* Exact GPU GL_LINEAR + GL_REPEAT bilinear sample on g_noise64 red channel */
static inline float sample_noise64_r(float u, float v) {
    const float x  = u * 64.0f - 0.5f;
    const float z  = v * 64.0f - 0.5f;
    const float fx0 = ffr_floorf(x);
    const float fz0 = ffr_floorf(z);
    const int32_t ix = (int32_t)fx0;
    const int32_t iz = (int32_t)fz0;
    const float tx = x - fx0;
    const float tz = z - fz0;

    const float c00 = (float)g_noise64[idx64(ix,     iz)];
    const float c10 = (float)g_noise64[idx64(ix + 1, iz)];
    const float c01 = (float)g_noise64[idx64(ix,     iz + 1)];
    const float c11 = (float)g_noise64[idx64(ix + 1, iz + 1)];

    const float r0 = c00 + (c10 - c00) * tx;
    const float r1 = c01 + (c11 - c01) * tx;
    return (r0 + (r1 - r0) * tz) * (1.0f / 255.0f);
}

} // namespace

extern "C" {

FFR_EXPORT void ffr_winter_init(uint32_t seed) {
    uint32_t s = seed ? seed : 31209u;
    auto nextRand = [&]() -> float {
        s = s * 1664525u + 1013904223u;
        return (float)((double)s / 4294967296.0);
    };

    for (uint32_t i = 0; i < 64u * 64u; ++i) {
        g_lattice[i] = nextRand();
    }

    for (int32_t z = 0; z < 64; ++z) {
        for (int32_t x = 0; x < 64; ++x) {
            const uint32_t i = idx64(x, z);
            const float h = 0.65f * smooth_noise((float)x, (float)z, 8.0f)
                          + 0.25f * smooth_noise((float)x, (float)z, 4.0f)
                          + 0.10f * g_lattice[(uint32_t)x + (uint32_t)z * 64u];
            g_noise64[i + 0] = clamp_u8(h * 255.0f);
            g_noise64[i + 1] = clamp_u8(nextRand() * 255.0f);
        }
    }

    for (int32_t z = 0; z < 64; ++z) {
        for (int32_t x = 0; x < 64; ++x) {
            const uint32_t i = idx64(x, z);
            const int32_t gx = (int32_t)g_noise64[idx64(x + 1, z)] - (int32_t)g_noise64[idx64(x - 1, z)];
            const int32_t gz = (int32_t)g_noise64[idx64(x, z + 1)] - (int32_t)g_noise64[idx64(x, z - 1)];
            g_noise64[i + 2] = clamp_u8(128.0f + (float)gx * 0.5f);
            g_noise64[i + 3] = clamp_u8(128.0f + (float)gz * 0.5f);
        }
    }

    auto heightAt = [&](float x, float z) -> float {
        return 0.65f * smooth_noise(x, z, 8.0f)
             + 0.25f * smooth_noise(x, z, 4.0f)
             + 0.10f * smooth_noise(x, z, 1.0f);
    };

    for (uint32_t row = 0; row < 256u; ++row) {
        for (uint32_t col = 0; col < 256u; ++col) {
            const float x = (float)col * 0.25f;
            const float z = (float)row * 0.25f;
            const uint32_t at = (row * 256u + col) * 4u;
            g_noise256[at + 0] = clamp_u8(heightAt(x, z) * 255.0f);
            g_noise256[at + 1] = g_noise64[idx64((int32_t)col, (int32_t)row) + 1];
            g_noise256[at + 2] = clamp_u8(128.0f + 127.0f * (heightAt(x + 1.0f, z) - heightAt(x - 1.0f, z)));
            g_noise256[at + 3] = clamp_u8(128.0f + 127.0f * (heightAt(x, z + 1.0f) - heightAt(x, z - 1.0f)));
        }
    }

    g_winterInited = 1;
}

FFR_EXPORT uint8_t* ffr_winter_noise64_ptr(void) {
    if (!g_winterInited) ffr_winter_init(31209u);
    return g_noise64;
}

FFR_EXPORT uint8_t* ffr_winter_noise256_ptr(void) {
    if (!g_winterInited) ffr_winter_init(31209u);
    return g_noise256;
}

FFR_EXPORT void ffr_winter_set_ice(int32_t enabled, float coverage, float softness, float scale) {
    g_iceEnabled  = enabled ? 1 : 0;
    g_iceCoverage = coverage;
    g_iceSoftness = softness;
    g_iceScale    = scale;
}

FFR_EXPORT int32_t ffr_is_future_pos(float gx, float gz) {
    /* Canonical FusionFall Future Sector V (jx) & Future Tutorial (mIe) bounds in game coords */
    if (gx >= 5632.0f && gx < 7782.4f && gz >= 512.0f && gz < 2662.4f) return 1;
    if (gx >= 0.0f    && gx < 1536.0f && gz >= 0.0f   && gz < 1536.0f) return 1;
    return 0;
}

FFR_EXPORT int32_t ffr_ice_at(float gx, float gz) {
    g_ffrStats.iceQueriesLastFrame += 1;
    if (!g_iceEnabled) return 0;
    /* Only Future Tutorial corridor (mIe) stays hard-unfrozen; outdoor overworld zones
     * (including Sector V and all Past zones) follow g_iceEnabled in lockstep with GPU uIce.x. */
    if (gx >= 0.0f && gx < 1536.0f && gz >= 0.0f && gz < 1536.0f) return 0;
    if (!g_winterInited) ffr_winter_init(31209u);

    const float u = gx * g_iceScale;
    const float v = gz * g_iceScale;
    const float n = 0.75f * sample_noise64_r(u, v)
                  + 0.25f * sample_noise64_r(u * 4.3f + 0.21f, v * 4.3f + 0.21f);
    return (n >= (1.0f - g_iceCoverage)) ? 1 : 0;
}

FFR_EXPORT void ffr_winter_step_snowfall(float* xyzPtr, uint32_t count, float dt) {
    if (!xyzPtr || count == 0u) return;
    for (uint32_t i = 0; i < count; ++i) {
        const float speed = 1.3f + (float)(i % 7u) * 0.11f;
        float y = xyzPtr[i * 3u + 1u] - dt * speed;
        if (y < -9.0f) y += 18.0f;
        xyzPtr[i * 3u + 1u] = y;
    }
}

FFR_EXPORT void ffr_winter_step_footprints(float* prints4Ptr, uint32_t count, float dt) {
    if (!prints4Ptr || count == 0u) return;
    const float decay = dt * (1.0f / 12.0f);
    for (uint32_t i = 0; i < count; ++i) {
        const uint32_t idx = i * 4u + 3u;
        float w = prints4Ptr[idx] - decay;
        prints4Ptr[idx] = (w > 0.0f) ? w : 0.0f;
    }
}

} // extern "C"
