#pragma once

#include "core/Core.hpp"

#include "Entities.hpp"
#include "Groups.hpp"

#include <vector>

/* forward declaration(s) */
class Buff;
struct BuffStack;

#define ACTIVE_MISSION_COUNT 6

#define PC_MAXHEALTH(level) (925 + 75 * (level))

struct MissionAuthorization {
    int32_t taskId = 0;
    int32_t npcId = 0;
    int32_t originNpcId = 0;
    uint64_t instanceId = 0;
    time_t expiresAt = 0;
};

enum class CappedValueType {
    TAROS,
    FUSIONMATTER,
    BATTERY_W,
    BATTERY_N,
    TAROS_IN_TRADE,
};

struct Player : public Entity, public ICombatant {
    int accountId = 0;
    int accountLevel = CN_ACCOUNT_LEVEL__USER; // fail closed: ordinary user
    int32_t iID = 0;

    int level = 0;
    int HP = 0;
    int maxHP = 1000;
    int slot = 0; // player slot, not nano slot
    int16_t mentor = 0;
    int32_t money = 0;
    int32_t fusionmatter = 0;
    int32_t batteryW = 0;
    int32_t batteryN = 0;
    sPCStyle PCStyle = {};
    // Reborn transmits RGB hair/eye colours as 32-bit values. The original
    // Academy sPCStyle stores only one byte, so retain the full values here.
    int32_t rebornHairColor = 0;
    int32_t rebornEyeColor = 0;
    int32_t rebornHairColor2 = 0;
    int32_t rebornEyeColor2 = 0;
    sPCStyle2 PCStyle2 = {};
    sNano Nanos[NANO_COUNT] = {}; // acquired nanos
    int equippedNanos[3] = {};
    int activeNano = 0; // active nano (index into Nanos)
    int8_t iPCState = 0;
    int32_t iWarpLocationFlag = 0;
    int64_t aSkywayLocationFlag[2] = {};
    int8_t iSpecialState = 0;
    std::unordered_map<int, Buff*> buffs = {};

    int angle = 0;
    int lastX = 0, lastY = 0, lastZ = 0, lastAngle = 0;
    int recallX = 0, recallY = 0, recallZ = 0, recallInstance = 0; // also Lair entrances
    sItemBase Equip[AEQUIP_COUNT] = {};
    sItemBase Inven[AINVEN_COUNT] = {};
    sItemBase Bank[ABANK_COUNT] = {};
    sQuickSlot quickSlots[8] = {};
    sItemTrade Trade[12] = {};
    int32_t tradeItemQuantities[5] = {};
    int32_t moneyInTrade = 0;
    int32_t pendingTradeOfferTo = 0;
    int32_t tradePartnerId = 0;
    int32_t tradeInitiatorId = 0;
    bool isTrading = false;
    bool isTradeConfirm = false;

    bool inCombat = false;
    bool onMonkey = false;
    int32_t activeVendorId = 0;
    int32_t interactingNpc = 0;
    int32_t ridingBus = 0;
    time_t busRideExpiresAt = 0;
    int32_t activeVendorNpcId = 0;
    uint64_t activeVendorInstance = 0;
    time_t activeVendorExpiresAt = 0;
    int32_t activeBankNpcId = 0;
    uint64_t activeBankInstance = 0;
    time_t activeBankExpiresAt = 0;
    int32_t remoteBankSlot = -1;
    uint64_t remoteBankInstance = 0;
    time_t remoteBankExpiresAt = 0;
    int32_t remoteTransportSlot = -1;
    uint64_t remoteTransportInstance = 0;
    time_t remoteTransportExpiresAt = 0;
    int32_t pendingGroupRecallFrom = 0;
    uint64_t pendingGroupRecallInstance = 0;
    time_t pendingGroupRecallExpiresAt = 0;
    int32_t pendingGroupReviveFrom = 0;
    uint64_t pendingGroupReviveInstance = 0;
    time_t pendingGroupReviveExpiresAt = 0;
    int pendingGroupReviveHP = 0;
    int healCooldown = 0;
    bool healingArea = false;
    time_t nextAreaHealAt = 0;
    time_t dashReadyAt = 0;
    time_t nanoActivateReadyAt = 0;
    time_t nanoChargeReadyAt = 0;
    time_t nanoSkillUsedAt[NANO_COUNT] = {};
    std::unordered_map<int, time_t> nanoSharedSkillUsedAt;
    time_t stunEscapeUntil = 0;
    time_t raceRankWindowAt = 0;
    int raceRankRequests = 0;

    int pointDamage = 0;
    int groupDamage = 0;
    int fireRate = 0;
    int defense = 0;

    int64_t aQuestFlag[16] = {};
    int tasks[ACTIVE_MISSION_COUNT] = {};
    int RemainingNPCCount[ACTIVE_MISSION_COUNT][3] = {};
    sItemBase QInven[AQINVEN_COUNT] = {};
    int32_t CurrentMissionID = 0;
    std::unordered_map<int32_t, time_t> missionTaskDeadlines;
    std::unordered_map<int32_t, time_t> missionTaskCompletedAt;
    int32_t missionGiverNpcIds[ACTIVE_MISSION_COUNT] = {};
    int32_t missionEscortNpcIds[ACTIVE_MISSION_COUNT] = {};
    MissionAuthorization missionOffers[ACTIVE_MISSION_COUNT] = {};
    MissionAuthorization missionTurnIns[ACTIVE_MISSION_COUNT] = {};

    Group* group = nullptr;

    bool notify = false;
    bool hidden = false;
    bool unwarpable = false;
    bool initialLoadDone = false;

    int64_t buddyIDs[50] = {};
    bool isBuddyBlocked[50] = {};

    uint64_t iFirstUseFlag[2] = {};
    time_t lastHeartbeat = 0;
    time_t lastValidatedMovementAt = 0;
    time_t movementWarpGraceUntil = 0;
    time_t movementBudgetAt = 0;
    double movementDistanceBudget = 0.0;
    time_t chunkTransitionBudgetAt = 0;
    double chunkTransitionTokens = 0.0;

    int suspicionRating = 0;
    time_t lastShot = 0;
    time_t lastWeaponChange = 0;
    bool positionCorrected = false;
    std::vector<sItemBase> buyback = {};

    double rateF[5] = { 1.0, 1.0, 1.0, 1.0, 1.0 };
    double rateT[5] = { 1.0, 1.0, 1.0, 1.0, 1.0 };

    Player() {
        kind = EntityKind::PLAYER;
        std::fill_n(rateF, 5, (double)settings::FUSIONMATTERRATE / 100.0);
        std::fill_n(rateT, 5, (double)settings::TARORATE / 100.0);
    }

    virtual void enterIntoViewOf(CNSocket *sock) override;
    virtual void disappearFromViewOf(CNSocket *sock) override;

    virtual bool addBuff(int buffId, BuffCallback<int, BuffStack*> onUpdate, BuffCallback<time_t> onTick, BuffStack* stack) override;
    virtual Buff* getBuff(int buffId) override;
    virtual void removeBuff(int buffId) override;
    virtual void removeBuff(int buffId, BuffClass buffClass) override;
    virtual void clearBuffs(bool force) override;
    virtual bool hasBuff(int buffId) override;
    virtual int getCompositeCondition() override;
    virtual int takeDamage(EntityRef src, int amt) override;
    virtual int heal(EntityRef src, int amt) override;
    virtual bool isAlive() override;
    virtual int getCurrentHP() override;
    virtual int getMaxHP() override;
    virtual int getLevel() override;
    virtual std::vector<EntityRef> getGroupMembers() override;
    virtual int32_t getCharType() override;
    virtual int32_t getID() override;
    virtual EntityRef getRef() override;

    virtual void step(time_t currTime) override;

    sNano* getActiveNano();
    sPCAppearanceData getAppearanceData();
    bool hasQuestBoost() const;
    bool hasHunterBoost() const;
    bool hasRacerBoost() const;
    bool hasSuperBoost() const;
    void addCapped(CappedValueType type, int32_t diff);
    void subtractCapped(CappedValueType type, int32_t diff);
    void setCapped(CappedValueType type, int32_t value);
};
