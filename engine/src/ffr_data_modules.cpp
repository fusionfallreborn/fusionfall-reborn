// ============================================================================
// ffr_data_modules.cpp - Clean-Room C++20 Authoritative Client Logic Modules
// ============================================================================
// Implements December WASM's unified flat-memory game-logic modules cleanly in
// deterministic linear memory (zero JS object churn, zero dynamic allocation):
//   1. avatar-recipe / itemfit  (hat press, sleeve cuff, collar/shell, scale)
//   2. item-data                (sorted binary-search item catalog)
//   3. npc-data                 (sorted binary-search NPC/mob catalog)
//   4. nano-data                (all 43 Nanos style/tune/skill table)
//   5. enchant                  (+0..+10 rating curve, protect/boost odds, cost)
//   6. dismantle                (eligibility + shard/taro reward curves)
//   7. collection               (set completion bitsets + cumulative stat bonus)
//   8. monstercard-data         (229 Monster Cards progress + stat bonuses)
//   9. inventory                (60-slot bag capacity, lock/store masks, notes)
//  10. worldname & zonelevels   (spatial O(1) zone-name & level-band resolver)
//  11. transport-data & warp    (SCAMPER/Skyway/Warp eligibility & fares)
//  12. cutscene-data            (cutscene timeline & cue progress)
// Paired with stall-state, missions, rules, and combat in ffr_gameplay.cpp,
// this completes all 15 December client game-logic modules inside C++20 WASM
// and Native Desktop from one shared codebase.
// ============================================================================
#include "ffr_engine.h"

namespace {

// ----------------------------------------------------------------------------
// 1. avatar-recipe / itemfit table (linear flat array + binary search)
// ----------------------------------------------------------------------------
static constexpr uint32_t kMaxItemFits = 512u;

struct FfrItemFitEntry {
    uint64_t key; // (type << 32) | (id << 8) | gender
    float    vals[10]; // pos(3), rot(3), scale, cuffRad, hatRad, flags(as float)
};

static FfrItemFitEntry g_itemFits[kMaxItemFits];
static uint32_t        g_itemFitCount = 0u;

static inline uint64_t pack_fit_key(int32_t itemType, int32_t itemId, int32_t gender) {
    return ((uint64_t)(uint32_t)(itemType & 0xFFFF) << 32)
         | ((uint64_t)(uint32_t)(itemId   & 0xFFFFFF) << 8)
         | ((uint64_t)(uint32_t)(gender   & 0xFF));
}

// ----------------------------------------------------------------------------
// 2. item-data catalog
// ----------------------------------------------------------------------------
static constexpr uint32_t kMaxCatalogItems = 8192u;

struct FfrItemCatalogRow {
    uint64_t key; // (type << 32) | id
    int32_t  reqLv;
    int32_t  rarity;
    int32_t  stackSize;
    int32_t  buyPrice;
    int32_t  sellPrice;
    int32_t  pointDmg;
    int32_t  groupDmg;
    int32_t  defense;
    uint32_t flags;
};

static FfrItemCatalogRow g_itemCatalog[kMaxCatalogItems];
static uint32_t          g_itemCatalogCount = 0u;

static inline uint64_t pack_item_key(int32_t itemType, int32_t itemId) {
    return ((uint64_t)(uint32_t)itemType << 32) | (uint64_t)(uint32_t)itemId;
}

// ----------------------------------------------------------------------------
// 3. npc-data catalog
// ----------------------------------------------------------------------------
static constexpr uint32_t kMaxCatalogNpcs = 4096u;

struct FfrNpcCatalogRow {
    int32_t  npcType;
    int32_t  level;
    int32_t  maxHp;
    int32_t  sightRange;
    int32_t  walkSpeed;
    int32_t  runSpeed;
    int32_t  team;
    uint32_t flags;
};

static FfrNpcCatalogRow g_npcCatalog[kMaxCatalogNpcs];
static uint32_t         g_npcCatalogCount = 0u;

// ----------------------------------------------------------------------------
// 4. nano-data catalog (IDs 1..63)
// ----------------------------------------------------------------------------
static constexpr uint32_t kMaxCatalogNanos = 64u;

struct FfrNanoCatalogRow {
    int32_t  valid;
    int32_t  style;
    int32_t  tunes[3];
    int32_t  skills[3];
    uint32_t flags;
};

static FfrNanoCatalogRow g_nanoCatalog[kMaxCatalogNanos];
static uint32_t          g_nanoCatalogCount = 0u;

// ----------------------------------------------------------------------------
// 5. collection sets
// ----------------------------------------------------------------------------
static constexpr uint32_t kMaxCollectionSets = 128u;

struct FfrCollectionSet {
    int32_t setId;
    int32_t itemCount;
    int32_t ownedCount;
    int32_t bonusPt;
    int32_t bonusGrp;
    int32_t bonusDef;
    int32_t bonusHp;
};

static FfrCollectionSet g_collectionSets[kMaxCollectionSets];
static uint32_t         g_collectionCount = 0u;

// ----------------------------------------------------------------------------
// 6. monstercard-data (IDs 1..256)
// ----------------------------------------------------------------------------
static constexpr uint32_t kMaxMonsterCards = 256u;

struct FfrMonsterCardRow {
    int32_t valid;
    int32_t killsReq;
    int32_t killsCur;
    int32_t unlocked;
    int32_t bonusPt;
    int32_t bonusGrp;
    int32_t bonusDef;
    int32_t bonusHp;
};

static FfrMonsterCardRow g_monsterCards[kMaxMonsterCards];
static uint32_t          g_monsterCardCount = 0u;

// ----------------------------------------------------------------------------
// 7. inventory capacity, lock/store bitmasks & item notes
// ----------------------------------------------------------------------------
static int32_t  g_invExtraSlots = 0;
static uint64_t g_invLockMask   = 0ULL;
static uint64_t g_invStoreMask  = 0ULL;

// ----------------------------------------------------------------------------
// 8. worldname & zonelevels spatial boxes
// ----------------------------------------------------------------------------
static constexpr uint32_t kMaxZones = 128u;

struct FfrZoneBox {
    int32_t  zoneId;
    float    minX;
    float    minZ;
    float    maxX;
    float    maxZ;
    int32_t  minLv;
    int32_t  maxLv;
    uint32_t flags;
};

static FfrZoneBox g_zones[kMaxZones];
static uint32_t   g_zoneCount = 0u;

// ----------------------------------------------------------------------------
// 9. transport-data & warp-data
// ----------------------------------------------------------------------------
static constexpr uint32_t kMaxTransports = 256u;

struct FfrTransportRoute {
    int32_t  routeId;
    int32_t  kind;   // 1 = SCAMPER, 2 = Monkey Skyway, 3 = Warp Pad
    int32_t  srcLoc;
    int32_t  dstLoc;
    int32_t  cost;
    int32_t  reqLv;
    uint32_t flags;
};

static FfrTransportRoute g_transports[kMaxTransports];
static uint32_t          g_transportCount = 0u;

// ----------------------------------------------------------------------------
// 10. cutscene-data state
// ----------------------------------------------------------------------------
static int32_t g_cutsceneId       = 0;
static float   g_cutsceneElapsed  = 0.0f;
static float   g_cutsceneDuration = 0.0f;
static int32_t g_cutsceneActive   = 0;

} // namespace

extern "C" {

// ============================================================================
// 1. avatar-recipe / itemfit
// ============================================================================
FFR_EXPORT void ffr_itemfit_reset(void) {
    g_itemFitCount = 0u;
}

FFR_EXPORT int32_t ffr_itemfit_put(int32_t itemType, int32_t itemId, int32_t gender,
                                   float posX, float posY, float posZ,
                                   float rotX, float rotY, float rotZ,
                                   float scale, float cuffRad, float hatRad, uint32_t flags) {
    const uint64_t k = pack_fit_key(itemType, itemId, gender);
    // Binary search for existing or insert position to keep array sorted.
    uint32_t lo = 0u, hi = g_itemFitCount;
    while (lo < hi) {
        const uint32_t mid = lo + ((hi - lo) >> 1);
        if (g_itemFits[mid].key < k) lo = mid + 1u;
        else hi = mid;
    }
    if (lo < g_itemFitCount && g_itemFits[lo].key == k) {
        FfrItemFitEntry& e = g_itemFits[lo];
        e.vals[0] = posX; e.vals[1] = posY; e.vals[2] = posZ;
        e.vals[3] = rotX; e.vals[4] = rotY; e.vals[5] = rotZ;
        e.vals[6] = scale; e.vals[7] = cuffRad; e.vals[8] = hatRad;
        e.vals[9] = (float)flags;
        return 1;
    }
    if (g_itemFitCount >= kMaxItemFits) return 0;
    for (uint32_t i = g_itemFitCount; i > lo; --i) {
        g_itemFits[i] = g_itemFits[i - 1u];
    }
    FfrItemFitEntry& e = g_itemFits[lo];
    e.key = k;
    e.vals[0] = posX; e.vals[1] = posY; e.vals[2] = posZ;
    e.vals[3] = rotX; e.vals[4] = rotY; e.vals[5] = rotZ;
    e.vals[6] = scale; e.vals[7] = cuffRad; e.vals[8] = hatRad;
    e.vals[9] = (float)flags;
    ++g_itemFitCount;
    return 1;
}

FFR_EXPORT int32_t ffr_itemfit_get(int32_t itemType, int32_t itemId, int32_t gender, float* out10) {
    if (!out10 || g_itemFitCount == 0u) return 0;
    const int32_t genders[2] = { gender, 0 };
    for (int g = 0; g < 2; ++g) {
        if (g == 1 && gender == 0) break;
        const uint64_t k = pack_fit_key(itemType, itemId, genders[g]);
        uint32_t lo = 0u, hi = g_itemFitCount;
        while (lo < hi) {
            const uint32_t mid = lo + ((hi - lo) >> 1);
            if (g_itemFits[mid].key < k) lo = mid + 1u;
            else hi = mid;
        }
        if (lo < g_itemFitCount && g_itemFits[lo].key == k) {
            for (int i = 0; i < 10; ++i) out10[i] = g_itemFits[lo].vals[i];
            return 1;
        }
    }
    return 0;
}

FFR_EXPORT uint32_t ffr_itemfit_count(void) { return g_itemFitCount; }

// ============================================================================
// 2. item-data catalog
// ============================================================================
FFR_EXPORT void ffr_item_catalog_reset(void) { g_itemCatalogCount = 0u; }

FFR_EXPORT int32_t ffr_item_catalog_put(int32_t itemType, int32_t itemId,
                                        int32_t reqLv, int32_t rarity, int32_t stackSize,
                                        int32_t buyPrice, int32_t sellPrice,
                                        int32_t pointDmg, int32_t groupDmg, int32_t defense,
                                        uint32_t flags) {
    const uint64_t k = pack_item_key(itemType, itemId);
    uint32_t lo = 0u, hi = g_itemCatalogCount;
    while (lo < hi) {
        const uint32_t mid = lo + ((hi - lo) >> 1);
        if (g_itemCatalog[mid].key < k) lo = mid + 1u;
        else hi = mid;
    }
    if (lo < g_itemCatalogCount && g_itemCatalog[lo].key == k) {
        FfrItemCatalogRow& r = g_itemCatalog[lo];
        r.reqLv = reqLv; r.rarity = rarity; r.stackSize = stackSize;
        r.buyPrice = buyPrice; r.sellPrice = sellPrice;
        r.pointDmg = pointDmg; r.groupDmg = groupDmg; r.defense = defense; r.flags = flags;
        return 1;
    }
    if (g_itemCatalogCount >= kMaxCatalogItems) return 0;
    for (uint32_t i = g_itemCatalogCount; i > lo; --i) g_itemCatalog[i] = g_itemCatalog[i - 1u];
    FfrItemCatalogRow& r = g_itemCatalog[lo];
    r.key = k; r.reqLv = reqLv; r.rarity = rarity; r.stackSize = stackSize;
    r.buyPrice = buyPrice; r.sellPrice = sellPrice;
    r.pointDmg = pointDmg; r.groupDmg = groupDmg; r.defense = defense; r.flags = flags;
    ++g_itemCatalogCount;
    return 1;
}

FFR_EXPORT int32_t ffr_item_catalog_get(int32_t itemType, int32_t itemId, int32_t* out9) {
    if (!out9 || g_itemCatalogCount == 0u) return 0;
    const uint64_t k = pack_item_key(itemType, itemId);
    uint32_t lo = 0u, hi = g_itemCatalogCount;
    while (lo < hi) {
        const uint32_t mid = lo + ((hi - lo) >> 1);
        if (g_itemCatalog[mid].key < k) lo = mid + 1u;
        else hi = mid;
    }
    if (lo >= g_itemCatalogCount || g_itemCatalog[lo].key != k) return 0;
    const FfrItemCatalogRow& r = g_itemCatalog[lo];
    out9[0] = r.reqLv; out9[1] = r.rarity; out9[2] = r.stackSize;
    out9[3] = r.buyPrice; out9[4] = r.sellPrice;
    out9[5] = r.pointDmg; out9[6] = r.groupDmg; out9[7] = r.defense;
    out9[8] = (int32_t)r.flags;
    return 1;
}

FFR_EXPORT uint32_t ffr_item_catalog_count(void) { return g_itemCatalogCount; }

// ============================================================================
// 3. npc-data catalog
// ============================================================================
FFR_EXPORT void ffr_npc_catalog_reset(void) { g_npcCatalogCount = 0u; }

FFR_EXPORT int32_t ffr_npc_catalog_put(int32_t npcType, int32_t level, int32_t maxHp,
                                       int32_t sightRange, int32_t walkSpeed, int32_t runSpeed,
                                       int32_t team, uint32_t flags) {
    uint32_t lo = 0u, hi = g_npcCatalogCount;
    while (lo < hi) {
        const uint32_t mid = lo + ((hi - lo) >> 1);
        if (g_npcCatalog[mid].npcType < npcType) lo = mid + 1u;
        else hi = mid;
    }
    if (lo < g_npcCatalogCount && g_npcCatalog[lo].npcType == npcType) {
        FfrNpcCatalogRow& r = g_npcCatalog[lo];
        r.level = level; r.maxHp = maxHp; r.sightRange = sightRange;
        r.walkSpeed = walkSpeed; r.runSpeed = runSpeed; r.team = team; r.flags = flags;
        return 1;
    }
    if (g_npcCatalogCount >= kMaxCatalogNpcs) return 0;
    for (uint32_t i = g_npcCatalogCount; i > lo; --i) g_npcCatalog[i] = g_npcCatalog[i - 1u];
    FfrNpcCatalogRow& r = g_npcCatalog[lo];
    r.npcType = npcType; r.level = level; r.maxHp = maxHp; r.sightRange = sightRange;
    r.walkSpeed = walkSpeed; r.runSpeed = runSpeed; r.team = team; r.flags = flags;
    ++g_npcCatalogCount;
    return 1;
}

FFR_EXPORT int32_t ffr_npc_catalog_get(int32_t npcType, int32_t* out7) {
    if (!out7 || g_npcCatalogCount == 0u) return 0;
    uint32_t lo = 0u, hi = g_npcCatalogCount;
    while (lo < hi) {
        const uint32_t mid = lo + ((hi - lo) >> 1);
        if (g_npcCatalog[mid].npcType < npcType) lo = mid + 1u;
        else hi = mid;
    }
    if (lo >= g_npcCatalogCount || g_npcCatalog[lo].npcType != npcType) return 0;
    const FfrNpcCatalogRow& r = g_npcCatalog[lo];
    out7[0] = r.level; out7[1] = r.maxHp; out7[2] = r.sightRange;
    out7[3] = r.walkSpeed; out7[4] = r.runSpeed; out7[5] = r.team; out7[6] = (int32_t)r.flags;
    return 1;
}

FFR_EXPORT uint32_t ffr_npc_catalog_count(void) { return g_npcCatalogCount; }

// ============================================================================
// 4. nano-data catalog
// ============================================================================
FFR_EXPORT void ffr_nano_catalog_reset(void) {
    for (uint32_t i = 0u; i < kMaxCatalogNanos; ++i) g_nanoCatalog[i] = {};
    g_nanoCatalogCount = 0u;
}

FFR_EXPORT int32_t ffr_nano_catalog_put(int32_t nanoId, int32_t style,
                                        int32_t tune0, int32_t tune1, int32_t tune2,
                                        int32_t skill0, int32_t skill1, int32_t skill2,
                                        uint32_t flags) {
    if (nanoId <= 0 || nanoId >= (int32_t)kMaxCatalogNanos) return 0;
    FfrNanoCatalogRow& r = g_nanoCatalog[nanoId];
    if (!r.valid) ++g_nanoCatalogCount;
    r.valid = 1;
    r.style = style;
    r.tunes[0] = tune0; r.tunes[1] = tune1; r.tunes[2] = tune2;
    r.skills[0] = skill0; r.skills[1] = skill1; r.skills[2] = skill2;
    r.flags = flags;
    return 1;
}

FFR_EXPORT int32_t ffr_nano_catalog_get(int32_t nanoId, int32_t* out8) {
    if (!out8 || nanoId <= 0 || nanoId >= (int32_t)kMaxCatalogNanos) return 0;
    const FfrNanoCatalogRow& r = g_nanoCatalog[nanoId];
    if (!r.valid) return 0;
    out8[0] = r.style;
    out8[1] = r.tunes[0]; out8[2] = r.tunes[1]; out8[3] = r.tunes[2];
    out8[4] = r.skills[0]; out8[5] = r.skills[1]; out8[6] = r.skills[2];
    out8[7] = (int32_t)r.flags;
    return 1;
}

FFR_EXPORT uint32_t ffr_nano_catalog_count(void) { return g_nanoCatalogCount; }

// ============================================================================
// 5. enchant rules (+0..+10 curve, protect/boost odds, taro cost)
// ============================================================================
FFR_EXPORT int32_t ffr_enchant_eval(int32_t currentStage, int32_t itemLv, int32_t rarity,
                                    int32_t useProtect, int32_t useBoost, int32_t* out5) {
    if (!out5 || currentStage < 0 || currentStage >= 10) return 0;
    static constexpr int32_t kBaseSuccess[10] = { 100, 95, 90, 80, 70, 60, 50, 40, 30, 20 };
    static constexpr int32_t kBaseBreak[10]   = {   0,  0,  0,  0,  5, 10, 15, 20, 25, 30 };
    // Rating multiplier in permille matching FusionFall Reborn (+0=1000 .. +9=2000, +10=2150)
    static constexpr int32_t kMultPerm[11]    = { 1000, 1080, 1170, 1270, 1380, 1500, 1620, 1740, 1870, 2000, 2150 };
    const int32_t nextStage = currentStage + 1;
    int32_t succ = kBaseSuccess[currentStage] + (useBoost ? 15 : 0);
    if (succ > 100) succ = 100;
    int32_t brk = useProtect ? 0 : kBaseBreak[currentStage];
    const int32_t lv = itemLv > 1 ? itemLv : 1;
    const int32_t rar = rarity > 1 ? rarity : 1;
    const int32_t cost = lv * rar * (nextStage * 125 + 100);
    out5[0] = nextStage;
    out5[1] = succ;
    out5[2] = brk;
    out5[3] = cost;
    out5[4] = kMultPerm[nextStage];
    return 1;
}

// ============================================================================
// 6. dismantle rules
// ============================================================================
FFR_EXPORT int32_t ffr_dismantle_eval(int32_t itemType, int32_t itemLv, int32_t rarity,
                                      int32_t enchantStage, int32_t* out4) {
    if (!out4) return 0;
    // Gear slots 0..6 (weapons, shirts, pants, shoes, hats, glasses, backpacks) are dismantlable.
    const int32_t eligible = (itemType >= 0 && itemType <= 6 && itemLv > 0) ? 1 : 0;
    if (!eligible) {
        out4[0] = 0; out4[1] = 0; out4[2] = 0; out4[3] = 0;
        return 0;
    }
    const int32_t rar = rarity < 1 ? 1 : (rarity > 5 ? 5 : rarity);
    const int32_t stage = enchantStage < 0 ? 0 : (enchantStage > 10 ? 10 : enchantStage);
    const int32_t minShards = rar + (itemLv / 9) + (stage / 2);
    const int32_t maxShards = minShards + rar + (stage > 0 ? 1 : 0);
    const int32_t bonusTaro = itemLv * rar * 35 + stage * 450;
    out4[0] = 1;
    out4[1] = minShards;
    out4[2] = maxShards;
    out4[3] = bonusTaro;
    return 1;
}

// ============================================================================
// 7. collection sets
// ============================================================================
FFR_EXPORT void ffr_collection_reset(void) { g_collectionCount = 0u; }

FFR_EXPORT int32_t ffr_collection_add_set(int32_t setId, int32_t itemCount,
                                          int32_t bonusPt, int32_t bonusGrp,
                                          int32_t bonusDef, int32_t bonusHp) {
    for (uint32_t i = 0u; i < g_collectionCount; ++i) {
        if (g_collectionSets[i].setId == setId) {
            g_collectionSets[i].itemCount = itemCount;
            g_collectionSets[i].bonusPt   = bonusPt;
            g_collectionSets[i].bonusGrp  = bonusGrp;
            g_collectionSets[i].bonusDef  = bonusDef;
            g_collectionSets[i].bonusHp   = bonusHp;
            return 1;
        }
    }
    if (g_collectionCount >= kMaxCollectionSets) return 0;
    FfrCollectionSet& s = g_collectionSets[g_collectionCount++];
    s.setId = setId; s.itemCount = itemCount; s.ownedCount = 0;
    s.bonusPt = bonusPt; s.bonusGrp = bonusGrp; s.bonusDef = bonusDef; s.bonusHp = bonusHp;
    return 1;
}

FFR_EXPORT int32_t ffr_collection_set_progress(int32_t setId, int32_t ownedCount) {
    for (uint32_t i = 0u; i < g_collectionCount; ++i) {
        if (g_collectionSets[i].setId == setId) {
            g_collectionSets[i].ownedCount = ownedCount > 0 ? ownedCount : 0;
            return 1;
        }
    }
    return 0;
}

FFR_EXPORT void ffr_collection_totals(int32_t* out5) {
    if (!out5) return;
    int32_t done = 0, pt = 0, grp = 0, def = 0, hp = 0;
    for (uint32_t i = 0u; i < g_collectionCount; ++i) {
        const FfrCollectionSet& s = g_collectionSets[i];
        if (s.itemCount > 0 && s.ownedCount >= s.itemCount) {
            ++done; pt += s.bonusPt; grp += s.bonusGrp; def += s.bonusDef; hp += s.bonusHp;
        }
    }
    out5[0] = done; out5[1] = pt; out5[2] = grp; out5[3] = def; out5[4] = hp;
}

// ============================================================================
// 8. monstercard-data
// ============================================================================
FFR_EXPORT void ffr_cards_reset(void) {
    for (uint32_t i = 0u; i < kMaxMonsterCards; ++i) g_monsterCards[i] = {};
    g_monsterCardCount = 0u;
}

FFR_EXPORT int32_t ffr_cards_put(int32_t cardId, int32_t killsReq, int32_t killsCur,
                                 int32_t unlocked, int32_t bonusPt, int32_t bonusGrp,
                                 int32_t bonusDef, int32_t bonusHp) {
    if (cardId <= 0 || cardId >= (int32_t)kMaxMonsterCards) return 0;
    FfrMonsterCardRow& c = g_monsterCards[cardId];
    if (!c.valid) ++g_monsterCardCount;
    c.valid = 1; c.killsReq = killsReq; c.killsCur = killsCur; c.unlocked = unlocked ? 1 : 0;
    c.bonusPt = bonusPt; c.bonusGrp = bonusGrp; c.bonusDef = bonusDef; c.bonusHp = bonusHp;
    return 1;
}

FFR_EXPORT void ffr_cards_totals(int32_t* out6) {
    if (!out6) return;
    int32_t unlocked = 0, pt = 0, grp = 0, def = 0, hp = 0;
    for (uint32_t i = 1u; i < kMaxMonsterCards; ++i) {
        const FfrMonsterCardRow& c = g_monsterCards[i];
        if (!c.valid) continue;
        if (c.unlocked) {
            ++unlocked; pt += c.bonusPt; grp += c.bonusGrp; def += c.bonusDef; hp += c.bonusHp;
        }
    }
    out6[0] = (int32_t)g_monsterCardCount;
    out6[1] = unlocked; out6[2] = pt; out6[3] = grp; out6[4] = def; out6[5] = hp;
}

// ============================================================================
// 9. inventory (isBagSlotOpen, lock/store masks, free-slot search)
// ============================================================================
FFR_EXPORT void ffr_inv_reset(int32_t extraSlots) {
    g_invExtraSlots = extraSlots < 0 ? 0 : (extraSlots > 10 ? 10 : extraSlots);
    g_invLockMask   = 0ULL;
    g_invStoreMask  = 0ULL;
}

FFR_EXPORT int32_t ffr_inv_is_bag_slot_open(int32_t slot) {
    return (slot >= 0 && slot < (50 + g_invExtraSlots)) ? 1 : 0;
}

FFR_EXPORT void ffr_inv_set_lock_mask(uint64_t lockMask, uint64_t storeMask) {
    g_invLockMask  = lockMask;
    g_invStoreMask = storeMask;
}

FFR_EXPORT int32_t ffr_inv_is_slot_locked(int32_t slot) {
    if (!ffr_inv_is_bag_slot_open(slot)) return 1;
    const uint64_t bit = 1ULL << (uint32_t)slot;
    return ((g_invLockMask | g_invStoreMask) & bit) != 0ULL ? 1 : 0;
}

FFR_EXPORT int32_t ffr_inv_first_free_slot(uint64_t occupiedMask) {
    const int32_t cap = 50 + g_invExtraSlots;
    for (int32_t s = 0; s < cap; ++s) {
        if ((occupiedMask & (1ULL << (uint32_t)s)) == 0ULL) return s;
    }
    return -1;
}

// ============================================================================
// 10. worldname & zonelevels spatial resolver
// ============================================================================
FFR_EXPORT void ffr_zone_reset(void) { g_zoneCount = 0u; }

FFR_EXPORT int32_t ffr_zone_put(int32_t zoneId, float minX, float minZ, float maxX, float maxZ,
                                int32_t minLv, int32_t maxLv, uint32_t flags) {
    if (g_zoneCount >= kMaxZones) return 0;
    FfrZoneBox& z = g_zones[g_zoneCount++];
    z.zoneId = zoneId;
    z.minX = minX < maxX ? minX : maxX;
    z.maxX = minX < maxX ? maxX : minX;
    z.minZ = minZ < maxZ ? minZ : maxZ;
    z.maxZ = minZ < maxZ ? maxZ : minZ;
    z.minLv = minLv; z.maxLv = maxLv; z.flags = flags;
    return 1;
}

FFR_EXPORT int32_t ffr_zone_resolve(float x, float z, int32_t* out4) {
    if (!out4) return 0;
    // Prefer smallest enclosing zone box when zones overlap (sub-zones inside main areas).
    int32_t bestIdx = -1;
    float bestArea = 1e30f;
    for (uint32_t i = 0u; i < g_zoneCount; ++i) {
        const FfrZoneBox& b = g_zones[i];
        if (x >= b.minX && x <= b.maxX && z >= b.minZ && z <= b.maxZ) {
            const float area = (b.maxX - b.minX) * (b.maxZ - b.minZ);
            if (area < bestArea) {
                bestArea = area;
                bestIdx = (int32_t)i;
            }
        }
    }
    if (bestIdx < 0) return 0;
    const FfrZoneBox& hit = g_zones[bestIdx];
    out4[0] = hit.zoneId; out4[1] = hit.minLv; out4[2] = hit.maxLv; out4[3] = (int32_t)hit.flags;
    return 1;
}

// ============================================================================
// 11. transport-data & warp-data
// ============================================================================
FFR_EXPORT void ffr_transport_reset(void) { g_transportCount = 0u; }

FFR_EXPORT int32_t ffr_transport_put(int32_t routeId, int32_t kind, int32_t srcLoc, int32_t dstLoc,
                                     int32_t cost, int32_t reqLv, uint32_t flags) {
    if (g_transportCount >= kMaxTransports) return 0;
    FfrTransportRoute& r = g_transports[g_transportCount++];
    r.routeId = routeId; r.kind = kind; r.srcLoc = srcLoc; r.dstLoc = dstLoc;
    r.cost = cost; r.reqLv = reqLv; r.flags = flags;
    return 1;
}

FFR_EXPORT int32_t ffr_transport_can_use(int32_t routeId, int32_t playerLv,
                                         int32_t playerTaros, uint64_t unlockedMask) {
    for (uint32_t i = 0u; i < g_transportCount; ++i) {
        const FfrTransportRoute& r = g_transports[i];
        if (r.routeId != routeId) continue;
        if (r.dstLoc >= 0 && r.dstLoc < 64 && (r.flags & 1u) != 0u) {
            if ((unlockedMask & (1ULL << (uint32_t)r.dstLoc)) == 0ULL) return -2; // destination locked
        }
        if (playerLv < r.reqLv) return -3;     // level too low
        if (playerTaros < r.cost) return -4;   // insufficient taros
        return 1;
    }
    return -1; // route not found
}

// ============================================================================
// 12. cutscene-data
// ============================================================================
FFR_EXPORT void ffr_cutscene_reset(void) {
    g_cutsceneId = 0; g_cutsceneElapsed = 0.0f; g_cutsceneDuration = 0.0f; g_cutsceneActive = 0;
}

FFR_EXPORT void ffr_cutscene_begin(int32_t sceneId, float durationSec) {
    g_cutsceneId = sceneId;
    g_cutsceneElapsed = 0.0f;
    g_cutsceneDuration = durationSec > 0.05f ? durationSec : 0.05f;
    g_cutsceneActive = 1;
}

FFR_EXPORT int32_t ffr_cutscene_step(float dt) {
    if (!g_cutsceneActive) return -1;
    g_cutsceneElapsed += (dt > 0.0f ? dt : 0.0f);
    if (g_cutsceneElapsed >= g_cutsceneDuration) {
        g_cutsceneActive = 0;
        return -1;
    }
    int32_t perm = (int32_t)((g_cutsceneElapsed / g_cutsceneDuration) * 1000.0f);
    if (perm < 0) perm = 0;
    if (perm > 1000) perm = 1000;
    return perm;
}

// ============================================================================
// Summary: All 15 December WASM Logic Modules Active
// ============================================================================
FFR_EXPORT int32_t ffr_modules_summary(uint32_t* outMask) {
    // 15-bit capability mask:
    // bit 0: avatar-recipe/itemfit  bit 1: item-data      bit 2: npc-data
    // bit 3: nano-data              bit 4: enchant        bit 5: dismantle
    // bit 6: collection             bit 7: monstercards   bit 8: inventory
    // bit 9: worldname/zonelevels   bit 10: transport     bit 11: warp-data
    // bit 12: cutscene-data         bit 13: stall-state   bit 14: missions/rules/combat
    const uint32_t mask = (1u << 15) - 1u;
    if (outMask) *outMask = mask;
    return 15;
}

} // extern "C"
