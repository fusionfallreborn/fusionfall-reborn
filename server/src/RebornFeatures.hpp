#pragma once

#include "core/Core.hpp"
#include "JSON.hpp"

#include <cstddef>
#include <array>
#include <vector>

struct Mob;
struct Player;
namespace Database { struct EmailData; }

namespace RebornFeatures {
    void init();
    void loadTables(const nlohmann::json& xdt);
    std::array<int, 4> statBonuses(Player* player);
    void openDatabase();
    void onInitialLoad(CNSocket* sock);
    void sendStoreState(CNSocket* viewer, Player* player);
    void sendDyeLook(CNSocket* viewer, Player* player);
    void onDecemberMission(CNSocket* sock);
    void onDecemberPower(CNSocket* sock);
    void onMobKilled(CNSocket* sock, Mob* mob);
    void onMobDamaged(CNSocket* sock, Mob* mob, int damage);
    void onRaceCompleted(CNSocket* sock, Player* player, int podsCollected, int maxPods, bool topRank = false, bool fastRun = false);
    void onCritHit(CNSocket* sock);
    void onPlayerKnockout(CNSocket* sock);
    void onLairEntered(CNSocket* sock);
    void onTransportRide(CNSocket* sock);
    void onVehicleMounted(CNSocket* sock);
    void onTradeCompleted(CNSocket* sock);
    void onVendorBuy(CNSocket* sock);
    void onGroupJoined(CNSocket* sock);
    void onChatMessage(CNSocket* sock);
    void onEmoteUsed(CNSocket* sock);
    void onEmailSent(CNSocket* sock);
    void onItemCrafted(CNSocket* sock);
    void onCrateOpened(CNSocket* sock);
    void onPlayerJump(CNSocket* sock);
    void onPlayerMoved(CNSocket* sock, int oldX, int oldY, int newX, int newY, int newZ);
    void onMedalProgressChanged(CNSocket* sock);
    void refreshPlayerStats(CNSocket* sock, Player* player);
    int titleHealthRegenBonus(Player* player);
    bool reopenPlayerStore(CNSocket* sock);
    bool closePlayerStore(CNSocket* sock);
    bool isInventorySlotLocked(Player* player, int slot);
    bool canAttackPlayer(Player* attacker, Player* target);
    bool allowsBuddyWarp(Player* player);
    int getHideFlags(Player* player);
    void loadQuickSlots(Player* player);
    void saveQuickSlot(Player* player, int slot);
    void onPlayerDamage(Player* attacker, Player* target);
    int unlockAllCards(CNSocket* sock);
    int grantAllAttendanceRewards(CNSocket* sock);
    void onDisconnect(Player* player);
    bool handleGeneralItemUse(CNSocket* sock, CNPacketData* data, int itemId);
    double missionFMMultiplier(Player* player);
    double mobFMMultiplier(Player* player);
    double mobTaroMultiplier(Player* player);
    double raceFMMultiplier(Player* player);
    double raceCoinMultiplier(Player* player);
    double healthRegenMultiplier(Player* player);
    int nanoDurabilitySavePercent(Player* player, int nanoId);
    int extraBagSlots(Player* player);
    bool commitVendorPurchase(CNSocket* sock, Player* staged, int itemType, int itemId, int quantity);
    bool commitItemMove(Player* staged, int fromType, int fromSlot, int toType, int toSlot, bool stacked);
    bool commitItemDeletion(Player* staged, int slot);
    bool commitEmailSend(Player* staged, Database::EmailData* email, const std::vector<sItemBase>& items, const std::vector<int>& slots);
    bool commitEmailClaim(Player* staged, int index, int slot, const std::array<int, 4>& destinations, const std::array<int, 4>& colors);
    bool commitTrade(Player* first, Player* second, const sItemTrade* firstOffer, const sItemTrade* secondOffer);
    void notifyItemDyes(CNSocket* sock, Player* player);
    void fillDyeColors(int playerId, int32_t* colors, size_t count);
    void awardPendingWeeklyRaceReward(CNSocket* sock, Player* player);
    bool canStartRepeatMission(Player* player, int repeatFlag);
    bool completeRepeatMission(Player* staged, int repeatFlag, uint64_t& mask, bool& mailed);
    void notifyRepeatMission(CNSocket* sock, Player* player, uint64_t mask, bool mailed);
    void fillRepeatQuestFlags(Player* player, int64_t* flags, size_t count);
}
