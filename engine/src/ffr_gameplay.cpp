/*
 * FusionFall Reborn Open-Source Hybrid Engine - Gameplay Rules, Missions,
 * Shared-Memory Entity Hover Picker & Combat Physics Kernel
 *
 * Clean-room freestanding C++20 SIMD128 gameplay module matching reborn-client.js
 * and runtime/december-combat.js:
 *   1. Shared-memory world entity table (1024 x 12 floats) & fast ray hover picker
 *   2. Mission / quest rules engine (exact Pn enum, wGt start, TGt complete, NPC symbols)
 *   3. Inventory, equip, enchant rating scaling, quickslot & maxHP rules
 *   4. Combat HitFeel (3-tier + December spin), 3-axis spring recoil, knockdown +
 *      stun-escape mash, and SIMD128 batch NPC position/yaw interpolation
 */

#include "../include/ffr_engine.h"
#include <stdint.h>
#include <stddef.h>

#if defined(__wasm_simd128__)
#include <wasm_simd128.h>
#endif

namespace {

static constexpr float kPi       = 3.14159265358979323846f;
static constexpr float kHalfPi   = 1.57079632679489661923f;
static constexpr float kTwoPi    = 6.28318530717958647692f;
static constexpr float kInvTwoPi = 0.15915494309189533577f;

static inline float clampf(float v, float lo, float hi) {
    return (v < lo) ? lo : ((v > hi) ? hi : v);
}

/* Portable freestanding floorf (zero libc dependency across wasm32 and x86_64) */
static inline float fast_floorf(float x) {
    if (x >= 8388608.0f || x <= -8388608.0f) return x;
    const int32_t i = (int32_t)x;
    const float fi = (float)i;
    return (x < fi) ? (fi - 1.0f) : fi;
}

/* Exact JS Math.round(x) = floor(x + 0.5) in IEEE-754 double (zero libc) */
static inline float round_half_up_d(double x) {
    const double y = x + 0.5;
    if (y >= 4503599627370496.0 || y <= -4503599627370496.0) return (float)y;
    const int64_t i = (int64_t)y;
    const double fi = (double)i;
    return (float)((y < fi) ? (fi - 1.0) : fi);
}

/* Range-reduced degree-5 expf (relative error < 1e-6, zero libc) */
static inline float fast_expf(float x) {
    if (x < -88.0f) return 0.0f;
    if (x >  88.0f) return 3.4028234e38f;
    const float kLog2E = 1.4426950408889634f;
    const float z = x * kLog2E;
    const float nf = fast_floorf(z + 0.5f);
    const int32_t n = (int32_t)nf;
    const float r = x - nf * 0.6931471805599453f;
    const float r2 = r * r;
    const float poly = 1.0f + r + r2 * (0.5f + r * (0.16666667f + r * (0.041666668f + r * 0.008333334f)));
    const uint32_t bits = (uint32_t)(n + 127) << 23;
    float pow2 = 1.0f;
    ffr_memcpy(&pow2, &bits, 4u);
    return poly * pow2;
}

/* Wrap radians into [-pi, +pi] */
static inline float wrap_angle_pi(float a) {
    return a - kTwoPi * fast_floorf(a * kInvTwoPi + 0.5f);
}

/* Degree-9 minimax-accurate scalar sinf (max abs error < 4e-6, zero libc) */
static inline float fast_sinf(float x) {
    x = wrap_angle_pi(x);
    if (x > kHalfPi) {
        x = kPi - x;
    } else if (x < -kHalfPi) {
        x = -kPi - x;
    }
    const float x2 = x * x;
    return x * (1.0f + x2 * (-0.16666667f
            + x2 * (0.0083333338f
            + x2 * (-0.0001984127f
            + x2 * 2.7557319e-6f))));
}

/* ============================================================================
 * 1. Shared-Memory World Entity Table State
 * ============================================================================
 * Contiguous 12-float stride (48 bytes per entity):
 *   [0]  id          (integer entity id encoded as float)
 *   [1]  kind        (0=hostileMob, 1=friendlyNpc, 2=vendorNpc, 3=questNpc,
 *                     4=remotePlayer, 5=playerStall, 6=cocoEgg)
 *   [2]  npcNumber
 *   [3]  team
 *   [4]  x           (world feet/base X)
 *   [5]  y           (world feet/base Y)
 *   [6]  z           (world feet/base Z)
 *   [7]  radius      (bounding cylinder radius; fallback 0.55f if <= 0.05f)
 *   [8]  height      (bounding cylinder height; fallback 1.65f if <= 0.1f)
 *   [9]  hp
 *   [10] maxHp
 *   [11] flags       (bit 0: 1=hidden/unpickable, 0=pickable)
 */
static constexpr uint32_t kWorldMaxEntities    = 1024u;
static constexpr uint32_t kWorldEntityStrideF  = 12u;
static constexpr int32_t  kEntityFlagUnpickable = 1;

alignas(16) static float g_worldEntities[kWorldMaxEntities * kWorldEntityStrideF];
static uint32_t g_worldEntityCount = 0u;

/* Ray vs vertical capped cylinder test; returns true and updates outT if closer than maxT */
static inline bool ray_vs_cylinder(float ox, float oy, float oz,
                                   float dx, float dy, float dz,
                                   float cx, float cy, float cz,
                                   float r, float h, float maxT,
                                   float& outT) {
    const float yMin = cy;
    const float yMax = cy + h;
    const float r2 = r * r;

    /* Fast bounding-sphere coarse reject */
    const float my = cy + 0.5f * h;
    const float bsR2 = r2 + 0.25f * h * h;
    const float vx = cx - ox;
    const float vy = my - oy;
    const float vz = cz - oz;
    const float proj = vx * dx + vy * dy + vz * dz;
    const float bsR = ffr_sqrtf(bsR2);
    if (proj + bsR < 0.0f || proj - bsR > maxT) return false;
    const float perpSq = (vx * vx + vy * vy + vz * vz) - proj * proj;
    if (perpSq > bsR2) return false;

    const float rx = ox - cx;
    const float rz = oz - cz;
    const float c = rx * rx + rz * rz - r2;

    /* Ray origin inside cylinder */
    if (c <= 0.0f && oy >= yMin && oy <= yMax) {
        outT = 0.0f;
        return true;
    }

    float best = maxT + 1.0f;
    bool hit = false;

    /* Side wall intersection */
    const float a = dx * dx + dz * dz;
    if (a > 1e-10f) {
        const float b = rx * dx + rz * dz;
        const float disc = b * b - a * c;
        if (disc >= 0.0f) {
            const float s = ffr_sqrtf(disc);
            const float invA = 1.0f / a;
            const float t0 = (-b - s) * invA;
            if (t0 >= 0.0f && t0 < best) {
                const float y0 = oy + t0 * dy;
                if (y0 >= yMin && y0 <= yMax) {
                    best = t0;
                    hit = true;
                }
            }
            const float t1 = (-b + s) * invA;
            if (t1 >= 0.0f && t1 < best) {
                const float y1 = oy + t1 * dy;
                if (y1 >= yMin && y1 <= yMax) {
                    best = t1;
                    hit = true;
                }
            }
        }
    }

    /* Bottom and top circular cap intersections */
    if (ffr_fabsf(dy) > 1e-8f) {
        const float invDy = 1.0f / dy;
        const float tBot = (yMin - oy) * invDy;
        if (tBot >= 0.0f && tBot < best) {
            const float px = rx + tBot * dx;
            const float pz = rz + tBot * dz;
            if (px * px + pz * pz <= r2) {
                best = tBot;
                hit = true;
            }
        }
        const float tTop = (yMax - oy) * invDy;
        if (tTop >= 0.0f && tTop < best) {
            const float px = rx + tTop * dx;
            const float pz = rz + tTop * dz;
            if (px * px + pz * pz <= r2) {
                best = tTop;
                hit = true;
            }
        }
    }

    if (hit && best <= maxT) {
        outT = best;
        return true;
    }
    return false;
}

/* ============================================================================
 * 2. Mission / Quest Rules Engine State (exact Pn enum)
 * ============================================================================ */
enum FfrMissionStatus : int32_t {
    FFR_MISSION_NONE             = -1,
    FFR_MISSION_CAN_START        = 0,
    FFR_MISSION_CANNOT_START     = 1,
    FFR_MISSION_ALREADY_START    = 2,
    FFR_MISSION_CAN_COMPLETE     = 3,
    FFR_MISSION_CANNOT_COMPLETE  = 4,
    FFR_MISSION_ALREADY_COMPLETE = 5,
    FFR_MISSION_FAIL             = 6,
};

enum FfrNpcSymbol : int32_t {
    FFR_NPC_SYM_NONE            = 0,
    FFR_NPC_SYM_YELLOW_EXCLAIM  = 1, /* CanStart */
    FFR_NPC_SYM_YELLOW_QUESTION = 2, /* CanComplete */
    FFR_NPC_SYM_GRAY_QUESTION   = 3, /* InProgress */
};

/* Capacity 4096 accommodates all 2,635+ live tasks plus future live updates */
static constexpr uint32_t kMissionMaxTasks     = 4096u;
static constexpr uint32_t kMissionHashSize     = 8192u; /* power-of-2 open-addressing */
static constexpr uint32_t kMissionHashMask     = kMissionHashSize - 1u;
static constexpr uint32_t kMissionBitWords     = 64u;   /* 64 x 64-bit = 4096 mission IDs */
static constexpr uint32_t kMissionMaxActive    = 9u;
static constexpr uint32_t kMissionRepeatWords  = 8u;    /* 512 repeatFlag bits */

struct FfrMissionTask {
    int32_t taskId;
    int32_t missionId;
    int32_t missionType;
    int32_t repeatFlag;
    int32_t reqGuide;
    int32_t reqLvMin;
    int32_t reqLvMax;
    int32_t reqMission0;
    int32_t reqMission1;
    int32_t reqNano0;
    int32_t grantNpc;
    int32_t termNpc;
};

struct FfrActiveMissionSlot {
    int32_t taskId;
    int32_t missionId;
    int32_t remainEnemy[3];
    int32_t remainItem[3];
    int32_t remainTime;
    int32_t failed;
};

static FfrMissionTask       g_missionTasks[kMissionMaxTasks];
static uint32_t             g_missionTaskCount = 0u;
/* Hash table stores (taskIndex + 1); 0 means empty slot so zero-init is valid */
static uint16_t             g_taskHash[kMissionHashSize];
static uint64_t             g_completedBits[kMissionBitWords];
static uint64_t             g_repeatBits[kMissionRepeatWords];
static FfrActiveMissionSlot g_activeSlots[kMissionMaxActive];

static inline uint32_t hash_task_id(int32_t taskId) {
    uint32_t x = (uint32_t)taskId;
    x ^= x >> 16;
    x *= 0x7FEB352Du;
    x ^= x >> 15;
    return x & kMissionHashMask;
}

static inline int32_t find_task_index(int32_t taskId) {
    if (taskId <= 0) return -1;
    uint32_t slot = hash_task_id(taskId);
    for (uint32_t probe = 0u; probe < kMissionHashSize; ++probe) {
        const uint16_t entry = g_taskHash[slot];
        if (entry == 0u) return -1;
        const uint32_t idx = (uint32_t)entry - 1u;
        if (g_missionTasks[idx].taskId == taskId) return (int32_t)idx;
        slot = (slot + 1u) & kMissionHashMask;
    }
    return -1;
}

static inline bool is_mission_completed(int32_t missionId) {
    if (missionId <= 0) return false;
    const uint32_t bit = (uint32_t)missionId;
    const uint32_t word = bit >> 6;
    if (word >= kMissionBitWords) return false;
    return ((g_completedBits[word] >> (bit & 63u)) & 1ULL) != 0ULL;
}

static inline bool is_repeat_completed(int32_t repeatFlag) {
    if (repeatFlag <= 0) return false;
    const uint32_t bit = (uint32_t)repeatFlag;
    const uint32_t word = bit >> 6;
    if (word >= kMissionRepeatWords) return false;
    return ((g_repeatBits[word] >> (bit & 63u)) & 1ULL) != 0ULL;
}

static inline bool is_mission_active(int32_t missionId) {
    if (missionId <= 0) return false;
    for (uint32_t i = 0u; i < kMissionMaxActive; ++i) {
        if (g_activeSlots[i].taskId > 0 && g_activeSlots[i].missionId == missionId) {
            return true;
        }
    }
    return false;
}

static inline bool is_task_active(int32_t taskId) {
    if (taskId <= 0) return false;
    for (uint32_t i = 0u; i < kMissionMaxActive; ++i) {
        if (g_activeSlots[i].taskId == taskId) {
            return true;
        }
    }
    return false;
}

/* ============================================================================
 * 3. Combat HitFeel & December Spin Presets (exact match to fOt & december-combat.js)
 * ============================================================================ */
static constexpr float kFlashAmount[3] = { 0.50f, 0.80f, 0.95f };
static constexpr float kFlashTime[3]   = { 0.10f, 0.15f, 0.20f };
static constexpr float kFlashColR[3]   = { 1.00f, 1.00f, 1.00f };
static constexpr float kFlashColG[3]   = { 1.00f, 0.87f, 0.72f };
static constexpr float kFlashColB[3]   = { 1.00f, 0.50f, 0.42f };
static constexpr float kStopTime[3]    = { 0.035f, 0.07f, 0.09f };
static constexpr float kKnockDist[3]   = { 0.07f, 0.13f, 0.18f };
static constexpr float kKnockTime[3]   = { 0.16f, 0.20f, 0.24f };

/* December Build 8 critical spin preset */
static constexpr float kSpinKnock      = 5.40f;
static constexpr float kSpinTime       = 1.40f;
static constexpr float kSpinTwistX     = 0.40f;
static constexpr float kSpinTwistY     = 0.60f;
static constexpr float kSpinTwistZ     = 0.80f;
static constexpr float kSpinTwistTime  = 0.36f;
static constexpr float kSpinStop       = 0.05f;

/* Recoil spring constants (exact match to TFt / YS in reborn-client.js) */
static constexpr float kRecoilDefStiff   = 900.0f;
static constexpr float kRecoilDefDamp    = 20.0f;
static constexpr float kRecoilRecover    = 12.0f;
static constexpr float kRecoilSubStep    = 1.0f / 120.0f;
static constexpr float kRecoilDeadzone   = 0.05f;

/* Knockdown & StunEscape constants (exact match to N8 / nK in reborn-client.js) */
static constexpr float kKnockStandUpTime = 0.60f;
static constexpr float kKnockMashHold    = 1.25f; /* 5.0 * 0.25 */
static constexpr float kKnockMashGrace   = 0.45f; /* iK */

/* NPC yaw smooth rate (NOt = 4 in _8.update) */
static constexpr float kNpcYawRate       = 4.0f;

} // namespace

extern "C" {

/* ============================================================================
 * 1. Shared-Memory World Entity Table & Ray Hover Picker
 * ============================================================================ */

FFR_EXPORT void ffr_world_entities_clear(void) {
    g_worldEntityCount = 0u;
}

FFR_EXPORT void ffr_world_entities_set_count(uint32_t count) {
    g_worldEntityCount = (count <= kWorldMaxEntities) ? count : kWorldMaxEntities;
}

FFR_EXPORT float* ffr_world_entities_ptr(void) {
    return g_worldEntities;
}

FFR_EXPORT int32_t ffr_world_pick_hover_entity(float ox, float oy, float oz,
                                               float dx, float dy, float dz,
                                               float maxDist,
                                               int32_t* outKind, float* outDist) {
    if (outKind) *outKind = -1;
    if (outDist) *outDist = maxDist;

    if (g_worldEntityCount == 0u || maxDist <= 0.0f) return -1;

    const float dirLenSq = dx * dx + dy * dy + dz * dz;
    if (dirLenSq < 1e-12f) return -1;
    const float invLen = 1.0f / ffr_sqrtf(dirLenSq);
    const float ndx = dx * invLen;
    const float ndy = dy * invLen;
    const float ndz = dz * invLen;

    float   bestT    = maxDist;
    int32_t bestId   = -1;
    int32_t bestKind = -1;

    const uint32_t count = g_worldEntityCount;
    for (uint32_t i = 0u; i < count; ++i) {
        const float* e = g_worldEntities + i * kWorldEntityStrideF;
        const int32_t flags = (int32_t)e[11];
        if ((flags & kEntityFlagUnpickable) != 0) continue;

        const float cx = e[4];
        const float cy = e[5];
        const float cz = e[6];
        const float r  = (e[7] > 0.05f) ? e[7] : 0.55f;
        const float h  = (e[8] > 0.10f) ? e[8] : 1.65f;

        float hitT = 0.0f;
        if (ray_vs_cylinder(ox, oy, oz, ndx, ndy, ndz, cx, cy, cz, r, h, bestT, hitT)) {
            bestT    = hitT;
            bestId   = (int32_t)e[0];
            bestKind = (int32_t)e[1];
        }
    }

    if (outKind) *outKind = bestKind;
    if (outDist) *outDist = (bestId != -1) ? bestT : maxDist;
    return bestId;
}

/* ============================================================================
 * 2. Mission / Quest Rules Engine (exact match to wGt / TGt / Pn)
 * ============================================================================ */

FFR_EXPORT void ffr_missions_reset(void) {
    g_missionTaskCount = 0u;
    ffr_memset(g_taskHash, 0, sizeof(g_taskHash));
    ffr_memset(g_completedBits, 0, sizeof(g_completedBits));
    ffr_memset(g_repeatBits, 0, sizeof(g_repeatBits));
    ffr_memset(g_activeSlots, 0, sizeof(g_activeSlots));
}

FFR_EXPORT int32_t ffr_missions_register_task(int32_t taskId, int32_t missionId,
                                              int32_t missionType, int32_t repeatFlag,
                                              int32_t reqGuide, int32_t reqLvMin,
                                              int32_t reqLvMax, int32_t reqMission0,
                                              int32_t reqMission1, int32_t reqNano0,
                                              int32_t grantNpc, int32_t termNpc) {
    if (taskId <= 0) return -1;

    int32_t idx = find_task_index(taskId);
    if (idx < 0) {
        if (g_missionTaskCount >= kMissionMaxTasks) return -1;
        idx = (int32_t)g_missionTaskCount;
        g_missionTaskCount += 1u;

        uint32_t slot = hash_task_id(taskId);
        while (g_taskHash[slot] != 0u) {
            slot = (slot + 1u) & kMissionHashMask;
        }
        g_taskHash[slot] = (uint16_t)(idx + 1);
    }

    FfrMissionTask& t = g_missionTasks[idx];
    t.taskId      = taskId;
    t.missionId   = missionId;
    t.missionType = missionType;
    t.repeatFlag  = repeatFlag;
    t.reqGuide    = reqGuide;
    t.reqLvMin    = reqLvMin;
    t.reqLvMax    = reqLvMax;
    t.reqMission0 = reqMission0;
    t.reqMission1 = reqMission1;
    t.reqNano0    = reqNano0;
    t.grantNpc    = grantNpc;
    t.termNpc     = termNpc;
    return idx;
}

FFR_EXPORT void ffr_missions_set_completed(int32_t missionId, int32_t completed) {
    if (missionId <= 0) return;
    const uint32_t bit  = (uint32_t)missionId;
    const uint32_t word = bit >> 6;
    if (word >= kMissionBitWords) return;
    const uint64_t mask = 1ULL << (bit & 63u);
    if (completed != 0) {
        g_completedBits[word] |= mask;
    } else {
        g_completedBits[word] &= ~mask;
    }
}

FFR_EXPORT void ffr_missions_set_repeat_completed(int32_t repeatFlag, int32_t completed) {
    if (repeatFlag <= 0) return;
    const uint32_t bit  = (uint32_t)repeatFlag;
    const uint32_t word = bit >> 6;
    if (word >= kMissionRepeatWords) return;
    const uint64_t mask = 1ULL << (bit & 63u);
    if (completed != 0) {
        g_repeatBits[word] |= mask;
    } else {
        g_repeatBits[word] &= ~mask;
    }
}

FFR_EXPORT void ffr_missions_set_active_slot(uint32_t slot, int32_t taskId, int32_t missionId,
                                             int32_t remE0, int32_t remE1, int32_t remE2,
                                             int32_t remI0, int32_t remI1, int32_t remI2,
                                             int32_t failed) {
    if (slot >= kMissionMaxActive) return;
    FfrActiveMissionSlot& s = g_activeSlots[slot];
    if (taskId <= 0) {
        ffr_memset(&s, 0, sizeof(s));
        return;
    }
    s.taskId         = taskId;
    s.missionId      = missionId;
    s.remainEnemy[0] = remE0;
    s.remainEnemy[1] = remE1;
    s.remainEnemy[2] = remE2;
    s.remainItem[0]  = remI0;
    s.remainItem[1]  = remI1;
    s.remainItem[2]  = remI2;
    s.remainTime     = 0;
    s.failed         = failed;
}

FFR_EXPORT int32_t ffr_mission_check_start(int32_t taskId, int32_t playerLv,
                                           int32_t playerGuide, uint64_t ownedNanosMask,
                                           uint32_t activeCount) {
    if (taskId <= 0) return FFR_MISSION_NONE;
    const int32_t idx = find_task_index(taskId);
    if (idx < 0) return FFR_MISSION_NONE;

    const FfrMissionTask& t = g_missionTasks[idx];

    /* Already completed check (matches wGt repeatFlag === 0 vs repeatFlag > 0) */
    if (t.repeatFlag == 0) {
        if (is_mission_completed(t.missionId)) return FFR_MISSION_ALREADY_COMPLETE;
    } else {
        if (is_repeat_completed(t.repeatFlag)) return FFR_MISSION_ALREADY_COMPLETE;
    }

    /* Already active check */
    if (is_mission_active(t.missionId)) return FFR_MISSION_ALREADY_START;

    /* Active mission log capacity (max 9 active missions) */
    if (activeCount >= kMissionMaxActive) return FFR_MISSION_CANNOT_START;

    /* Prerequisite completed missions */
    if (t.reqMission0 > 0 && !is_mission_completed(t.reqMission0)) return FFR_MISSION_CANNOT_START;
    if (t.reqMission1 > 0 && !is_mission_completed(t.reqMission1)) return FFR_MISSION_CANNOT_START;

    /* Level bounds */
    if (t.reqLvMin > 0 && playerLv < t.reqLvMin) return FFR_MISSION_CANNOT_START;
    if (t.reqLvMax > 0 && playerLv > t.reqLvMax) return FFR_MISSION_CANNOT_START;

    /* Required Nano ownership bitmask (nano IDs 1..63 -> bit 1..63) */
    if (t.reqNano0 > 0) {
        if (t.reqNano0 >= 64) return FFR_MISSION_CANNOT_START;
        if (((ownedNanosMask >> (uint32_t)t.reqNano0) & 1ULL) == 0ULL) {
            return FFR_MISSION_CANNOT_START;
        }
    }

    /* Guide restriction */
    if (t.reqGuide > 0 && playerGuide != t.reqGuide) return FFR_MISSION_CANNOT_START;

    return FFR_MISSION_CAN_START;
}

FFR_EXPORT int32_t ffr_mission_check_complete(int32_t taskId) {
    if (taskId <= 0) return FFR_MISSION_NONE;
    const int32_t idx = find_task_index(taskId);
    if (idx < 0) return FFR_MISSION_NONE;

    for (uint32_t i = 0u; i < kMissionMaxActive; ++i) {
        const FfrActiveMissionSlot& s = g_activeSlots[i];
        if (s.taskId != taskId) continue;
        if (s.failed != 0) return FFR_MISSION_FAIL;
        for (uint32_t k = 0u; k < 3u; ++k) {
            if (s.remainEnemy[k] > 0) return FFR_MISSION_CANNOT_COMPLETE;
            if (s.remainItem[k]  > 0) return FFR_MISSION_CANNOT_COMPLETE;
        }
        return FFR_MISSION_CAN_COMPLETE;
    }
    return FFR_MISSION_CANNOT_COMPLETE;
}

FFR_EXPORT int32_t ffr_mission_npc_symbol(int32_t npcNumber, int32_t playerLv,
                                          int32_t playerGuide, uint64_t ownedNanosMask,
                                          uint32_t activeCount) {
    if (npcNumber <= 0) return FFR_NPC_SYM_NONE;

    /* Priority 1: Yellow Question (CanComplete) among active slots terminating at this NPC */
    bool hasInProgress = false;
    for (uint32_t i = 0u; i < kMissionMaxActive; ++i) {
        const int32_t tid = g_activeSlots[i].taskId;
        if (tid <= 0) continue;
        const int32_t idx = find_task_index(tid);
        if (idx < 0) continue;
        if (g_missionTasks[idx].termNpc != npcNumber) continue;
        const int32_t status = ffr_mission_check_complete(tid);
        if (status == FFR_MISSION_CAN_COMPLETE) {
            return FFR_NPC_SYM_YELLOW_QUESTION;
        }
        hasInProgress = true;
    }

    /* Priority 2: Yellow Exclaim (CanStart) among tasks granted by this NPC */
    for (uint32_t i = 0u; i < g_missionTaskCount; ++i) {
        const FfrMissionTask& t = g_missionTasks[i];
        if (t.grantNpc != npcNumber) continue;
        if (is_task_active(t.taskId)) continue;
        if (ffr_mission_check_start(t.taskId, playerLv, playerGuide, ownedNanosMask, activeCount) == FFR_MISSION_CAN_START) {
            return FFR_NPC_SYM_YELLOW_EXCLAIM;
        }
    }

    /* Priority 3: Gray Question (InProgress) if player has an incomplete active task for this NPC */
    if (hasInProgress) {
        return FFR_NPC_SYM_GRAY_QUESTION;
    }

    return FFR_NPC_SYM_NONE;
}

/* ============================================================================
 * 3. Inventory, Equipment, Ratings & Quick-Slot Rules Engine
 * ============================================================================ */

FFR_EXPORT int32_t ffr_rules_can_equip(int32_t itemType, int32_t reqLv,
                                       int32_t reqSex, int32_t reqGuide,
                                       int32_t playerLv, int32_t playerSex,
                                       int32_t playerGuide) {
    /* Exact match to no() / enableEquip: HAND(0)..BACK(6) and VEHICLE(10) only */
    if (itemType < 0 || (itemType >= 7 && itemType != 10)) return 0;
    if (reqLv > 0 && playerLv < reqLv) return 0;
    if (reqSex > 0 && reqSex != playerSex) return 0;
    if (reqGuide > 0 && reqGuide != playerGuide) return 0;
    return 1;
}

FFR_EXPORT void ffr_rules_item_ratings(float basePoint, float baseGroup,
                                       float baseDefense, int32_t itemOpt,
                                       float* out3) {
    if (!out3) return;
    /* Exact match to Pb() + mhe() + Ei() in reborn-client.js */
    const int32_t enchant = (itemOpt & 0xFFFF) - 1;
    const double mult = (enchant > 0) ? (1.0 + (double)enchant / 9.0) : 1.0;
    out3[0] = round_half_up_d((double)basePoint   * mult);
    out3[1] = round_half_up_d((double)baseGroup   * mult);
    out3[2] = round_half_up_d((double)baseDefense * mult);
}

FFR_EXPORT int32_t ffr_rules_quickslot_allowed(int32_t itemType, int32_t itemId,
                                               int32_t allowVehicles) {
    if (itemId <= 0) return 0;
    /* At.CHEST = 9: always allowed */
    if (itemType == 9) return 1;
    /* December Quickslot Vehicles: At.VEHICLE = 10 when allowVehicles != 0 */
    if (itemType == 10) return (allowVehicles != 0) ? 1 : 0;
    /* At.GENERAL = 7: exact match to aMt() against item-xdt.json */
    if (itemType == 7) {
        switch (itemId) {
            /* Gumballs / stimPackAttri > 0 */
            case 119: case 120: case 121: case 123:
            case 145: case 149: case 190:
            /* Allowed potions (aMt hardcoded IDs) */
            case 124: case 310: case 311:
            /* Remote Nano Station (7), Bank (8), Warp Monkey (9) */
            case 128: case 129: case 131:
            /* Store Openers (11), Dye Kit (12), Boosters (13..16) */
            case 135: case 136: case 185: case 186:
            case 187: case 188: case 189: case 191:
                return 1;
            default:
                return 0;
        }
    }
    return 0;
}

FFR_EXPORT int32_t ffr_rules_calc_max_hp(int32_t level, int32_t equipHpBonus,
                                         int32_t titleHpBonus) {
    /* Exact match to jl() / maxHP using avatar-xdt.json grow.hp[1..36] = 1000 + (lv-1)*75 */
    if (level <= 0) return 0;
    const int32_t clamped = (level > 36) ? 36 : level;
    const int32_t baseHp  = 1000 + (clamped - 1) * 75;
    const int32_t lvBonus = (16 + level * 4) / 2;
    return baseHp + lvBonus + equipHpBonus + titleHpBonus;
}

/* ============================================================================
 * 4. Combat HitFeel (with December Spin), Spring Recoil, Knockdown & Batch NPC Lerp
 * ============================================================================
 * HitFeel state16 layout:
 *   [0]  flash       [1]  flashTime   [2]  flashTotal  [3]  stop
 *   [4]  knockT      [5]  knockTime   [6]  kx          [7]  kz
 *   [8]  spinAge     [9]  spinTime    [10] spinTwistX  [11] spinTwistY
 *   [12] spinTwistZ  [13] colorR      [14] colorG      [15] colorB
 */
FFR_EXPORT void ffr_combat_hitfeel_trigger(float* state16, int32_t tier,
                                           int32_t isKill, int32_t isSpin,
                                           float dirX, float dirZ, float scale) {
    if (!state16) return;

    int32_t s = (isKill != 0) ? 2 : tier;
    if (s < 0) s = 0;
    if (s > 2) s = 2;

    const float flashAmt = kFlashAmount[s];
    if (flashAmt >= state16[0]) {
        state16[13] = kFlashColR[s];
        state16[14] = kFlashColG[s];
        state16[15] = kFlashColB[s];
        state16[1]  = kFlashTime[s];
        state16[2]  = kFlashTime[s];
    }
    state16[0] = ffr_maxf(state16[0], flashAmt);
    state16[3] = ffr_maxf(state16[3], kStopTime[s]);

    const float lenSq = dirX * dirX + dirZ * dirZ;
    if (lenSq >= 1e-12f) {
        const float invLen = 1.0f / ffr_sqrtf(lenSq);
        const float sc     = (scale > 0.0f) ? scale : 1.0f;
        const float dist   = kKnockDist[s] * sc;
        state16[6] = dirX * invLen * dist;
        state16[7] = dirZ * invLen * dist;
        state16[5] = kKnockTime[s];
        state16[4] = 0.0f;
    }

    /* December critical spin knockback (matches spinOnCritical in december-combat.js) */
    if (isSpin != 0 && isKill == 0) {
        const float mag = ffr_sqrtf(state16[6] * state16[6] + state16[7] * state16[7]);
        if (mag > 1e-6f) {
            const float gain = kSpinKnock / mag;
            state16[6] *= gain;
            state16[7] *= gain;
        }
        state16[4]  = 0.0f;
        state16[5]  = kSpinTime;
        state16[3]  = kSpinStop;
        state16[8]  = 0.0f;
        state16[9]  = kSpinTwistTime;
        state16[10] = kSpinTwistX;
        state16[11] = kSpinTwistY;
        state16[12] = kSpinTwistZ;
    } else {
        state16[8]  = 0.0f;
        state16[9]  = 0.0f;
        state16[10] = 0.0f;
        state16[11] = 0.0f;
        state16[12] = 0.0f;
    }
}

FFR_EXPORT int32_t ffr_combat_hitfeel_step(float* state16, float dt,
                                           float* outFlashKnockSpin6) {
    if (!state16) {
        if (outFlashKnockSpin6) {
            ffr_memset(outFlashKnockSpin6, 0, 6u * sizeof(float));
        }
        return 0;
    }
    if (dt < 0.0f) dt = 0.0f;

    /* 1. Spin yaw tick (matches tickSpin in december-combat.js) */
    float spinYaw = 0.0f;
    if (state16[9] > 0.0f) {
        state16[8] += dt;
        if (state16[8] >= state16[9]) {
            state16[8]  = 0.0f;
            state16[9]  = 0.0f;
            state16[10] = 0.0f;
            state16[11] = 0.0f;
            state16[12] = 0.0f;
        } else {
            const float phase = fast_sinf(kPi * state16[8] / state16[9]);
            spinYaw = state16[11] * phase;
        }
    }

    /* 2. Hitstop timer */
    if (state16[3] > 0.0f) {
        state16[3] -= dt;
        if (state16[3] < 0.0f) state16[3] = 0.0f;
    }
    const float isHitStopped = (state16[3] > 0.0f) ? 1.0f : 0.0f;

    /* 3. Quadratic flash decay */
    float flashAmt = 0.0f;
    if (state16[0] > 0.0f) {
        state16[1] -= dt;
        if (state16[1] <= 0.0f) {
            state16[0] = 0.0f;
            state16[1] = 0.0f;
        } else {
            const float denom = (state16[2] > 1e-6f) ? state16[2] : 1.0f;
            const float u = ffr_minf(1.0f, state16[1] / denom);
            flashAmt = state16[0] * u * u;
        }
    }

    /* 4. Quadratic knockback decay */
    float knockX = 0.0f;
    float knockZ = 0.0f;
    if (state16[5] > 0.0f) {
        state16[4] += dt;
        const float s = state16[4] / state16[5];
        if (s >= 1.0f) {
            state16[4] = 0.0f;
            state16[5] = 0.0f;
        } else {
            const float r = (1.0f - s) * (1.0f - s);
            knockX = state16[6] * r;
            knockZ = state16[7] * r;
        }
    }

    const int32_t active = (state16[0] > 0.0f || state16[5] > 0.0f ||
                            state16[3] > 0.0f || state16[9] > 0.0f) ? 1 : 0;

    if (outFlashKnockSpin6) {
        outFlashKnockSpin6[0] = flashAmt;
        outFlashKnockSpin6[1] = knockX;
        outFlashKnockSpin6[2] = knockZ;
        outFlashKnockSpin6[3] = spinYaw;
        outFlashKnockSpin6[4] = isHitStopped;
        outFlashKnockSpin6[5] = (float)active;
    }
    return active;
}

/*
 * 3-axis Recoil critically damped spring (exact match to YS._advance in reborn-client.js)
 * state9 layout:
 *   [0..2] aim (pitch, twist, roll)
 *   [3..5] cur (pitch, twist, roll)
 *   [6..8] vel (pitch, twist, roll)
 */
FFR_EXPORT void ffr_combat_recoil_step(float* state9, float dt,
                                       float stiffness, float damping) {
    if (!state9) return;
    dt = clampf(dt, 0.0f, 0.1f);
    if (dt <= 0.0f) return;

    const float kStiff = (stiffness > 0.0f) ? stiffness : kRecoilDefStiff;
    const float kDamp  = (damping   > 0.0f) ? damping   : kRecoilDefDamp;

    /* Exponential target aim recovery (TFt.spring.recover = 12) */
    const float o = 1.0f - fast_expf(-kRecoilRecover * dt);
    state9[0] -= state9[0] * o;
    state9[1] -= state9[1] * o;
    state9[2] -= state9[2] * o;

    /* Fixed-substep 120 Hz damped spring integration */
    float rem = dt;
    while (rem > 1e-5f) {
        const float c = (rem > kRecoilSubStep) ? kRecoilSubStep : rem;
        rem -= c;
        const float u = fast_expf(-kDamp * c);
        for (int32_t k = 0; k < 3; ++k) {
            state9[6 + k] = (state9[6 + k] + (state9[k] - state9[3 + k]) * kStiff * c) * u;
            state9[3 + k] += state9[6 + k] * c;
        }
    }

    /* Deadzone snap once all three axes have settled */
    bool settled = true;
    for (int32_t k = 0; k < 3; ++k) {
        if (ffr_fabsf(state9[k]) > kRecoilDeadzone ||
            ffr_fabsf(state9[3 + k]) > kRecoilDeadzone ||
            ffr_fabsf(state9[6 + k]) > 0.5f) {
            settled = false;
            break;
        }
    }
    if (settled) {
        ffr_memset(state9, 0, 9u * sizeof(float));
    }
}

/*
 * Knockdown quadratic shove + StunEscape mash reduction (exact match to N8 & nK)
 * state10 layout:
 *   [0] t (downed time remaining)   [1] up (stand-up animation timer)
 *   [2] dirX                        [3] dirZ
 *   [4] shoveT                      [5] shoveLen
 *   [6] shoveDist                   [7] mash (accumulated escape work toward 1.25s)
 *   [8] since (time since last key) [9] coolElapsed
 * outDisp3 layout: [dx, 0.0f, dz]
 */
FFR_EXPORT void ffr_combat_knockdown_step(float* state10, float dt,
                                          int32_t mashPress, float* outDisp3) {
    if (outDisp3) {
        outDisp3[0] = 0.0f;
        outDisp3[1] = 0.0f;
        outDisp3[2] = 0.0f;
    }
    if (!state10) return;
    if (dt < 0.0f) dt = 0.0f;

    /* 1. Quadratic shove(dt) displacement impulse */
    const float shoveT    = state10[4];
    const float shoveLen  = state10[5];
    const float shoveDist = state10[6];
    if (shoveT < shoveLen && shoveLen > 1e-6f && shoveDist > 0.0f) {
        const float dirLenSq = state10[2] * state10[2] + state10[3] * state10[3];
        if (dirLenSq > 1e-8f) {
            const float invDir = 1.0f / ffr_sqrtf(dirLenSq);
            const float nx = state10[2] * invDir;
            const float nz = state10[3] * invDir;
            const float e = clampf(shoveT / shoveLen, 0.0f, 1.0f);
            state10[4] = shoveT + dt;
            const float rate = 2.0f * (1.0f - e) / shoveLen;
            const float disp = shoveDist * rate * dt;
            if (outDisp3) {
                outDisp3[0] = nx * disp;
                outDisp3[1] = 0.0f;
                outDisp3[2] = nz * disp;
            }
        }
    }

    /* 2. Cooldown elapsed tracker */
    state10[9] += dt;

    /* 3. Stand-up recovery phase */
    if (state10[1] > 0.0f) {
        state10[1] -= dt;
        if (state10[1] < 0.0f) state10[1] = 0.0f;
        return;
    }

    /* 4. Downed countdown + StunEscape A/D mash progression */
    if (state10[0] > 0.0f) {
        if (mashPress != 0) {
            state10[8] = 0.0f; /* reset time-since-press (since = 0) */
        }
        const bool activeMash = (state10[8] < kKnockMashGrace);
        state10[8] += dt;
        state10[7] += activeMash ? dt : -dt;
        if (state10[7] < 0.0f) state10[7] = 0.0f;

        if (state10[7] >= kKnockMashHold) {
            /* Early stun escape triggered -> transition immediately to stand-up */
            state10[0] = 0.0f;
            state10[1] = kKnockStandUpTime;
            state10[7] = 0.0f;
            return;
        }

        state10[0] -= dt;
        if (state10[0] <= 0.0f) {
            state10[0] = 0.0f;
            state10[1] = kKnockStandUpTime;
            state10[7] = 0.0f;
        }
    }
}

/*
 * Batch smooth NPC 3D position + shortest-arc yaw interpolation (SIMD128 accelerated)
 */
FFR_EXPORT void ffr_combat_lerp_npcs_simd(uint32_t count, float dt,
                                          float* curPos3, const float* dstPos3,
                                          float* curYaw1, const float* dstYaw1,
                                          const float* speed1) {
    if (count == 0u || dt <= 0.0f) return;

    /* Pass 1: Smooth 3D position move-toward with speed clamping */
    if (curPos3 && dstPos3) {
        uint32_t i = 0u;

#if defined(__wasm_simd128__)
        const v128_t vDt   = wasm_f32x4_splat(dt);
        const v128_t vOne  = wasm_f32x4_splat(1.0f);
        const v128_t vZero = wasm_f32x4_splat(0.0f);
        const v128_t vEps  = wasm_f32x4_splat(1e-6f);
        const v128_t vDefS = wasm_f32x4_splat(4.0f);

        for (; i + 4u <= count; i += 4u) {
            float* p0 = curPos3 + (i + 0u) * 3u;
            float* p1 = curPos3 + (i + 1u) * 3u;
            float* p2 = curPos3 + (i + 2u) * 3u;
            float* p3 = curPos3 + (i + 3u) * 3u;
            const float* q0 = dstPos3 + (i + 0u) * 3u;
            const float* q1 = dstPos3 + (i + 1u) * 3u;
            const float* q2 = dstPos3 + (i + 2u) * 3u;
            const float* q3 = dstPos3 + (i + 3u) * 3u;

            const v128_t cx = wasm_f32x4_make(p0[0], p1[0], p2[0], p3[0]);
            const v128_t cy = wasm_f32x4_make(p0[1], p1[1], p2[1], p3[1]);
            const v128_t cz = wasm_f32x4_make(p0[2], p1[2], p2[2], p3[2]);

            const v128_t dx = wasm_f32x4_sub(wasm_f32x4_make(q0[0], q1[0], q2[0], q3[0]), cx);
            const v128_t dy = wasm_f32x4_sub(wasm_f32x4_make(q0[1], q1[1], q2[1], q3[1]), cy);
            const v128_t dz = wasm_f32x4_sub(wasm_f32x4_make(q0[2], q1[2], q2[2], q3[2]), cz);

            v128_t spd = speed1 ? wasm_v128_load(speed1 + i) : vDefS;
            spd = wasm_v128_bitselect(spd, vDefS, wasm_f32x4_gt(spd, vZero));

            const v128_t distSq = wasm_f32x4_add(
                wasm_f32x4_add(wasm_f32x4_mul(dx, dx), wasm_f32x4_mul(dy, dy)),
                wasm_f32x4_mul(dz, dz));
            const v128_t dist = wasm_f32x4_sqrt(distSq);
            const v128_t safeDist = wasm_f32x4_max(dist, vEps);
            const v128_t step = wasm_f32x4_mul(spd, vDt);
            const v128_t ratio = wasm_f32x4_min(vOne, wasm_f32x4_div(step, safeDist));
            const v128_t alpha = wasm_v128_bitselect(ratio, vZero, wasm_f32x4_gt(dist, vEps));

            const v128_t nx = wasm_f32x4_add(cx, wasm_f32x4_mul(dx, alpha));
            const v128_t ny = wasm_f32x4_add(cy, wasm_f32x4_mul(dy, alpha));
            const v128_t nz = wasm_f32x4_add(cz, wasm_f32x4_mul(dz, alpha));

            p0[0] = wasm_f32x4_extract_lane(nx, 0);
            p0[1] = wasm_f32x4_extract_lane(ny, 0);
            p0[2] = wasm_f32x4_extract_lane(nz, 0);
            p1[0] = wasm_f32x4_extract_lane(nx, 1);
            p1[1] = wasm_f32x4_extract_lane(ny, 1);
            p1[2] = wasm_f32x4_extract_lane(nz, 1);
            p2[0] = wasm_f32x4_extract_lane(nx, 2);
            p2[1] = wasm_f32x4_extract_lane(ny, 2);
            p2[2] = wasm_f32x4_extract_lane(nz, 2);
            p3[0] = wasm_f32x4_extract_lane(nx, 3);
            p3[1] = wasm_f32x4_extract_lane(ny, 3);
            p3[2] = wasm_f32x4_extract_lane(nz, 3);
        }
#endif

        for (; i < count; ++i) {
            float* p = curPos3 + i * 3u;
            const float* q = dstPos3 + i * 3u;
            const float dx = q[0] - p[0];
            const float dy = q[1] - p[1];
            const float dz = q[2] - p[2];
            const float distSq = dx * dx + dy * dy + dz * dz;
            if (distSq > 1e-12f) {
                const float dist = ffr_sqrtf(distSq);
                const float spd  = (speed1 && speed1[i] > 0.0f) ? speed1[i] : 4.0f;
                const float step = spd * dt;
                if (step >= dist) {
                    p[0] = q[0];
                    p[1] = q[1];
                    p[2] = q[2];
                } else {
                    const float alpha = step / dist;
                    p[0] += dx * alpha;
                    p[1] += dy * alpha;
                    p[2] += dz * alpha;
                }
            }
        }
    }

    /* Pass 2: Shortest-arc yaw interpolation (exact NOt = 4 rate) */
    if (curYaw1 && dstYaw1) {
        const float yawAlpha = ffr_minf(1.0f, dt * kNpcYawRate);
        uint32_t i = 0u;

#if defined(__wasm_simd128__)
        const v128_t vAlpha    = wasm_f32x4_splat(yawAlpha);
        const v128_t vTwoPi    = wasm_f32x4_splat(kTwoPi);
        const v128_t vInvTwoPi = wasm_f32x4_splat(kInvTwoPi);
        const v128_t vHalf     = wasm_f32x4_splat(0.5f);

        for (; i + 4u <= count; i += 4u) {
            const v128_t cy = wasm_v128_load(curYaw1 + i);
            const v128_t dy = wasm_v128_load(dstYaw1 + i);
            v128_t diff = wasm_f32x4_sub(dy, cy);
            const v128_t turns = wasm_f32x4_floor(wasm_f32x4_add(wasm_f32x4_mul(diff, vInvTwoPi), vHalf));
            diff = wasm_f32x4_sub(diff, wasm_f32x4_mul(turns, vTwoPi));
            v128_t ny = wasm_f32x4_add(cy, wasm_f32x4_mul(diff, vAlpha));
            const v128_t nturns = wasm_f32x4_floor(wasm_f32x4_add(wasm_f32x4_mul(ny, vInvTwoPi), vHalf));
            ny = wasm_f32x4_sub(ny, wasm_f32x4_mul(nturns, vTwoPi));
            wasm_v128_store(curYaw1 + i, ny);
        }
#endif

        for (; i < count; ++i) {
            const float diff = wrap_angle_pi(dstYaw1[i] - curYaw1[i]);
            curYaw1[i] = wrap_angle_pi(curYaw1[i] + diff * yawAlpha);
        }
    }
}

/* ============================================================================
 * 15. December Player Store Shelf/Bag/Sold State Machine (stall-state parity)
 * ============================================================================ */
namespace {

static constexpr int32_t kStallMaxRows = 16;
static constexpr int32_t kStallMaxSold = 64;
static constexpr int32_t kStallSoldSlotBase = 100;

struct FfrStallRow {
    int32_t listSlot;
    int32_t bagSlot;
    int32_t itemType;
    int32_t itemId;
    int32_t itemOpt;
    int32_t timeLimit;
    int32_t price;
    int32_t dye;
};

struct FfrStallState {
    int32_t mode;
    int32_t slotType;
    int32_t maxSlots;
    int32_t rowCount;
    int32_t soldCount;
    FfrStallRow rows[kStallMaxRows];
    FfrStallRow sold[kStallMaxSold];
};

static FfrStallState g_stallState = {};

} // namespace

FFR_EXPORT void ffr_stall_reset(int32_t mode, int32_t slotType, int32_t maxSlots) {
    g_stallState.mode = mode;
    g_stallState.slotType = slotType;
    g_stallState.maxSlots = (maxSlots > 0 && maxSlots <= kStallMaxRows) ? maxSlots : 5;
    g_stallState.rowCount = 0;
    g_stallState.soldCount = 0;
}

FFR_EXPORT int32_t ffr_stall_remove_row(int32_t listSlot) {
    int32_t removed = 0;
    for (int32_t i = g_stallState.rowCount - 1; i >= 0; --i) {
        if (g_stallState.rows[i].listSlot == listSlot) {
            for (int32_t j = i; j + 1 < g_stallState.rowCount; ++j) {
                g_stallState.rows[j] = g_stallState.rows[j + 1];
            }
            --g_stallState.rowCount;
            removed = 1;
        }
    }
    return removed;
}

FFR_EXPORT int32_t ffr_stall_add_row(int32_t listSlot, int32_t bagSlot,
                                     int32_t itemType, int32_t itemId,
                                     int32_t itemOpt, int32_t timeLimit,
                                     int32_t price, int32_t dye) {
    ffr_stall_remove_row(listSlot);
    if (g_stallState.rowCount >= kStallMaxRows) return 0;
    FfrStallRow& r = g_stallState.rows[g_stallState.rowCount++];
    r.listSlot = listSlot;
    r.bagSlot = bagSlot;
    r.itemType = itemType;
    r.itemId = itemId;
    r.itemOpt = itemOpt;
    r.timeLimit = timeLimit;
    r.price = price;
    r.dye = dye;
    return 1;
}

FFR_EXPORT int32_t ffr_stall_add_sold(int32_t listSlot, int32_t itemType,
                                      int32_t itemId, int32_t itemOpt,
                                      int32_t timeLimit, int32_t price, int32_t dye) {
    if (g_stallState.soldCount >= kStallMaxSold) {
        for (int32_t i = 0; i + 1 < kStallMaxSold; ++i) {
            g_stallState.sold[i] = g_stallState.sold[i + 1];
        }
        g_stallState.soldCount = kStallMaxSold - 1;
    }
    FfrStallRow& s = g_stallState.sold[g_stallState.soldCount++];
    s.listSlot = listSlot;
    s.bagSlot = -1;
    s.itemType = itemType;
    s.itemId = itemId;
    s.itemOpt = itemOpt;
    s.timeLimit = timeLimit;
    s.price = price;
    s.dye = dye;
    return g_stallState.soldCount;
}

FFR_EXPORT int32_t ffr_stall_is_sold_slot(int32_t listSlot) {
    return listSlot >= kStallSoldSlotBase ? 1 : 0;
}

FFR_EXPORT int32_t ffr_stall_highest_shelf(void) {
    int32_t best = 0;
    for (int32_t i = 0; i < g_stallState.rowCount; ++i) {
        const int32_t next = g_stallState.rows[i].listSlot + 1;
        if (next > best) best = next;
    }
    return best;
}

FFR_EXPORT int32_t ffr_stall_first_free_shelf(void) {
    const int32_t limit = g_stallState.maxSlots > 0 ? g_stallState.maxSlots : 5;
    for (int32_t slot = 0; slot < limit; ++slot) {
        bool used = false;
        for (int32_t i = 0; i < g_stallState.rowCount; ++i) {
            if (g_stallState.rows[i].listSlot == slot) {
                used = true;
                break;
            }
        }
        if (!used) return slot;
    }
    return -1;
}

FFR_EXPORT int32_t ffr_stall_bag_remaining(int32_t bagSlot, int32_t bagOpt, int32_t isStackable) {
    if (bagOpt <= 0) return 0;
    if (g_stallState.slotType != 17) return bagOpt;
    int32_t staged = 0;
    for (int32_t i = 0; i < g_stallState.rowCount; ++i) {
        const FfrStallRow& r = g_stallState.rows[i];
        if (r.bagSlot == bagSlot && r.itemId > 0) {
            if (!isStackable) return 0;
            staged += (r.itemOpt > 0 ? r.itemOpt : 1);
        }
    }
    const int32_t rem = bagOpt - staged;
    return rem > 0 ? rem : 0;
}

FFR_EXPORT int32_t ffr_stall_row_count(void) {
    return g_stallState.rowCount;
}

FFR_EXPORT int32_t ffr_stall_sold_count(void) {
    return g_stallState.soldCount;
}

} // extern "C"
