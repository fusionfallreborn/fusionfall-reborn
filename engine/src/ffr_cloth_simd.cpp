/*
 * FusionFall Reborn Open-Source Hybrid Engine - SIMD128 Cloth Hair PBD, Sheet Frames & Hair Spring
 *
 * Clean-room freestanding C++20 implementation with zero libc / zero dynamic allocations:
 *   - ffr_hair_pbd_step:    Exact PBD Verlet + edge/bend constraints (X1t) + tapered elliptical
 *                           capsule collision (UB._collide) matching HairSim in reborn-client.js
 *   - ffr_sheet_frames:     Zero-allocation per-vertex orthonormal (T, B, N) frame builder matching Y1t
 *   - ffr_hair_spring_step: Exact damped head-follower spring + travel inertia + cross wind matching
 *                           stepSpring in game/runtime/hair-motion.js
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

/* Freestanding IEEE-754 expf / logf / powf (zero <math.h> dependency) */
static inline float ffr_expf(float x) {
    if (x < -87.3f) return 0.0f;
    if (x > 88.7f)  return 3.4028234e38f;
    const float kf = ffr_floorf(x * 1.4426950408889634f + 0.5f);
    const int32_t k = (int32_t)kf;
    const float r = (x - kf * 0.693359375f) - kf * (-2.12194440e-4f);
    const float p = 1.0f + r * (1.0f + r * (0.5f + r * (0.16666667f +
                    r * (0.041666668f + r * (0.008333334f + r * 0.0013888889f)))));
    const int32_t ek = k + 127;
    if (ek <= 0) {
        const int32_t half = k / 2;
        const uint32_t b1 = (uint32_t)(half + 127) << 23;
        const uint32_t b2 = (uint32_t)((k - half) + 127) << 23;
        float s1 = 0.0f, s2 = 0.0f;
        ffr_memcpy(&s1, &b1, 4u);
        ffr_memcpy(&s2, &b2, 4u);
        return (p * s1) * s2;
    }
    if (ek >= 255) return 3.4028234e38f;
    const uint32_t bits = (uint32_t)ek << 23;
    float scale = 1.0f;
    ffr_memcpy(&scale, &bits, 4u);
    return p * scale;
}

static inline float ffr_logf(float x) {
    if (x <= 0.0f) return -88.0f;
    uint32_t bits = 0u;
    ffr_memcpy(&bits, &x, 4u);
    int32_t e = 0;
    if ((bits & 0x7F800000u) == 0u) {
        /* Normalize subnormal float */
        x *= 16777216.0f;
        e -= 24;
        ffr_memcpy(&bits, &x, 4u);
    }
    e += (int32_t)((bits >> 23) & 0xFFu) - 127;
    bits = (bits & 0x007FFFFFu) | 0x3F800000u;
    float m = 1.0f;
    ffr_memcpy(&m, &bits, 4u);
    if (m > 1.41421356f) {
        m *= 0.5f;
        e += 1;
    }
    const float t  = (m - 1.0f) / (m + 1.0f);
    const float t2 = t * t;
    const float lnM = 2.0f * t * (1.0f + t2 * (0.33333334f + t2 * (0.2f +
                      t2 * (0.14285715f + t2 * 0.11111111f))));
    return (float)e * 0.6931471805599453f + lnM;
}

static inline float ffr_powf(float base, float exp) {
    if (exp == 0.0f)  return 1.0f;
    if (base <= 0.0f) return 0.0f;
    if (base == 1.0f) return 1.0f;
    return ffr_expf(exp * ffr_logf(base));
}

static inline float clamp01(float x) {
    if (x < 0.0f) return 0.0f;
    if (x > 1.0f) return 1.0f;
    return x;
}

/* Distance constraint solver matching X1t (satisfy) in reborn-client.js */
static void satisfy_constraints(float* pos3, const float* pin1, uint32_t vertCount,
                                const uint32_t* idx2, const float* restLen,
                                uint32_t count, float stiff) {
    if (!idx2 || !restLen || count == 0u || stiff <= 0.0f) return;

    for (uint32_t s = 0u; s < count; ++s) {
        const float rest = restLen[s];
        if (rest <= 0.0f) continue;

        const uint32_t r = idx2[s * 2u + 0u];
        const uint32_t o = idx2[s * 2u + 1u];
        if (r >= vertCount || o >= vertCount) continue;

        const uint32_t l = r * 3u;
        const uint32_t c = o * 3u;

        const float dx = pos3[c]      - pos3[l];
        const float dy = pos3[c + 1u] - pos3[l + 1u];
        const float dz = pos3[c + 2u] - pos3[l + 2u];
        const float dist = ffr_sqrtf(dx * dx + dy * dy + dz * dz);
        if (dist < 1e-6f) continue;

        const float pinR = pin1 ? clamp01(pin1[r]) : 0.0f;
        const float pinO = pin1 ? clamp01(pin1[o]) : 0.0f;
        const float wA   = 1.0f - pinR;
        const float wB   = 1.0f - pinO;
        const float wSum = wA + wB;
        if (wSum <= 0.0f) continue;

        const float corr = ((dist - rest) / dist) * stiff;
        const float invW = corr / wSum;
        const float sA   = wA * invW;
        const float sB   = wB * invW;

        pos3[l]      += dx * sA;
        pos3[l + 1u] += dy * sA;
        pos3[l + 2u] += dz * sA;
        pos3[c]      -= dx * sB;
        pos3[c + 1u] -= dy * sB;
        pos3[c + 2u] -= dz * sB;
    }
}

/* Tapered elliptical capsule push-out matching UB._collide in reborn-client.js */
static void collide_capsules(float* pos3, float* prev3, const float* pin1, uint32_t vertCount,
                             const FfrCapsule* capsules, uint32_t capsuleCount,
                             float contact, float margin) {
    if (!capsules || capsuleCount == 0u) return;

    for (uint32_t p = 0u; p < vertCount; ++p) {
        if (pin1 && pin1[p] >= 0.999f) continue;

        const uint32_t m = p * 3u;
        float lx = pos3[m];
        float ly = pos3[m + 1u];
        float lz = pos3[m + 2u];
        int hitAny = 0;

        for (uint32_t g = 0u; g < capsuleCount; ++g) {
            const FfrCapsule& cap = capsules[g];
            const float cx = cap.bx - cap.ax;
            const float cy = cap.by - cap.ay;
            const float cz = cap.bz - cap.az;
            const float lenSq = ffr_maxf(cx * cx + cy * cy + cz * cz, 1e-8f);
            const float E = ((lx - cap.ax) * cx + (ly - cap.ay) * cy + (lz - cap.az) * cz) / lenSq;

            if (cap.capStart < 0.5f && E < 0.0f) continue;
            if (cap.capEnd   < 0.5f && E > 1.0f) continue;

            const float t  = clamp01(E);
            const float ux = cap.ax + cx * t;
            const float uy = cap.ay + cy * t;
            const float uz = cap.az + cz * t;

            const float T = cap.rA + (cap.rB - cap.rA) * t + margin;
            if (T <= 1e-6f) continue;
            const float w = ffr_fabsf(cap.wA + (cap.wB - cap.wA) * t) + margin;

            float sx = cap.sideAx + (cap.sideBx - cap.sideAx) * t;
            float sy = cap.sideAy + (cap.sideBy - cap.sideAy) * t;
            float sz = cap.sideAz + (cap.sideBz - cap.sideAz) * t;
            const float sLen = ffr_sqrtf(sx * sx + sy * sy + sz * sz);
            if (sLen > 1e-8f) {
                const float invS = 1.0f / sLen;
                sx *= invS; sy *= invS; sz *= invS;
            } else {
                sx = 0.0f; sy = 0.0f; sz = 0.0f;
            }

            const float b = T / ffr_maxf(w, T);

            float fx = lx - ux;
            float fy = ly - uy;
            float fz = lz - uz;

            const float M = fx * sx + fy * sy + fz * sz;
            const float sq = M * b - M;
            fx += sx * sq;
            fy += sy * sq;
            fz += sz * sq;

            const float S = ffr_sqrtf(fx * fx + fy * fy + fz * fz);
            if (S >= T) continue;

            if (S > 1e-4f) {
                const float push = T / S;
                fx *= push;
                fy *= push;
                fz *= push;
            } else if (sLen > 1e-8f) {
                fx = sx * T;
                fy = sy * T;
                fz = sz * T;
            } else {
                fx = T;
                fy = 0.0f;
                fz = 0.0f;
            }

            const float C = fx * sx + fy * sy + fz * sz;
            const float uns = C / b - C;
            fx += sx * uns;
            fy += sy * uns;
            fz += sz * uns;

            lx = ux + fx;
            ly = uy + fy;
            lz = uz + fz;
            hitAny = 1;
        }

        pos3[m]      = lx;
        pos3[m + 1u] = ly;
        pos3[m + 2u] = lz;

        if (hitAny && contact > 0.0f && prev3) {
            prev3[m]      += (lx - prev3[m])      * contact;
            prev3[m + 1u] += (ly - prev3[m + 1u]) * contact;
            prev3[m + 2u] += (lz - prev3[m + 2u]) * contact;
        }
    }
}

/* Column-major 3x3 multiply matching Three.js Vector3.applyMatrix3(m) */
static inline void apply_mat3_cm(const float* m9, float x, float y, float z,
                                 float& ox, float& oy, float& oz) {
    if (m9) {
        ox = m9[0] * x + m9[3] * y + m9[6] * z;
        oy = m9[1] * x + m9[4] * y + m9[7] * z;
        oz = m9[2] * x + m9[5] * y + m9[8] * z;
    } else {
        ox = x; oy = y; oz = z;
    }
}

/* Canonical constants matching game/runtime/hair-motion.js (UpdateHairMotion) */
static constexpr float kEaseW      = 1.0f / 0.03f;
static constexpr float kSpringW    = 12.566370614359172f; /* 4 * PI (2 Hz) */
static constexpr float kZeta       = 0.5f;
static constexpr float kSubstep    = 0.004f;
static constexpr float kLagLimit   = 0.02f;
static constexpr float kLagKeep    = 0.6f;
static constexpr float kTravelEase = 0.12f;
static constexpr float kTravelMax  = 12.0f;
static constexpr float kJump       = 0.03f;
static constexpr float kResetDt    = 0.25f;
static constexpr float kWindX      = 0.85f;
static constexpr float kWindY      = 0.0f;
static constexpr float kWindZ      = 0.53f;

} // namespace

extern "C" {

FFR_EXPORT void ffr_hair_pbd_step(float* pos3, float* prev3, const float* target3, const float* pin1,
                                  uint32_t vertCount,
                                  const uint32_t* edgeIdx2, const float* edgeRest, uint32_t edgeCount,
                                  const uint32_t* bendIdx2, const float* bendRest, uint32_t bendCount,
                                  const FfrCapsule* capsules, uint32_t capsuleCount,
                                  float dt, float gravity, float damping, float pull,
                                  float edgeStiff, float bendStiff, uint32_t iterations,
                                  float contact, float margin) {
    if (!pos3 || !prev3 || vertCount == 0u) return;

    float clampedDt = dt;
    if (clampedDt < 0.0f) clampedDt = 0.0f;
    if (clampedDt > 0.1f) clampedDt = 0.1f;

    int32_t substeps = (int32_t)ffr_floorf(clampedDt * 60.0f + 0.5f);
    if (substeps < 1) substeps = 1;
    if (substeps > 4) substeps = 4;
    const float subDt = clampedDt / (float)substeps;

    for (int32_t step = 0; step < substeps; ++step) {
        /* 1. Verlet integration matching UB._integrate */
        const float a    = subDt * 60.0f;
        const float grav = gravity * subDt * subDt;
        const float damp = (a > 0.0f) ? ffr_powf(damping, a) : 1.0f;
        const float pullOneMinus = clamp01(1.0f - pull);
        const float pullK = (a > 0.0f) ? (1.0f - ffr_powf(pullOneMinus, a)) : 0.0f;

#if FFR_HAS_WASM_SIMD
        const v128_t vdamp = wasm_f32x4_splat(damp);
#endif

        for (uint32_t i = 0u; i < vertCount; ++i) {
            const uint32_t d = i * 3u;
            const float p = pin1 ? pin1[i] : 0.0f;

            if (p >= 0.999f) {
                if (target3) {
                    prev3[d]      = pos3[d]      = target3[d];
                    prev3[d + 1u] = pos3[d + 1u] = target3[d + 1u];
                    prev3[d + 2u] = pos3[d + 2u] = target3[d + 2u];
                } else {
                    prev3[d]      = pos3[d];
                    prev3[d + 1u] = pos3[d + 1u];
                    prev3[d + 2u] = pos3[d + 2u];
                }
                continue;
            }

            const float pc = clamp01(p);
            const float m  = pullK + pc * (1.0f - pullK);
            const float gy = grav * (1.0f - pc);

#if FFR_HAS_WASM_SIMD
            const v128_t vp   = wasm_f32x4_make(pos3[d],  pos3[d + 1u],  pos3[d + 2u],  0.0f);
            const v128_t vo   = wasm_f32x4_make(prev3[d], prev3[d + 1u], prev3[d + 2u], 0.0f);
            const v128_t vt   = target3 ? wasm_f32x4_make(target3[d], target3[d + 1u], target3[d + 2u], 0.0f) : vp;
            const v128_t vvel = wasm_f32x4_mul(wasm_f32x4_sub(vp, vo), vdamp);
            const v128_t vpul = wasm_f32x4_mul(wasm_f32x4_sub(vt, vp), wasm_f32x4_splat(m));
            const v128_t vgrv = wasm_f32x4_make(0.0f, gy, 0.0f, 0.0f);
            const v128_t vnxt = wasm_f32x4_sub(wasm_f32x4_add(wasm_f32x4_add(vp, vvel), vpul), vgrv);

            prev3[d]      = pos3[d];
            prev3[d + 1u] = pos3[d + 1u];
            prev3[d + 2u] = pos3[d + 2u];
            pos3[d]       = wasm_f32x4_extract_lane(vnxt, 0);
            pos3[d + 1u]  = wasm_f32x4_extract_lane(vnxt, 1);
            pos3[d + 2u]  = wasm_f32x4_extract_lane(vnxt, 2);
#else
            const float px = pos3[d], py = pos3[d + 1u], pz = pos3[d + 2u];
            const float tx = target3 ? target3[d]      : px;
            const float ty = target3 ? target3[d + 1u] : py;
            const float tz = target3 ? target3[d + 2u] : pz;

            const float nx = px + (px - prev3[d])      * damp + (tx - px) * m;
            const float ny = py + (py - prev3[d + 1u]) * damp + (ty - py) * m - gy;
            const float nz = pz + (pz - prev3[d + 2u]) * damp + (tz - pz) * m;

            prev3[d]      = px;
            prev3[d + 1u] = py;
            prev3[d + 2u] = pz;
            pos3[d]       = nx;
            pos3[d + 1u]  = ny;
            pos3[d + 2u]  = nz;
#endif
        }

        /* 2. PBD Constraint & Capsule Collision iterations */
        for (uint32_t it = 0u; it < iterations; ++it) {
            satisfy_constraints(pos3, pin1, vertCount, edgeIdx2, edgeRest, edgeCount, edgeStiff);
            satisfy_constraints(pos3, pin1, vertCount, bendIdx2, bendRest, bendCount, bendStiff);

            if (pin1 && target3) {
                for (uint32_t i = 0u; i < vertCount; ++i) {
                    if (pin1[i] >= 0.999f) {
                        const uint32_t d = i * 3u;
                        pos3[d]      = target3[d];
                        pos3[d + 1u] = target3[d + 1u];
                        pos3[d + 2u] = target3[d + 2u];
                    }
                }
            }

            collide_capsules(pos3, prev3, pin1, vertCount, capsules, capsuleCount, contact, margin);
        }
    }

    g_ffrStats.hairStepsLastFrame += 1u;
}

FFR_EXPORT void ffr_sheet_frames(const float* pos3, const uint32_t* indices, uint32_t indexCount,
                                 uint32_t vertCount, uint32_t isIdx16, float* outFrames9) {
    if (!pos3 || !outFrames9 || vertCount == 0u) return;

    ffr_memset(outFrames9, 0, (size_t)vertCount * 9u * sizeof(float));

    const int useIndices = (indices != nullptr && indexCount > 0u) ? 1 : 0;
    const uint32_t count = useIndices ? indexCount : vertCount;
    const uint16_t* idx16 = (useIndices && isIdx16) ? reinterpret_cast<const uint16_t*>(indices) : nullptr;

    /* Pass 1: Accumulate per-triangle area-weighted Y-gradient tangents and face normals (matches Y1t) */
    for (uint32_t o = 0u; o + 2u < count; o += 3u) {
        uint32_t a, l, c;
        if (useIndices) {
            if (idx16) {
                a = idx16[o];
                l = idx16[o + 1u];
                c = idx16[o + 2u];
            } else {
                a = indices[o];
                l = indices[o + 1u];
                c = indices[o + 2u];
            }
        } else {
            a = o;
            l = o + 1u;
            c = o + 2u;
        }

        if (a >= vertCount || l >= vertCount || c >= vertCount) continue;

        const float u  = pos3[a * 3u],      f = pos3[a * 3u + 1u], d = pos3[a * 3u + 2u];
        const float p  = pos3[l * 3u] - u,  m = pos3[l * 3u + 1u] - f, _z = pos3[l * 3u + 2u] - d;
        const float g  = pos3[c * 3u] - u,  y = pos3[c * 3u + 1u] - f, v  = pos3[c * 3u + 2u] - d;

        const float E = m * v - _z * y;
        const float x = _z * g - p * v;
        const float T = p * y - m * g;
        const float w = E * E + x * x + T * T;
        if (w < 1e-14f) continue;

        const float b = m; /* pos[l].y - pos[a].y */
        const float M = y; /* pos[c].y - pos[a].y */

        const float S = y * T - v * x;
        const float C = v * E - g * T;
        const float P = g * x - y * E;

        const float R = x * _z - T * m;
        const float D = T * p  - E * _z;
        const float B = E * m  - x * p;

        const float invH = 1.0f / ffr_sqrtf(w);
        const float q  = (b * S + M * R) * invH;
        const float qy = (b * C + M * D) * invH;
        const float qz = (b * P + M * B) * invH;

        const uint32_t verts[3] = {a, l, c};
        for (int k = 0; k < 3; ++k) {
            float* dst = outFrames9 + verts[k] * 9u;
            dst[0] += q;
            dst[1] += qy;
            dst[2] += qz;
            dst[6] += E;
            dst[7] += x;
            dst[8] += T;
        }
    }

    /* Pass 2: Normalize N, Gram-Schmidt orthogonalize T against N, set B = N x T */
    for (uint32_t U = 0u; U < vertCount; ++U) {
        float* s = outFrames9 + U * 9u;
        const float nt = ffr_sqrtf(s[6] * s[6] + s[7] * s[7] + s[8] * s[8]);
        if (nt > 1e-12f) {
            const float invNt = 1.0f / nt;
            s[6] *= invNt;
            s[7] *= invNt;
            s[8] *= invNt;
        } else {
            s[6] = 0.0f;
            s[7] = 0.0f;
            s[8] = 1.0f;
        }

        const float it = s[6], ot = s[7], St = s[8];
        float mt = s[0], j = s[1], K = s[2];
        const float dotTN = mt * it + j * ot + K * St;
        mt -= it * dotTN;
        j  -= ot * dotTN;
        K  -= St * dotTN;

        float lt = ffr_sqrtf(mt * mt + j * j + K * K);
        if (lt < 1e-9f) {
            mt = -it * ot;
            j  = 1.0f - ot * ot;
            K  = -St * ot;
            lt = ffr_sqrtf(mt * mt + j * j + K * K);
            if (lt < 1e-6f) {
                mt = 1.0f - it * it;
                j  = -ot * it;
                K  = -St * it;
                lt = ffr_sqrtf(mt * mt + j * j + K * K);
                if (lt < 1e-12f) lt = 1.0f;
            }
        }

        const float invLt = 1.0f / lt;
        mt *= invLt;
        j  *= invLt;
        K  *= invLt;

        s[0] = mt;
        s[1] = j;
        s[2] = K;
        s[3] = ot * K  - St * j;
        s[4] = St * mt - it * K;
        s[5] = it * j  - ot * mt;
    }
}

FFR_EXPORT void ffr_hair_spring_step(FfrHairSpring* state, float dt,
                                     const float* raw3, const float* root3,
                                     const float* toAvatarMat3x3_9) {
    if (!state || !raw3 || !root3) return;

    if (!state->started || state->reset || dt > kResetDt) {
        for (int i = 0; i < 3; ++i) {
            state->raw[i]       = raw3[i];
            state->anchor[i]    = raw3[i];
            state->tip[i]       = raw3[i];
            state->anchorVel[i] = 0.0f;
            state->tipVel[i]    = 0.0f;
            state->rootVel[i]   = 0.0f;
            state->rootPos[i]   = root3[i];
        }
        state->started = 1;
        state->reset   = 0;
    } else if (dt > 0.0f) {
        const float invDt = 1.0f / dt;
        const float rv0 = (root3[0] - state->rootPos[0]) * invDt;
        const float rv1 = (root3[1] - state->rootPos[1]) * invDt;
        const float rv2 = (root3[2] - state->rootPos[2]) * invDt;

        state->rootPos[0] = root3[0];
        state->rootPos[1] = root3[1];
        state->rootPos[2] = root3[2];

        const float k = 1.0f - ffr_expf(-dt / kTravelEase);
        const float e0 = state->rootVel[0] + (rv0 - state->rootVel[0]) * k;
        const float e1 = state->rootVel[1] + (rv1 - state->rootVel[1]) * k;
        const float e2 = state->rootVel[2] + (rv2 - state->rootVel[2]) * k;

        const float accW0 = (e0 - state->rootVel[0]) * invDt;
        const float accW1 = (e1 - state->rootVel[1]) * invDt;
        const float accW2 = (e2 - state->rootVel[2]) * invDt;

        float travel[3];
        apply_mat3_cm(toAvatarMat3x3_9, accW0, accW1, accW2, travel[0], travel[1], travel[2]);

        state->rootVel[0] = e0;
        state->rootVel[1] = e1;
        state->rootVel[2] = e2;

        const float ta = ffr_sqrtf(travel[0] * travel[0] + travel[1] * travel[1] + travel[2] * travel[2]);
        if (ta > kTravelMax) {
            const float sc = kTravelMax / ta;
            travel[0] *= sc;
            travel[1] *= sc;
            travel[2] *= sc;
        }

        const float j0 = raw3[0] - state->raw[0];
        const float j1 = raw3[1] - state->raw[1];
        const float j2 = raw3[2] - state->raw[2];
        if (j0 * j0 + j1 * j1 + j2 * j2 > kJump * kJump) {
            state->raw[0]    += j0; state->raw[1]    += j1; state->raw[2]    += j2;
            state->anchor[0] += j0; state->anchor[1] += j1; state->anchor[2] += j2;
            state->tip[0]    += j0; state->tip[1]    += j1; state->tip[2]    += j2;
        }

        uint32_t steps = (uint32_t)ffr_ceilf(dt / kSubstep);
        if (steps < 1u) steps = 1u;
        const float h = dt / (float)steps;

        const float from0 = state->raw[0];
        const float from1 = state->raw[1];
        const float from2 = state->raw[2];
        const float from[3] = {from0, from1, from2};

        const float we2  = kEaseW * kEaseW;
        const float we2x = 2.0f * kEaseW;
        const float w2   = kSpringW * kSpringW;
        const float c2zw = 2.0f * kZeta * kSpringW;

        for (uint32_t n = 0u; n < steps; ++n) {
            const float f = (float)(n + 1u) / (float)steps;
            for (int i = 0; i < 3; ++i) {
                const float target = from[i] + (raw3[i] - from[i]) * f;
                const float ea = (target - state->anchor[i]) * we2 - state->anchorVel[i] * we2x;
                state->anchorVel[i] += ea * h;
                state->anchor[i]    += state->anchorVel[i] * h;

                const float tb = (state->anchor[i] - state->tip[i]) * w2
                               - (state->tipVel[i] - state->anchorVel[i]) * c2zw
                               - travel[i];
                state->tipVel[i] += tb * h;
                state->tip[i]    += state->tipVel[i] * h;
            }
        }

        state->raw[0] = raw3[0];
        state->raw[1] = raw3[1];
        state->raw[2] = raw3[2];

        const float l0 = state->tip[0] - state->anchor[0];
        const float l1 = state->tip[1] - state->anchor[1];
        const float l2 = state->tip[2] - state->anchor[2];
        const float l  = ffr_sqrtf(l0 * l0 + l1 * l1 + l2 * l2);
        if (l > kLagLimit) {
            const float sc = kLagLimit / l;
            state->tip[0] = state->anchor[0] + l0 * sc;
            state->tip[1] = state->anchor[1] + l1 * sc;
            state->tip[2] = state->anchor[2] + l2 * sc;
            for (int i = 0; i < 3; ++i) {
                state->tipVel[i] = state->anchorVel[i] + (state->tipVel[i] - state->anchorVel[i]) * kLagKeep;
            }
        }

        state->wind += dt;
    }

    state->shift[0] = state->tip[0] - state->anchor[0];
    state->shift[1] = state->tip[1] - state->anchor[1];
    state->shift[2] = state->tip[2] - state->anchor[2];

    apply_mat3_cm(toAvatarMat3x3_9, kWindX, kWindY, kWindZ,
                  state->windDir[0], state->windDir[1], state->windDir[2]);

    g_ffrStats.hairStepsLastFrame += 1u;
}

} // extern "C"
