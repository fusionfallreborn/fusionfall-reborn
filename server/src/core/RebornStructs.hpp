#pragma once

#include "core/CNStructs.hpp"

#include <cstdint>
#include <cstddef>

namespace Reborn {

static_assert(sizeof(sP_CL2FE_REQ_PC_MOVETRANSPORTATION) == 60, "Browser bus movement request size mismatch");
static_assert(sizeof(sP_CL2FE_REQ_PC_TRANSPORT_WARP) == 16, "Browser bus transfer request size mismatch");
static_assert(sizeof(sP_FE2CL_REP_PC_TRANSPORT_WARP_SUCC) == 36, "Browser bus transfer response size mismatch");

static_assert(sizeof(sP_CL2FE_REQ_NPC_INTERACTION) == 8, "Browser NPC interaction request size mismatch");
static_assert(sizeof(sP_FE2CL_NPC_MOVE) == 24, "Browser NPC movement response size mismatch");
static_assert(sizeof(sP_CL2FE_REQ_NPC_GROUP_INVITE) == 4, "Browser NPC group invite size mismatch");
static_assert(sizeof(sP_CL2FE_REQ_NPC_GROUP_KICK) == 4, "Browser NPC group kick size mismatch");
static_assert(sizeof(sP_FE2CL_REP_NPC_GROUP_INVITE_SUCC) == 16, "Browser NPC group invite response size mismatch");
static_assert(sizeof(sP_FE2CL_REP_NPC_GROUP_KICK_SUCC) == 16, "Browser NPC group kick response size mismatch");
static_assert(sizeof(sPCGroupMemberInfo) == 116, "Browser player group member size mismatch");
static_assert(sizeof(sNPCGroupMemberInfo) == 32, "Browser NPC group member size mismatch");
static_assert(sizeof(sP_FE2CL_REP_NPC_GROUP_INVITE_FAIL) == 4, "Browser NPC invite failure size mismatch");
static_assert(sizeof(sP_FE2CL_REP_NPC_GROUP_KICK_FAIL) == 4, "Browser NPC kick failure size mismatch");

#pragma pack(push, 4)
struct NPCAttackNPC {
    int32_t iNPCID, iTargetNPCID, iDamage, iRemainHP;
};
static_assert(sizeof(NPCAttackNPC) == 16, "Browser NPC attack NPC size mismatch");

struct HealingAreaTick {
    sP_FE2CL_CHAR_TIME_BUFF_TIME_TICK header;
    sSkillResult_Heal_HP result;
};
static_assert(sizeof(sP_CL2FE_DOT_HEAL_ONOFF) == 4, "Browser healing area request size mismatch");
static_assert(sizeof(HealingAreaTick) == 28, "Browser healing area tick size mismatch");

struct PCStyle {
    int64_t iPC_UID;
    int8_t iNameCheck;
    char16_t szFirstName[9];
    char16_t szLastName[17];
    int8_t iGender;
    int8_t iFaceStyle;
    int8_t iHairStyle;
    int32_t iHairColor;
    int32_t iEyeColor;
    int8_t iSkinColor;
    int8_t iHeight;
    int8_t iBody;
    int32_t iClass;
    int32_t iHairColor2;
    int32_t iEyeColor2;
};

struct ItemBase {
    int16_t iType;
    int16_t iID;
    int32_t iOpt;
    int32_t iTimeLimit;
};

struct VendorItem {
    int32_t iVendorID;
    float fBuyCost;
    ItemBase item;
    int32_t iSortNum;
};

struct VendorTableSuccess {
    VendorItem item[21];
};

struct FreeChatSuccess {
    int32_t iPC_ID;
    char16_t szFreeChat[128];
    int32_t iEmoteCode;
    char16_t szPlayerName[128];
};

// Reborn login-server character preview wire layout.
struct CharacterInfo {
    int8_t iSlot;
    int16_t iLevel;
    PCStyle sPC_Style;
    sPCStyle2 sPC_Style2;
    int32_t iX;
    int32_t iY;
    int32_t iZ;
    ItemBase aEquip[12];
    int32_t aiDyeColors[12];
};

struct ItemMoveSuccess {
    int32_t eFrom;
    int32_t iFromSlotNum;
    ItemBase FromSlotItem;
    int32_t eTo;
    int32_t iToSlotNum;
    ItemBase ToSlotItem;
};

struct EquipChange {
    int32_t iPC_ID;
    int32_t iEquipSlotNum;
    ItemBase EquipSlotItem;
};

struct NPCAppearanceData {
    int32_t iNPC_ID;
    int32_t iNPCType;
    int32_t iHP;
    int32_t iConditionBitFlag;
    int32_t iX;
    int32_t iY;
    int32_t iZ;
    int32_t iAngle;
    int32_t iBarkerType;
    float fCustomScale;
    int32_t iCustomMaxHP;
    int32_t iCustomLevel;
};

struct PCAppearanceData {
    int32_t iID;
    Reborn::PCStyle PCStyle;
    int32_t iConditionBitFlag;
    int8_t iPCState;
    int8_t iSpecialState;
    int16_t iLv;
    int32_t iHP;
    int32_t iMapNum;
    int32_t iX;
    int32_t iY;
    int32_t iZ;
    int32_t iAngle;
    ItemBase ItemEquip[12];
    sNano Nano;
    int32_t eRT;
    int32_t iUserLevel;
    int32_t aiEnchantLevels[3];
};

struct PCNew {
    Reborn::PCAppearanceData PCAppearanceData;
};

struct NPCEnter {
    Reborn::NPCAppearanceData NPCAppearanceData;
};

struct BankOpenRequest {
    int32_t iPC_ID;
    int32_t iNPC_ID;
};

struct GiveItemRequest {
    int32_t eIL;
    int32_t iSlotNum;
    ItemBase Item;
    int32_t iTimeLeft;
};

struct ChestOpenRequest {
    int32_t eIL;
    int32_t iSlotNum;
    ItemBase ChestItem;
};

struct VendorItemBuyRequest {
    int32_t iNPC_ID;
    int32_t iVendorID;
    int8_t iListID;
    ItemBase Item;
    int32_t iInvenSlotNum;
};

struct VendorBatteryBuyRequest {
    int32_t iNPC_ID;
    int32_t iVendorID;
    int8_t iListID;
    ItemBase Item;
};

struct EmailItemInfo {
    int32_t iSlotNum;
    ItemBase ItemInven;
};

struct SendEmailRequest {
    int64_t iTo_PCUID;
    char16_t szSubject[32];
    char16_t szContent[512];
    EmailItemInfo aItem[4];
    int32_t iCash;
};

struct ReadEmailSuccess {
    int64_t iEmailIndex;
    char16_t szContent[512];
    ItemBase aItem[4];
    int32_t iCash;
};

struct SendEmailSuccess {
    int64_t iTo_PCUID;
    int32_t iCandy;
    EmailItemInfo aItem[4];
};

struct GiveItemSuccess {
    int32_t eIL;
    int32_t iSlotNum;
    ItemBase Item;
};

struct VendorItemBuySuccess {
    int32_t iCandy;
    int32_t iInvenSlotNum;
    ItemBase Item;
};

struct VendorItemSellSuccess {
    int32_t iCandy;
    int32_t iInvenSlotNum;
    ItemBase Item;
    ItemBase ItemStay;
};

struct BankOpenSuccess {
    ItemBase aBank[200];
    int32_t iExtraBank;
};

struct ItemUseSuccess {
    int32_t iPC_ID;
    int32_t eIL;
    int32_t iSlotNum;
    ItemBase RemainItem;
    int16_t iSkillID;
    int32_t eST;
    int32_t iTargetCnt;
};

struct NanoCreateSuccess {
    int32_t iPC_FusionMatter;
    int32_t iQuestItemSlotNum;
    ItemBase QuestItem;
    sNano Nano;
    int16_t iPC_Level;
};

struct WarpUseNPCSuccess {
    int32_t iX;
    int32_t iY;
    int32_t iZ;
    int32_t eIL;
    int32_t iItemSlotNum;
    ItemBase Item;
    int32_t iCandy;
};

struct NanoTuneSuccess {
    int16_t iNanoID;
    int16_t iSkillID;
    int32_t iPC_FusionMatter;
    int32_t aiItemSlotNum[10];
    ItemBase aItem[10];
};

struct ItemCombinationSuccess {
    int32_t iNewItemSlot;
    ItemBase sNewItem;
    int32_t iStatItemSlot;
    int32_t iCashItemSlot1;
    int32_t iCashItemSlot2;
    int32_t iCandy;
    int32_t iSuccessFlag;
};

struct OnItem {
    int16_t iEquipHandID;
    int16_t iEquipUBID;
    int16_t iEquipLBID;
    int16_t iEquipFootID;
    int16_t iEquipHeadID;
    int16_t iEquipFaceID;
    int16_t iEquipBackID;
};

struct OnItemIndex {
    int16_t iEquipUBID_index;
    int16_t iEquipLBID_index;
    int16_t iEquipFootID_index;
    int16_t iFaceStyle;
    int16_t iHairStyle;
};

struct CharacterCreateRequest {
    Reborn::PCStyle PCStyle;
    OnItem sOn_Item;
    OnItemIndex sOn_Item_Index;
};

struct CharacterCreateSuccess {
    int16_t iLevel;
    PCStyle sPC_Style;
    sPCStyle2 sPC_Style2;
    OnItem sOn_Item;
};

struct PCLoadData2CL {
    int16_t iUserLevel;
    Reborn::PCStyle PCStyle;
    sPCStyle2 PCStyle2;
    int16_t iLevel;
    int16_t iMentor;
    int16_t iMentorCount;
    int32_t iHP;
    int32_t iBatteryW;
    int32_t iBatteryN;
    int32_t iCandy;
    int32_t iFusionMatter;
    int8_t iSpecialState;
    int32_t iMapNum;
    int32_t iX;
    int32_t iY;
    int32_t iZ;
    int32_t iAngle;
    ItemBase aEquip[12];
    ItemBase aInven[50];
    ItemBase aQInven[50];
    sNano aNanoBank[42];
    int16_t aNanoSlots[3];
    int16_t iActiveNanoSlotNum;
    int32_t iConditionBitFlag;
    int32_t eCSTB___Add;
    sTimeBuff TimeBuff;
    int64_t aQuestFlag[32];
    int64_t aRepeatQuestFlag[8];
    sRunningQuest aRunningQuest[9];
    int32_t iCurrentMissionID;
    int32_t iWarpLocationFlag;
    int64_t aWyvernLocationFlag[2];
    int32_t iBuddyWarpTime;
    int32_t iFatigue;
    int32_t iFatigue_Level;
    int32_t iFatigueRate;
    int64_t iFirstUseFlag1;
    int64_t iFirstUseFlag2;
    int32_t aiPCSkill[33];
    int32_t aiEnchantLevels[3];
};

struct PCEnterSuccess {
    int32_t iID;
    Reborn::PCLoadData2CL PCLoadData2CL;
    uint64_t uiSvrTime;
};

struct MonsterCardState {
    int32_t iCardID;
    int32_t iKills;
    int32_t iUnlocked;
};

struct MonsterCardInfo {
    int32_t iCardCnt;
};

struct MonsterCardUnlockRequest {
    int32_t iCardID;
};

struct MonsterCardKill {
    int32_t iCardID;
    int32_t iKills;
};

struct PlayerInspectRequest {
    int32_t reqCharacterID;
};

struct PlayerInspect {
    int8_t reqCharacterID;
    int16_t iUserLevel;
    int16_t iLevel;
    int32_t iHP;
    int32_t iBatteryW;
    int32_t iBatteryN;
    Reborn::PCStyle PCStyle;
    ItemBase aEquip[12];
    sNano aNanoBank[42];
    int16_t aNanoSlots[3];
    int32_t iFusionMatter;
    int32_t iGuide;
    int32_t iPointDamage;
    int32_t iGroupDamage;
    int32_t iDefense;
    ItemBase aNanoPowerItems[50];
    int32_t iHideEquip;
    int32_t iHealth;
    int32_t aiDyeColors[12];
};

struct IntState {
    int32_t value;
};

struct VoiceInfo {
    int32_t iEnabled;
    int32_t iPort;
    int32_t aToken[4];
};

struct HideEquipRequest {
    int32_t iEquipSlotNum;
    int32_t iHide;
};

struct PvpInviteRequest {
    int32_t iID_To;
};

struct PvpInviteAnswer {
    int32_t iID_From;
    int32_t bAccept;
};

struct PvpInvite {
    int32_t iID_From;
};

struct PvpStart {
    int32_t iOpponentID;
};

struct PvpEnd {
    int32_t iWinnerID;
    int32_t iReason;
};

struct RewardItem {
    int32_t m_iCandy;
    int32_t m_iFusionMatter;
    int32_t m_iBatteryN;
    int32_t m_iBatteryW;
    int8_t iItemCnt;
    int32_t iFatigue;
    int32_t iFatigue_Level;
    int32_t iNPC_TypeID;
    int32_t iTaskID;
};

struct ItemReward {
    ItemBase sItem;
    int32_t eIL;
    int32_t iSlotNum;
    int16_t iNotify;
    int16_t _padding;
};

struct AttendanceRequest {
    int32_t reqAttendanceDay;
};

struct AttendanceDay {
    int16_t iID;
    int16_t iDay;
    int16_t iRare;
    ItemBase iDayRewardItem;
    int32_t iDayRewardTaros;
    int32_t iDayRewardNano;
    int32_t iReqLevel;
};

struct AttendanceEvent {
    int16_t iEventStatus;
    int32_t iPlayerDayStreak;
    AttendanceDay aAttendanceDays[18];
    int16_t aPlayerDayRewardArr[18];
    char16_t iEventTitle[128];
    char16_t iEventDesc[512];
};

struct ChestContentRequest {
    int32_t reqChestID;
};

struct ChestContent {
    ItemBase aChestDropItems[250];
};

struct RankingPageRequest {
    int32_t reqCategory;
    int32_t reqPageNum;
};

struct RankingPlayerRequest {
    int32_t iPlayerID;
};

struct RankingSlot {
    int32_t iID;
    char16_t szName[128];
    int32_t iRankValue1;
    int32_t iRankValue2;
};

struct RankingPage {
    int32_t iCurPage;
    int32_t iTotalPage;
    RankingSlot aRankingSlots[12];
};

struct RankingPlayer {
    Reborn::PCStyle PCStyle;
    ItemBase aEquip[12];
    int32_t aiDyeColors[12];
};

struct PlayerStats {
    int32_t iID;
    int32_t iPointDamage;
    int32_t iGroupDamage;
    int32_t iDefense;
    int32_t aiEnchantLevels[3];
};

struct CollectionRegisterRequest {
    int32_t iSlotNum;
};

struct CollectionUnregisterRequest {
    int32_t iItemType;
    int32_t iItemID;
};

struct CollectionResult {
    int32_t iSlotNum;
    ItemBase Item;
};

struct CollectionInfo {
    int32_t iItemCnt;
};

struct ItemLockRequest {
    int32_t iSlotNum;
    int32_t iLock;
};

struct ItemLockInfo {
    int32_t iCnt;
};

struct LockSlot {
    int32_t iSlotNum;
};

// Reborn 2026-08 protocol extension. These layouts were verified against the
// CLR marshaler and packet dispatch in the updated Assembly-CSharp client.
struct ItemDyeRequest {
    int32_t eSlotType;
    int32_t iSlotNum;
    int32_t iColor;
    int32_t iDyeItemSlot;
};

struct DyeSlot {
    int32_t iSlotNum;
    int32_t iColor;
};

struct ItemDyeInfo {
    int32_t iCnt;
};

struct PCDyeState {
    int32_t iPC_ID;
    int32_t aiDyeColors[12];
};

struct PCTradeItemDye {
    int32_t iPC_ID;
    int32_t iTradeSlotNum;
    int32_t iColor;
};

struct FMBoostInfo {
    int32_t iQuestTimeLeft;
    int32_t iMobTimeLeft;
    int32_t iRaceTimeLeft;
    int32_t iQuestFMPermille;
    int32_t iMobFMPermille;
    int32_t iMobTarosPermille;
    int32_t iRaceFMPermille;
    int32_t iRaceCoinPermille;
};

struct WeeklyLimitInfo {
    int32_t iCnt;
    int32_t iWeekStart;
};

struct WeeklyLimit {
    int32_t iItemType;
    int32_t iItemID;
    int32_t iUsed;
    int32_t iMax;
};

struct DismantleRequest {
    int32_t aiItemSlot[4];
    int32_t aiItemCount[4];
};

struct DismantleReward {
    int32_t iSlotNum;
    int32_t iGained;
    ItemBase sItem;
};

struct DismantleSuccess {
    int32_t iCandy;
    int32_t aiBrokenSlot[4];
    ItemBase aBrokenItem[4];
    int32_t iRewardCnt;
    int32_t iMailedCnt;
    int32_t iUpgradeFailed;
    DismantleReward aRewards[8];
};

struct DismantleFail {
    int32_t iErrorCode;
};

struct ServerTime {
    int32_t iSecondsOfDay;
};

// Redemption extends the stock live-check payload with the current visible
// player population. The client copies iOnCount into Cached.OnlinePlayerCount.
struct LiveCheck {
    int32_t iTempValue;
    int32_t iOnCount;
};

struct CharTimeBuffInfo {
    int32_t eCT;
    int32_t iID;
    int32_t iTB_ID;
    int32_t iTimeLeftMs;
};

struct RepeatQuestFlag {
    int64_t aRepeatQuestFlag[8];
    int32_t aRepeatPeriod[64];
};

struct StreetStallSetTitleRequest {
    char16_t szTitle[32];
};

struct StreetStallPriceHintRequest {
    int32_t iItemType;
    int32_t iItemID;
    int32_t iItemOpt;
};

struct StreetStallInfo {
    int32_t iStallPC_ID;
    int32_t iOwnerPC_ID;
    int32_t iState;
    int32_t iSecondsLeft;
    int32_t iEarnings;
    int32_t iItemCount;
    int32_t iOwnerOnline;
    char16_t szTitle[32];
};

struct StreetStallPriceHint {
    int32_t iItemType;
    int32_t iItemID;
    int32_t iItemOpt;
    int32_t iLowPrice;
    int32_t iAveragePrice;
    int32_t iHighPrice;
};

struct StreetStallItemInfo {
    int32_t iListNum;
    ItemBase Item;
    int32_t iPrice;
    int32_t iDyeColor;
};

struct PCRecustomizeRequest {
    int32_t iSlotNum;
    int32_t iFaceStyle;
    int32_t iHairStyle;
    int32_t iHairColor;
    int32_t iEyeColor;
    int32_t iSkinColor;
    int32_t iHeight;
    int32_t iBody;
    int32_t iHairColor2;
    int32_t iEyeColor2;
};

struct PCRecustomizeSuccess {
    int32_t iFaceStyle;
    int32_t iHairStyle;
    int32_t iHairColor;
    int32_t iEyeColor;
    int32_t iSkinColor;
    int32_t iHeight;
    int32_t iBody;
    int32_t iHairColor2;
    int32_t iEyeColor2;
};

struct StreetStallRegisterRequest {
    int32_t iItemListNum;
    int32_t iItemInvenSlotNum;
    ItemBase Item;
    int32_t iPrice;
};

struct StreetStallRegisterSuccess {
    int32_t iItemListNum;
    int32_t iItemInvenSlotNum;
    ItemBase Item;
    int32_t iPrice;
    int32_t iDyeColor;
};

struct StreetStallSaleStartSuccess {
    int32_t iStreetStallItemInvenSlotNum;
    ItemBase OpenItem;
    int32_t ePCCharState;
};

struct StreetStallBuySuccessBuyer {
    int32_t iStreetStallPC_ID;
    int32_t iPC_Candy;
    int32_t iPC_ItemInvenSlotNum;
    ItemBase PC_Item;
    int32_t iItemListNum;
};

struct StreetStallBuySuccessSeller {
    int32_t iBuyerPC_ID;
    int32_t iStreetStallPC_Candy;
    int32_t iStreetStallPC_ItemInvenSlotNum;
    ItemBase StreetStallPC_Item;
    int32_t iItemListNum;
};

struct DashFail {
    int32_t iErrorCode;
    int32_t iRemainMs;
};

struct ErrorCode {
    int32_t iErrorCode;
};

struct RaceEndSuccess {
    int32_t iEPRaceMode;
    int32_t iEPRaceTime;
    int32_t iEPRingCnt;
    int32_t iEPScore;
    int32_t iEPRank;
    int32_t iEPRewardFM;
    int32_t iEPTopScore;
    int32_t iEPTopRank;
    int32_t iEPTopTime;
    int32_t iEPTopRingCount;
    int32_t iFusionMatter;
    ItemReward RewardItem;
    int32_t iFatigue;
    int32_t iFatigue_Level;
    int32_t iEPRewardCoin;
};

struct RaceRankSlot {
    int32_t iPCUID, iScore, iRank, iReward;
    char16_t szPlayerName[33];
    uint16_t reserved;
};

struct RaceRankDetail {
    int32_t iEP_ID;
    RaceRankSlot myScore[4];
    RaceRankSlot topScore[40];
};
static_assert(sizeof(RaceRankSlot) == 84, "Browser race rank slot size mismatch");
static_assert(sizeof(RaceRankDetail) == 3700, "Browser race rank detail size mismatch");
static_assert(offsetof(RaceRankDetail, topScore) == 340, "Browser leaderboard offset mismatch");

// The Reborn CLR client marshals these legacy enchant responses more tightly
// than the generated native structs in structs/1013.hpp. Keep explicit wire
// layouts here so sItemBase's native padding cannot corrupt the packet.
struct ItemEnchantSuccess {
    int32_t iEnchantItemSlot;
    ItemBase sEnchantItem;
    int32_t iWeaponMaterialItemSlot;
    ItemBase sWeaponMaterialItem;
    int32_t iDefenceMaterialItemSlot;
    ItemBase sDefenceMaterialItem;
    int32_t iCashItemSlot1;
    int32_t iCashItemSlot2;
    int32_t iCandy;
    int32_t iSuccessFlag;
    ItemBase sCashItem1;
    ItemBase sCashItem2;
};

struct ItemEnchantFail {
    int32_t iErrorCode;
    int32_t iEnchantItemSlot;
    int32_t iWeaponMaterialItemSlot;
    int32_t iDefenceMaterialItemSlot;
    int32_t iCashItemSlot1;
    int32_t iCashItemSlot2;
};

struct DisassembleItemSuccess {
    int32_t iNewItemSlot;
    ItemBase sNewItem;
};

struct DisassembleItemFail {
    int32_t iErrorCode;
    int32_t iItemSlot;
};
#pragma pack(pop)

constexpr uint32_t P_CL2LS_REQ_CHAR_SLOT_MOVE = 0x120000B0;
constexpr uint32_t P_LS2CL_REP_CHAR_SLOT_MOVE = 0x210000B0;
#pragma pack(push, 4)
struct CharacterSlotMoveRequest {
    int64_t iPC_UID;
    int32_t iToSlot;
};
struct CharacterSlotMoveResult {
    int32_t iErrorCode;
    int32_t iFromSlot;
    int32_t iToSlot;
    int64_t iPC_UID;
    int64_t iOtherPC_UID;
};
#pragma pack(pop)
static_assert(sizeof(CharacterSlotMoveRequest) == 12, "Character slot-move request size mismatch");
static_assert(sizeof(CharacterSlotMoveResult) == 28, "Character slot-move result size mismatch");
static_assert(offsetof(CharacterSlotMoveResult, iPC_UID) == 12, "Character slot-move UID offset mismatch");

// Clean open-source Tutorial/Future skip packet (Level 4 + Nanos 1-4 + Future Nano missions done).
constexpr uint32_t P_CL2FE_REQ_SKIP_FUTURE = 0x130002B1; // 318767793
constexpr uint32_t P_FE2CL_REP_SKIP_FUTURE = 0x310002B1; // 822084273
#pragma pack(push, 4)
struct SkipFutureRequest {
    int32_t iFlags;
};
struct SkipFutureResult {
    int32_t iResult;   // 0=ok, 1=already past Future, 2=disabled, 3=busy/unsafe, 4=rate-limited, -1=db error
    int32_t iLevel;
    int32_t iNanoMask; // bit (nanoId - 1) set for each newly granted Nano 1..4
};
#pragma pack(pop)
static_assert(sizeof(SkipFutureRequest) == 4, "Skip-Future request size mismatch");
static_assert(sizeof(SkipFutureResult) == 12, "Skip-Future result size mismatch");

static_assert(sizeof(PCStyle) == 92, "Reborn PCStyle wire size mismatch");
static_assert(sizeof(ItemBase) == 12, "Reborn ItemBase wire size mismatch");
static_assert(sizeof(ItemMoveSuccess) == 40, "Reborn item-move response size mismatch");
static_assert(sizeof(EquipChange) == 20, "Reborn equip-change size mismatch");
static_assert(sizeof(NPCAppearanceData) == 48, "Reborn NPC appearance size mismatch");
static_assert(sizeof(NPCEnter) == 48, "Reborn NPC enter size mismatch");
static_assert(sizeof(PCAppearanceData) == 300, "Reborn PC appearance size mismatch");
static_assert(sizeof(PCNew) == 300, "Reborn PC-new size mismatch");
static_assert(sizeof(BankOpenRequest) == 8, "Reborn bank-open request size mismatch");
static_assert(sizeof(GiveItemRequest) == 24, "Reborn give-item request size mismatch");
static_assert(sizeof(ChestOpenRequest) == 20, "Reborn chest-open request size mismatch");
static_assert(sizeof(VendorItemBuyRequest) == 28, "Reborn vendor-buy request size mismatch");
static_assert(sizeof(VendorItem) == 24, "Reborn vendor-row size mismatch");
static_assert(sizeof(VendorTableSuccess) == 504, "Reborn vendor-table response size mismatch");
static_assert(sizeof(VendorBatteryBuyRequest) == 24, "Reborn battery-buy request size mismatch");
static_assert(sizeof(EmailItemInfo) == 16, "Reborn email attachment size mismatch");
static_assert(sizeof(SendEmailRequest) == 1164, "Reborn send-email request size mismatch");
static_assert(sizeof(ReadEmailSuccess) == 1084, "Reborn read-email response size mismatch");
static_assert(sizeof(SendEmailSuccess) == 76, "Reborn send-email response size mismatch");
static_assert(sizeof(GiveItemSuccess) == 20, "Reborn give-item response size mismatch");
static_assert(sizeof(VendorItemBuySuccess) == 20, "Reborn vendor-buy response size mismatch");
static_assert(sizeof(VendorItemSellSuccess) == 32, "Reborn vendor-sell response size mismatch");
static_assert(sizeof(BankOpenSuccess) == 2404, "Reborn bank-open response size mismatch");
static_assert(sizeof(ItemUseSuccess) == 36, "Reborn item-use response size mismatch");
static_assert(sizeof(NanoCreateSuccess) == 28, "Reborn nano-create response size mismatch");
static_assert(sizeof(WarpUseNPCSuccess) == 36, "Reborn warp response size mismatch");
static_assert(sizeof(NanoTuneSuccess) == 168, "Reborn nano-tune response size mismatch");
static_assert(sizeof(ItemCombinationSuccess) == 36, "Reborn combine response size mismatch");
static_assert(sizeof(OnItem) == 14, "Reborn equipped-item wire size mismatch");
static_assert(sizeof(OnItemIndex) == 10, "Reborn equipped-item index size mismatch");
static_assert(sizeof(CharacterCreateRequest) == 116, "Reborn character-create request size mismatch");
static_assert(sizeof(CharacterCreateSuccess) == 116, "Reborn character-create response size mismatch");
// Verified against the runtime CLR marshaler for the extracted Reborn
// Assembly - CSharp.dll. The decompiled outer StructLayout declares Size=2708,
// but that is a minimum size; its nested load data makes the actual marshaled
// packet 2748 bytes and places uiSvrTime at offset 2740.
static_assert(sizeof(PCLoadData2CL) == 2780, "Reborn PCLoadData2CL wire size mismatch");
static_assert(sizeof(PCEnterSuccess) == 2792, "Reborn PC enter wire size mismatch");
static_assert(offsetof(PCEnterSuccess, uiSvrTime) == 2784, "Reborn server-time offset mismatch");
static_assert(sizeof(MonsterCardState) == 12, "Reborn monster-card state size mismatch");
static_assert(sizeof(PlayerInspect) == 1192, "Reborn inspect response size mismatch");
static_assert(sizeof(RewardItem) == 36, "Reborn reward header size mismatch");
static_assert(sizeof(ItemReward) == 24, "Reborn item reward size mismatch");
static_assert(sizeof(CharacterInfo) == 304, "Reborn character info size mismatch");
static_assert(sizeof(AttendanceDay) == 32, "Reborn attendance-day size mismatch");
static_assert(sizeof(AttendanceEvent) == 1900, "Reborn attendance response size mismatch");
static_assert(sizeof(ChestContent) == 3000, "Reborn chest-content size mismatch");
static_assert(sizeof(RankingSlot) == 268, "Reborn ranking slot size mismatch");
static_assert(sizeof(RankingPage) == 3224, "Reborn ranking page size mismatch");
static_assert(sizeof(RankingPlayer) == 284, "Reborn ranking player size mismatch");
static_assert(sizeof(PlayerStats) == 28, "Reborn player stats size mismatch");
static_assert(sizeof(CollectionResult) == 16, "Reborn collection result size mismatch");
static_assert(sizeof(ItemDyeRequest) == 16, "Reborn dye request size mismatch");
static_assert(sizeof(DyeSlot) == 8, "Reborn dye slot size mismatch");
static_assert(sizeof(PCDyeState) == 52, "Reborn remote dye state size mismatch");
static_assert(sizeof(PCTradeItemDye) == 12, "Reborn trade dye size mismatch");
static_assert(sizeof(FMBoostInfo) == 32, "Reborn FM booster info size mismatch");
static_assert(sizeof(WeeklyLimitInfo) == 8, "Reborn weekly-limit header size mismatch");
static_assert(sizeof(WeeklyLimit) == 16, "Reborn weekly-limit entry size mismatch");
static_assert(sizeof(DismantleRequest) == 32, "Reborn dismantle request size mismatch");
static_assert(sizeof(DismantleReward) == 20, "Reborn dismantle reward size mismatch");
static_assert(sizeof(DismantleSuccess) == 240, "Reborn dismantle success size mismatch");
static_assert(sizeof(DismantleFail) == 4, "Reborn dismantle failure size mismatch");
static_assert(sizeof(ServerTime) == 4, "Reborn server-time size mismatch");
static_assert(sizeof(LiveCheck) == 8, "Reborn live-check size mismatch");
static_assert(sizeof(CharTimeBuffInfo) == 16, "Reborn timed-buff size mismatch");
static_assert(sizeof(RepeatQuestFlag) == 320, "Reborn repeat-quest state size mismatch");
static_assert(sizeof(RaceEndSuccess) == 80, "Reborn race-end response size mismatch");
static_assert(sizeof(ItemEnchantSuccess) == 88, "Reborn enchant response size mismatch");
static_assert(sizeof(ItemEnchantFail) == 24, "Reborn enchant failure size mismatch");
static_assert(sizeof(DisassembleItemSuccess) == 16, "Reborn disassemble response size mismatch");
static_assert(sizeof(DisassembleItemFail) == 8, "Reborn disassemble failure size mismatch");
static_assert(sizeof(StreetStallSetTitleRequest) == 64, "Reborn stall-title request size mismatch");
static_assert(sizeof(StreetStallPriceHintRequest) == 12, "Reborn price-hint request size mismatch");
static_assert(sizeof(StreetStallInfo) == 92, "Reborn stall-info response size mismatch");
static_assert(sizeof(StreetStallPriceHint) == 24, "Reborn price-hint response size mismatch");
static_assert(sizeof(StreetStallItemInfo) == 24, "Reborn stall item size mismatch");
static_assert(sizeof(PCRecustomizeRequest) == 40, "Reborn recustomize request size mismatch");
static_assert(sizeof(PCRecustomizeSuccess) == 36, "Reborn recustomize response size mismatch");
static_assert(sizeof(StreetStallRegisterRequest) == 24, "Browser stall-register request size mismatch");
static_assert(sizeof(StreetStallRegisterSuccess) == 28, "Browser stall-register response size mismatch");
static_assert(sizeof(StreetStallSaleStartSuccess) == 20, "Browser stall-start response size mismatch");
static_assert(offsetof(StreetStallSaleStartSuccess, OpenItem) == 4
    && offsetof(StreetStallSaleStartSuccess, ePCCharState) == 16, "Browser stall-start field offset mismatch");
static_assert(sizeof(StreetStallBuySuccessBuyer) == 28, "Browser stall-buyer response size mismatch");
static_assert(offsetof(StreetStallBuySuccessBuyer, PC_Item) == 12
    && offsetof(StreetStallBuySuccessBuyer, iItemListNum) == 24, "Browser stall-buyer field offset mismatch");
static_assert(sizeof(StreetStallBuySuccessSeller) == 28, "Browser stall-seller response size mismatch");
static_assert(offsetof(StreetStallBuySuccessSeller, StreetStallPC_Item) == 12
    && offsetof(StreetStallBuySuccessSeller, iItemListNum) == 24, "Browser stall-seller field offset mismatch");
static_assert(sizeof(DashFail) == 8, "Browser dash failure size mismatch");
static_assert(sizeof(ErrorCode) == 4, "Reborn error response size mismatch");
static_assert(sizeof(FreeChatSuccess) == 520, "Reborn free-chat response size mismatch");

inline PCStyle toWire(const sPCStyle& source) {
    PCStyle target = {};
    target.iPC_UID = source.iPC_UID;
    target.iNameCheck = source.iNameCheck;
    for (int i = 0; i < 9; i++)
        target.szFirstName[i] = source.szFirstName[i];
    for (int i = 0; i < 17; i++)
        target.szLastName[i] = source.szLastName[i];
    target.iGender = source.iGender;
    target.iFaceStyle = source.iFaceStyle;
    target.iHairStyle = source.iHairStyle;
    target.iHairColor = source.iHairColor;
    target.iEyeColor = source.iEyeColor;
    target.iHairColor2 = source.iHairColor;
    target.iEyeColor2 = source.iEyeColor;
    target.iSkinColor = source.iSkinColor;
    target.iHeight = source.iHeight;
    target.iBody = source.iBody;
    target.iClass = source.iClass;
    return target;
}

inline PCStyle toWire(const sPCStyle& source, int32_t hairColor, int32_t eyeColor, int32_t hairColor2, int32_t eyeColor2) {
    PCStyle target = toWire(source);
    target.iHairColor = hairColor;
    target.iEyeColor = eyeColor;
    target.iHairColor2 = hairColor2;
    target.iEyeColor2 = eyeColor2;
    return target;
}

inline ItemBase toWire(const sItemBase& source) {
    ItemBase target = {};
    target.iType = source.iType;
    target.iID = source.iID;
    target.iOpt = source.iOpt;
    target.iTimeLimit = source.iTimeLimit;
    return target;
}

inline sItemBase toNative(const ItemBase& source) {
    sItemBase target = {};
    target.iType = source.iType;
    target.iID = source.iID;
    target.iOpt = source.iOpt;
    target.iTimeLimit = source.iTimeLimit;
    return target;
}

inline ItemMoveSuccess toWire(const sP_FE2CL_PC_ITEM_MOVE_SUCC& source) {
    ItemMoveSuccess target = {};
    target.eFrom = source.eFrom;
    target.iFromSlotNum = source.iFromSlotNum;
    target.FromSlotItem = toWire(source.FromSlotItem);
    target.eTo = source.eTo;
    target.iToSlotNum = source.iToSlotNum;
    target.ToSlotItem = toWire(source.ToSlotItem);
    return target;
}

inline EquipChange toWire(const sP_FE2CL_PC_EQUIP_CHANGE& source) {
    EquipChange target = {};
    target.iPC_ID = source.iPC_ID;
    target.iEquipSlotNum = source.iEquipSlotNum;
    target.EquipSlotItem = toWire(source.EquipSlotItem);
    return target;
}

inline NPCAppearanceData toWire(const sNPCAppearanceData& source, int customMaxHP = 0) {
    NPCAppearanceData target = {};
    target.iNPC_ID = source.iNPC_ID;
    target.iNPCType = source.iNPCType;
    target.iHP = source.iHP;
    target.iConditionBitFlag = source.iConditionBitFlag;
    target.iX = source.iX;
    target.iY = source.iY;
    target.iZ = source.iZ;
    target.iAngle = source.iAngle;
    target.iBarkerType = source.iBarkerType;
    target.fCustomScale = 1.0f;
    // Reborn's client otherwise derives hostile max HP from its local table
    // and multiplies team-2 values by 2.5. The server is authoritative, so
    // always provide its real maximum for combat NPCs.
    target.iCustomMaxHP = customMaxHP;
    // Added by the current Redemption/Reborn client. Zero asks the client to
    // retain its TableData level while preserving the 48-byte wire stride.
    target.iCustomLevel = 0;
    return target;
}

inline PCAppearanceData toWire(const sPCAppearanceData& source, int userLevel, int hideFlags) {
    PCAppearanceData target = {};
    target.iID = source.iID;
    target.PCStyle = toWire(source.PCStyle);
    target.iConditionBitFlag = source.iConditionBitFlag;
    target.iPCState = source.iPCState;
    target.iSpecialState = source.iSpecialState;
    target.iLv = source.iLv;
    target.iHP = source.iHP;
    target.iMapNum = source.iMapNum;
    target.iX = source.iX;
    target.iY = source.iY;
    target.iZ = source.iZ;
    target.iAngle = source.iAngle;
    for (int i = 0; i < 12; i++)
        target.ItemEquip[i] = (hideFlags & (1 << i)) ? ItemBase{} : toWire(source.ItemEquip[i]);
    target.Nano = source.Nano;
    target.eRT = source.eRT;
    target.iUserLevel = userLevel;
    return target;
}

inline PCAppearanceData toWire(const sPCAppearanceData& source, int userLevel, int hideFlags,
    int32_t hairColor, int32_t eyeColor, int32_t hairColor2, int32_t eyeColor2) {
    PCAppearanceData target = toWire(source, userLevel, hideFlags);
    target.PCStyle = toWire(source.PCStyle, hairColor, eyeColor, hairColor2, eyeColor2);
    return target;
}

inline GiveItemSuccess toWire(const sP_FE2CL_REP_PC_GIVE_ITEM_SUCC& source) {
    GiveItemSuccess target = {};
    target.eIL = source.eIL;
    target.iSlotNum = source.iSlotNum;
    target.Item = toWire(source.Item);
    return target;
}

inline VendorItemBuySuccess toWire(const sP_FE2CL_REP_PC_VENDOR_ITEM_BUY_SUCC& source) {
    VendorItemBuySuccess target = {};
    target.iCandy = source.iCandy;
    target.iInvenSlotNum = source.iInvenSlotNum;
    target.Item = toWire(source.Item);
    return target;
}

inline VendorItemBuySuccess toWire(const sP_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_SUCC& source) {
    VendorItemBuySuccess target = {};
    target.iCandy = source.iCandy;
    target.iInvenSlotNum = source.iInvenSlotNum;
    target.Item = toWire(source.Item);
    return target;
}

inline VendorItemSellSuccess toWire(const sP_FE2CL_REP_PC_VENDOR_ITEM_SELL_SUCC& source) {
    VendorItemSellSuccess target = {};
    target.iCandy = source.iCandy;
    target.iInvenSlotNum = source.iInvenSlotNum;
    target.Item = toWire(source.Item);
    target.ItemStay = toWire(source.ItemStay);
    return target;
}

inline ItemCombinationSuccess toWire(const sP_FE2CL_REP_PC_ITEM_COMBINATION_SUCC& source) {
    ItemCombinationSuccess target = {};
    target.iNewItemSlot = source.iNewItemSlot;
    target.sNewItem = toWire(source.sNewItem);
    target.iStatItemSlot = source.iStatItemSlot;
    target.iCashItemSlot1 = source.iCashItemSlot1;
    target.iCashItemSlot2 = source.iCashItemSlot2;
    target.iCandy = source.iCandy;
    target.iSuccessFlag = source.iSuccessFlag;
    return target;
}

inline NanoCreateSuccess toWire(const sP_FE2CL_REP_PC_NANO_CREATE_SUCC& source) {
    NanoCreateSuccess target = {};
    target.iPC_FusionMatter = source.iPC_FusionMatter;
    target.iQuestItemSlotNum = source.iQuestItemSlotNum;
    target.QuestItem = toWire(source.QuestItem);
    target.Nano = source.Nano;
    target.iPC_Level = source.iPC_Level;
    return target;
}

inline NanoTuneSuccess toWire(const sP_FE2CL_REP_NANO_TUNE_SUCC& source) {
    NanoTuneSuccess target = {};
    target.iNanoID = source.iNanoID;
    target.iSkillID = source.iSkillID;
    target.iPC_FusionMatter = source.iPC_FusionMatter;
    for (int i = 0; i < 10; i++) {
        target.aiItemSlotNum[i] = source.aiItemSlotNum[i];
        target.aItem[i] = toWire(source.aItem[i]);
    }
    return target;
}

inline WarpUseNPCSuccess toWire(const sP_FE2CL_REP_PC_WARP_USE_NPC_SUCC& source) {
    WarpUseNPCSuccess target = {};
    target.iX = source.iX;
    target.iY = source.iY;
    target.iZ = source.iZ;
    target.eIL = source.eIL;
    target.iItemSlotNum = source.iItemSlotNum;
    target.Item = toWire(source.Item);
    target.iCandy = source.iCandy;
    return target;
}

#pragma pack(push, 4)
struct NPCDashReady {
    int32_t iNPC_ID;
    int32_t iFromX;
    int32_t iFromY;
    int32_t iFromZ;
    int32_t iToX;
    int32_t iToY;
    int32_t iToZ;
    int32_t iRadius;
    int32_t iDelay;
};
static_assert(sizeof(NPCDashReady) == 36, "Browser NPC dash ready size mismatch");

struct NPCDash {
    int32_t iNPC_ID;
    int32_t iToX;
    int32_t iToY;
    int32_t iToZ;
    int32_t iDuration;
    int32_t iPCCnt;
};
static_assert(sizeof(NPCDash) == 24, "Browser NPC dash size mismatch");
#pragma pack(pop)

}
