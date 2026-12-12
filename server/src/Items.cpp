#include "Items.hpp"
#include <set>

#include "servers/CNShardServer.hpp"

#include "Player.hpp"
#include "PlayerManager.hpp"
#include "Nanos.hpp"
#include "Abilities.hpp"
#include "Eggs.hpp"
#include "MobAI.hpp"
#include "Missions.hpp"
#include "Buffs.hpp"
#include "NPCManager.hpp"
#include "core/RebornStructs.hpp"
#include "RebornFeatures.hpp"
#include "Chat.hpp"
#include "db/Database.hpp"

#include <string.h> // for memset()
#include <algorithm>
#include <numeric>
#include <array>
#include <cmath>

using namespace Items;

std::map<std::pair<int32_t, int32_t>, Items::Item> Items::ItemData;
std::map<int32_t, CrocPotEntry> Items::CrocPotTable;
std::map<int32_t, std::vector<int32_t>> Items::RarityWeights;
std::map<int32_t, Crate> Items::Crates;
std::map<int32_t, ItemReference> Items::ItemReferences;
std::map<std::string, std::vector<std::pair<int32_t, int32_t>>> Items::CodeItems;

std::map<int32_t, CrateDropChance> Items::CrateDropChances;
std::map<int32_t, std::vector<int32_t>> Items::CrateDropTypes;
std::map<int32_t, MiscDropChance> Items::MiscDropChances;
std::map<int32_t, MiscDropType> Items::MiscDropTypes;
std::map<int32_t, MobDrop> Items::MobDrops;
std::map<int32_t, int32_t> Items::EventToDropMap;
std::map<int32_t, int32_t> Items::MobToDropMap;
std::map<int32_t, ItemSet> Items::ItemSets;

// 1 week
#define NANOCOM_BOOSTER_DURATION 604800

namespace {

constexpr time_t BANK_SESSION_TTL_MS = 2 * 60 * 1000;
constexpr double BANK_INTERACTION_RANGE = 4000.0;

void clearBankSession(Player* player) {
    if (player == nullptr)
        return;
    player->activeBankNpcId = 0;
    player->activeBankInstance = 0;
    player->activeBankExpiresAt = 0;
}

bool isBankNPC(const BaseNPC* npc) {
    if (npc == nullptr || npc->type < 0
        || static_cast<std::size_t>(npc->type) >= NPCManager::NPCData.size())
        return false;

    try {
        const int npcClass = NPCManager::NPCData.at(npc->type).value("m_iNpcType", -1);
        return npcClass == 12 || npcClass == 50;
    } catch (const std::exception&) {
        return false;
    }
}

bool isNearBankNPC(const Player* player, int32_t npcId) {
    auto found = NPCManager::NPCs.find(npcId);
    if (player == nullptr || found == NPCManager::NPCs.end()
        || found->second == nullptr || !isBankNPC(found->second)
        || found->second->instanceID != player->instanceID)
        return false;

    const double dx = static_cast<double>(found->second->x) - player->x;
    const double dy = static_cast<double>(found->second->y) - player->y;
    const double dz = static_cast<double>(found->second->z) - player->z;
    return std::hypot(std::hypot(dx, dy), dz) <= BANK_INTERACTION_RANGE;
}

bool authorizeBankMove(Player* player) {
    if (player == nullptr || player->activeBankExpiresAt <= getTime()
        || player->activeBankInstance != player->instanceID) {
        clearBankSession(player);
        return false;
    }

    if (player->activeBankNpcId != 0 && !isNearBankNPC(player, player->activeBankNpcId)) {
        clearBankSession(player);
        return false;
    }

    player->activeBankExpiresAt = getTime() + BANK_SESSION_TTL_MS;
    return true;
}

} // anonymous namespace

// known general item ids
#define GENERALITEM_GUMBALL_ADAPTIUM 119
#define GENERALITEM_GUMBALL_BLASTONS 120
#define GENERALITEM_GUMBALL_COSMIX 121

#define GENERALITEM_FUSION_HUNTER_BOOSTER 153
#define GENERALITEM_IZ_RACER_BOOSTER 154
#define GENERALITEM_QUESTER_BOOSTER 155
#define GENERALITEM_SUPER_BOOSTER_DX 156

#ifdef ACADEMY
std::map<int32_t, int32_t> Items::NanoCapsules; // crate id -> nano id

static void nanoCapsuleHandler(CNSocket* sock, int slot, sItemBase *chest) {
    Player* plr = PlayerManager::getPlayer(sock);
    int32_t nanoId = NanoCapsules[chest->iID];

    // chest opening acknowledgement packet
    INITSTRUCT(sP_FE2CL_REP_ITEM_CHEST_OPEN_SUCC, resp);
    resp.iSlotNum = slot;

    // in order to remove capsule form inventory, we have to send item reward packet with empty item
    constexpr size_t resplen = sizeof(Reborn::RewardItem) + sizeof(Reborn::ItemReward);
    static_assert(resplen <= CN_PACKET_BODY_SIZE,
        "single-item reward must fit in one protocol frame");

    // we know it's only one trailing struct, so we can skip full validation
    uint8_t respbuf[resplen]; // not a variable length array, don't worry
    Reborn::RewardItem* reward = (Reborn::RewardItem*)respbuf;
    Reborn::ItemReward* item = (Reborn::ItemReward*)(respbuf + sizeof(Reborn::RewardItem));

    // don't forget to zero the buffer!
    memset(respbuf, 0, resplen);

    // maintain stats
    reward->m_iCandy = plr->money;
    reward->m_iFusionMatter = plr->fusionmatter;
    reward->iFatigue = 100; // prevents warning message
    reward->iFatigue_Level = 1;
    reward->iItemCnt = 1; // remember to update resplen if you change this
    reward->m_iBatteryN = plr->batteryN;
    reward->m_iBatteryW = plr->batteryW;

    item->iSlotNum = slot;
    item->eIL = 1;
    item->iNotify = 1;

    // update player serverside
    plr->Inven[slot] = {};

    // transmit item
    sock->sendPacket((void*)respbuf, P_FE2CL_REP_REWARD_ITEM, resplen);

    // transmit chest opening acknowledgement packet
    sock->sendPacket(resp, P_FE2CL_REP_ITEM_CHEST_OPEN_SUCC);
    RebornFeatures::onCrateOpened(sock);

    // check if player doesn't already have this nano
    if (plr->Nanos[nanoId].iID != 0) {
        INITSTRUCT(sP_FE2CL_GM_REP_PC_ANNOUNCE, msg);
        msg.iDuringTime = 4;
        std::string text = "You have already acquired this nano!";
        U8toU16(text, msg.szAnnounceMsg, sizeof(msg.szAnnounceMsg));
        sock->sendPacket(msg, P_FE2CL_GM_REP_PC_ANNOUNCE);
        return;
    }
    Nanos::addNano(sock, nanoId, -1, false);
}
#endif

static int choice(const std::vector<int>& weights, int rolled) {
    int total = std::accumulate(weights.begin(), weights.end(), 0);
    int randValue = rolled % total;
    int currentIndex = -1;

    do {
        currentIndex++;
        randValue -= weights[currentIndex];
    } while (randValue >= 0);

    return currentIndex;
}

static std::vector<int> crateRarityWeights(int crateId, int itemSetId) {
    Crate& crate = Items::Crates[crateId];

    // find rarity ratio
    if (Items::RarityWeights.find(crate.rarityWeightId) == Items::RarityWeights.end()) {
        std::cout << "[WARN] Rarity Weight " << crate.rarityWeightId << " not found!" << std::endl;
        return {};
    }

    std::vector<int>& rarityWeights = Items::RarityWeights[crate.rarityWeightId];
    ItemSet& itemSet = Items::ItemSets[itemSetId];

    /*
     * First we have to check if specified item set contains items with all specified rarities,
     * and if not eliminate them from the draw
     * it is simpler to do here than to fix individually in the file
     */

    // remember that rarities start from 1!
    std::set<int> rarityIndices;

    for (int itemReferenceId : itemSet.itemReferenceIds) {
        if (Items::ItemReferences.find(itemReferenceId) == Items::ItemReferences.end())
            continue;

        // alter rarity
        int itemRarity = (itemSet.alterRarityMap.find(itemReferenceId) == itemSet.alterRarityMap.end())
            ? Items::ItemReferences[itemReferenceId].rarity
            : itemSet.alterRarityMap[itemReferenceId];

        rarityIndices.insert(itemRarity - 1);

    }

    if (rarityIndices.empty()) {
        std::cout << "[WARN] Item Set " << crate.itemSetId << " has no valid items assigned?!" << std::endl;
        return {};
    }

    // retain the weights of rarities that actually exist in the itemset
    std::vector<int> relevantWeights(rarityWeights.size(), 0);
    for (int index : rarityIndices) {
        // check for out of bounds and rarity 0 items
        if (index >= 0 && index < rarityWeights.size())
            relevantWeights[index] = rarityWeights[index];
    }

    // if relevantWeights is empty or all zeros, we default to giving a common (1) item
    // rarity 0 items will appear in the drop pool regardless of this roll
    if (std::none_of(relevantWeights.begin(), relevantWeights.end(), [](int w) { return w > 0; }))
        return {1};
    return relevantWeights;
}

static int getRarity(int crateId, int itemSetId) {
    const auto weights = crateRarityWeights(crateId, itemSetId);
    return weights.empty() ? -1 : Rand::randWeighted(weights) + 1;
}

static std::vector<std::pair<int, ItemReference*>> crateCandidates(
    int itemSetId, int rarity, int playerGender, std::vector<int>& itemWeights) {
    ItemSet& itemSet = Items::ItemSets[itemSetId];

    // collect valid items that match the rarity and gender (if not ignored)
    std::vector<std::pair<int, ItemReference*>> validItems;

    for (int itemReferenceId : itemSet.itemReferenceIds) {
        if (Items::ItemReferences.find(itemReferenceId) == Items::ItemReferences.end()) {
            std::cout << "[WARN] Item reference " << itemReferenceId << " in item set type "
                      << itemSetId << " was not found, skipping..." << std::endl;
            continue;
        }

        ItemReference* item = &Items::ItemReferences[itemReferenceId];

        // alter rarity
        int itemRarity = (itemSet.alterRarityMap.find(itemReferenceId) == itemSet.alterRarityMap.end())
            ? item->rarity
            : itemSet.alterRarityMap[itemReferenceId];

        // if rarity doesn't match the selected one, exclude item
        // rarity 0 bypasses this step for an individual item
        if (!itemSet.ignoreRarity && itemRarity != 0 && itemRarity != rarity)
            continue;

        // alter rarity
        int itemGender = (itemSet.alterGenderMap.find(itemReferenceId) == itemSet.alterGenderMap.end())
            ? item->gender
            : itemSet.alterGenderMap[itemReferenceId];

        // if gender is incorrect, exclude item
        // gender 0 bypasses this step for an individual item
        if (!itemSet.ignoreGender && itemGender != 0 && itemGender != playerGender)
            continue;

        validItems.push_back(std::make_pair(itemReferenceId, item));
    }

    if (validItems.empty()) {
        std::cout << "[WARN] Set ID " << itemSetId << " Rarity " << rarity << " contains no valid items" << std::endl;
        return {};
    }

    // initialize all weights as the default weight for all item slots
    itemWeights.assign(validItems.size(), itemSet.defaultItemWeight);

    if (!itemSet.alterItemWeightMap.empty()) {
        for (int i = 0; i < validItems.size(); i++) {
            int itemReferenceId = validItems[i].first;

            if (itemSet.alterItemWeightMap.find(itemReferenceId) == itemSet.alterItemWeightMap.end())
                continue;

            int weight = itemSet.alterItemWeightMap[itemReferenceId];
            // allow 0 weights for convenience
            if (weight > -1)
                itemWeights[i] = weight;
        }
    }

    if (std::none_of(itemWeights.begin(), itemWeights.end(), [](int w) { return w > 0; }))
        return {};
    return validItems;
}

static int getCrateItem(sItemBase* result, int itemSetId, int rarity, int playerGender) {
    std::vector<int> itemWeights;
    const auto validItems = crateCandidates(itemSetId, rarity, playerGender, itemWeights);
    if (validItems.empty())
        return -1;
    int chosenIndex = Rand::randWeighted(itemWeights);
    ItemReference* item = validItems[chosenIndex].second;

    result->iID = item->itemId;
    result->iType = item->type;
    result->iOpt = 1;

    return 0;
}

constexpr int RACING_CRATE_COINS = 5;

static std::vector<sItemBase> specialCrateContents(int crateId, int level) {
    switch (crateId) {
    case 2262:
        return level <= 2 ? std::vector<sItemBase>{{7,153,1,0},{7,154,1,0}}
            : std::vector<sItemBase>{{7,156,1,0},{7,157,1,0}};
    case 2263:
        return {{7,186,1,0},{7,187,1,0},{7,188,1,0}};
    case 2264:
        return {{9,2265,1,0},{9,2262,1,0},{9,2263,1,0},
            {7,185,1,0},{7,128,1,0},{7,131,1,0},{7,192,1,0}};
    case 2265:
        return {{10,1,1,0},{10,4,1,0},{10,7,1,0},{10,2,1,0},{10,3,1,0},
            {10,5,1,0},{10,6,1,0},{10,8,1,0},{10,9,1,0},{10,13,1,0}};
    case 2266:
        return {{7,119,3,0},{7,120,3,0},{7,121,3,0},{7,160,1,0},
            {7,185,1,0},{7,186,1,0},{7,187,1,0},{7,188,1,0}};
    case 2268:
        return {{7,119,3,0},{7,120,3,0},{7,121,3,0},{7,128,1,0},
            {7,129,1,0},{7,131,1,0},{7,160,1,0},{7,185,1,0},
            {7,186,1,0},{7,187,1,0},{7,188,1,0},{7,189,1,0}};
    default:
        return {};
    }
}

std::vector<sItemBase> Items::getCrateContents(int crateId, int gender, int level) {
    if (crateId <= 0 || getItemData(crateId, 9) == nullptr)
        return {};
    auto contents = specialCrateContents(crateId, level);
    if (crateId == 2264)
        contents.push_back({7,161,RACING_CRATE_COINS,0});
    if (!contents.empty())
        return contents;
    auto crate = Crates.find(crateId);
    bool fallback = crate == Crates.end() || !ItemSets.count(crate->second.itemSetId);
    std::set<std::pair<int, int>> seen;
    if (!fallback) {
        const auto rarities = crateRarityWeights(crateId, crate->second.itemSetId);
        fallback = rarities.empty();
        for (size_t rarity = 0; rarity < rarities.size(); ++rarity) {
            if (rarities[rarity] <= 0)
                continue;
            std::vector<int> weights;
            const auto candidates = crateCandidates(crate->second.itemSetId,
                static_cast<int>(rarity + 1), gender, weights);
            fallback = fallback || candidates.empty();
            for (size_t i = 0; i < candidates.size(); ++i) {
                const auto* item = candidates[i].second;
                if (weights[i] <= 0 || !seen.insert({item->type, item->itemId}).second)
                    continue;
                contents.push_back({static_cast<int16_t>(item->type),
                    static_cast<int16_t>(item->itemId), 1, 0});
            }
        }
    }
    if (fallback) {
        for (int id = GENERALITEM_GUMBALL_ADAPTIUM; id < GENERALITEM_GUMBALL_ADAPTIUM + 3; ++id)
            if (seen.insert({7,id}).second)
                contents.push_back({7,static_cast<int16_t>(id),1,0});
    }
    return contents;
}

static int getValidCrateId(int crateId) {
    // find the crate
    if (Items::Crates.find(crateId) == Items::Crates.end()) {
        std::cout << "[WARN] Crate " << crateId << " not found!" << std::endl;
        return -1;
    }

    return crateId;
}

static int getValidItemSetId(int crateId) {
    Crate& crate = Items::Crates[crateId];

    // find item set type
    if (Items::ItemSets.find(crate.itemSetId) == Items::ItemSets.end()) {
        std::cout << "[WARN] Crate " << crateId << " was assigned item set "
                  << crate.itemSetId << " which is invalid!" << std::endl;
        return -1;
    }

    return crate.itemSetId;
}

static void itemMoveHandler(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<sP_CL2FE_REQ_ITEM_MOVE*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr)
        return;
    auto itemAt = [](Player* p, int location, int slot) -> sItemBase* {
        if (slot < 0) return nullptr;
        switch ((SlotType)location) {
        case SlotType::EQUIP: return slot < AEQUIP_COUNT ? &p->Equip[slot] : nullptr;
        case SlotType::INVENTORY: return slot < AINVEN_COUNT ? &p->Inven[slot] : nullptr;
        case SlotType::BANK: return slot < ABANK_COUNT ? &p->Bank[slot] : nullptr;
        default: return nullptr;
        }
    };
    sItemBase* from = itemAt(player, request->eFrom, request->iFromSlotNum);
    sItemBase* to = itemAt(player, request->eTo, request->iToSlotNum);
    if (from == nullptr || to == nullptr)
        return;
    auto reply = [&] {
        INITSTRUCT(sP_FE2CL_PC_ITEM_MOVE_SUCC, response);
        response.eFrom = request->eFrom;
        response.iFromSlotNum = request->iFromSlotNum;
        response.FromSlotItem = *from;
        response.eTo = request->eTo;
        response.iToSlotNum = request->iToSlotNum;
        response.ToSlotItem = *to;
        auto wire = Reborn::toWire(response);
        sock->sendPacket(&wire, P_FE2CL_PC_ITEM_MOVE_SUCC, sizeof(wire));
    };
    if (settings::VERBOSITY > 2)
        std::cout << "[REBORN][ITEM_MOVE] player=" << player->iID
            << " fromLocation=" << request->eFrom << " fromSlot=" << request->iFromSlotNum
            << " toLocation=" << request->eTo << " toSlot=" << request->iToSlotNum << '\n';
    const bool locked = (request->eFrom == (int)SlotType::INVENTORY
            && RebornFeatures::isInventorySlotLocked(player, request->iFromSlotNum))
        || (request->eTo == (int)SlotType::INVENTORY
            && RebornFeatures::isInventorySlotLocked(player, request->iToSlotNum));
    const bool bank = request->eFrom == (int)SlotType::BANK || request->eTo == (int)SlotType::BANK;
    if (player->isTrading || player->HP <= 0 || locked || (bank && !authorizeBankMove(player))
        || from == to || from->iID == 0) {
        reply();
        return;
    }
    Player staged = *player;
    sItemBase* nextFrom = itemAt(&staged, request->eFrom, request->iFromSlotNum);
    sItemBase* nextTo = itemAt(&staged, request->eTo, request->iToSlotNum);
    Item* itemData = getItemData(from->iID, from->iType);
    const bool stack = itemData != nullptr && itemData->stackSize > 1
        && from->iType == to->iType && from->iID == to->iID
        && from->iTimeLimit == to->iTimeLimit && from->iOpt > 0
        && from->iOpt <= itemData->stackSize && to->iOpt > 0 && to->iOpt < itemData->stackSize;
    if (stack) {
        int count = std::min(from->iOpt, itemData->stackSize - to->iOpt);
        nextTo->iOpt += count;
        nextFrom->iOpt -= count;
        if (nextFrom->iOpt == 0) *nextFrom = {};
    } else {
        std::swap(*nextFrom, *nextTo);
    }
    const time_t swapNow = getTime();
    const bool weaponChange = staged.Equip[0].iID != player->Equip[0].iID
        || staged.Equip[0].iType != player->Equip[0].iType;
    if (weaponChange && weaponSwapCooling(player->lastWeaponChange, swapNow)) {
        reply();
        return;
    }
    auto validEquipment = [&](int location, int slot, const sItemBase& item) {
        if (location != (int)SlotType::EQUIP || item.iID == 0) return true;
        bool matches = (item.iType == 0 && (slot == 0 || slot == 7))
            || (item.iType >= 1 && item.iType <= 3 && slot == item.iType)
            || (item.iType == 4 && (slot == 4 || slot == 11))
            || (item.iType == 5 && (slot == 5 || slot == 9 || slot == 10))
            || (item.iType == 6 && slot == 6)
            || (item.iType == 10 && slot == EQUIP_SLOT_VEHICLE);
        Item* definition = getItemData(item.iID, item.iType);
        return matches && definition != nullptr && definition->level <= player->level
            && !isExpired(item, getTimestamp());
    };
    if (!validEquipment(request->eFrom, request->iFromSlotNum, *nextFrom)
        || !validEquipment(request->eTo, request->iToSlotNum, *nextTo)
        || !RebornFeatures::commitItemMove(&staged, request->eFrom, request->iFromSlotNum,
            request->eTo, request->iToSlotNum, stack)) {
        reply(); // Unchanged authority also releases the browser's pending move.
        return;
    }
    *player = staged;
    if (weaponChange)
        player->lastWeaponChange = swapNow;
    reply();
    for (int slot : {request->eFrom == (int)SlotType::EQUIP ? request->iFromSlotNum : -1,
                     request->eTo == (int)SlotType::EQUIP ? request->iToSlotNum : -1}) {
        if (slot < 0) continue;
        INITSTRUCT(sP_FE2CL_PC_EQUIP_CHANGE, change);
        change.iPC_ID = player->iID;
        change.iEquipSlotNum = slot;
        change.EquipSlotItem = player->Equip[slot];
        auto wire = Reborn::toWire(change);
        PlayerManager::sendToViewable(sock, &wire, P_FE2CL_PC_EQUIP_CHANGE, sizeof(wire));
    }
    if (player->Equip[EQUIP_SLOT_VEHICLE].iID == 0 && (player->iPCState & 8)) {
        INITSTRUCT(sP_FE2CL_PC_VEHICLE_OFF_SUCC, off);
        sock->sendPacket(off, P_FE2CL_PC_VEHICLE_OFF_SUCC);
        player->iPCState &= ~8;
        INITSTRUCT(sP_FE2CL_PC_STATE_CHANGE, state);
        state.iPC_ID = player->iID;
        state.iState = player->iPCState;
        PlayerManager::sendToViewable(sock, state, P_FE2CL_PC_STATE_CHANGE);
    }
    if (request->eFrom == (int)SlotType::EQUIP || request->eTo == (int)SlotType::EQUIP) {
        setItemStats(player);
        RebornFeatures::refreshPlayerStats(sock, player);
    }
    RebornFeatures::notifyItemDyes(sock, player);
}

static void itemDeleteHandler(CNSocket* sock, CNPacketData* data) {
    auto itemdel = (sP_CL2FE_REQ_PC_ITEM_DELETE*)data->buf;
    INITSTRUCT(sP_FE2CL_REP_PC_ITEM_DELETE_SUCC, resp);

    Player* plr = PlayerManager::getPlayer(sock);

    if (plr == nullptr || plr->HP <= 0 || plr->isTrading || itemdel->eIL != (int)SlotType::INVENTORY
        || itemdel->iSlotNum < 0 || itemdel->iSlotNum >= AINVEN_COUNT
        || plr->Inven[itemdel->iSlotNum].iID == 0
        || RebornFeatures::isInventorySlotLocked(plr, itemdel->iSlotNum))
        return;

    resp.eIL = itemdel->eIL;
    resp.iSlotNum = itemdel->iSlotNum;

    Player staged = *plr;
    staged.Inven[itemdel->iSlotNum] = {};
    if (!RebornFeatures::commitItemDeletion(&staged, itemdel->iSlotNum)) {
        Chat::sendServerMessage(sock, "Could not delete this item. Please try again.");
        return;
    }
    plr->Inven[itemdel->iSlotNum] = {};

    sock->sendPacket(resp, P_FE2CL_REP_PC_ITEM_DELETE_SUCC);
    RebornFeatures::notifyItemDyes(sock, plr);
}

static void useGumball(CNSocket* sock, CNPacketData* data) {
    auto request = (sP_CL2FE_REQ_ITEM_USE*)data->buf;
    Player* player = PlayerManager::getPlayer(sock);
    auto fail = [&] {
        INITSTRUCT(sP_FE2CL_REP_PC_ITEM_USE_FAIL, response);
        sock->sendPacket(response, P_FE2CL_REP_PC_ITEM_USE_FAIL);
    };
    if (player == nullptr || player->isTrading || player->HP <= 0 || request->eIL != 1
        || request->iSlotNum < 0 || request->iSlotNum >= AINVEN_COUNT
        || request->iNanoSlot < 0 || request->iNanoSlot >= 3
        || RebornFeatures::isInventorySlotLocked(player, request->iSlotNum)) {
        fail();
        return;
    }

    sItemBase gumball = player->Inven[request->iSlotNum];
    const int nanoID = player->equippedNanos[request->iNanoSlot];
    if (nanoID <= 0 || nanoID >= NANO_COUNT
        || player->Nanos[nanoID].iID != nanoID || gumball.iOpt <= 0 || gumball.iType != 7
        || (gumball.iTimeLimit != 0 && gumball.iTimeLimit <= getTimestamp())) {
        fail();
        return;
    }
    sNano nano = player->Nanos[nanoID];

    // sanity check, check if gumball type matches nano style
    int nanoStyle = Nanos::nanoStyle(nano.iID);
    if (!((gumball.iID == GENERALITEM_GUMBALL_ADAPTIUM && nanoStyle == 0) ||
        (  gumball.iID == GENERALITEM_GUMBALL_BLASTONS && nanoStyle == 1) ||
        (  gumball.iID == GENERALITEM_GUMBALL_COSMIX   && nanoStyle == 2))) {
        INITSTRUCT(sP_FE2CL_REP_PC_ITEM_USE_FAIL, response);
        sock->sendPacket(response, P_FE2CL_REP_PC_ITEM_USE_FAIL);
        return;
    }

    gumball.iOpt -= 1;
    if (gumball.iOpt == 0)
        gumball = {};

    size_t resplen = sizeof(Reborn::ItemUseSuccess) + sizeof(sSkillResult_Buff);

    // validate response packet
    if (!validOutVarPacket(sizeof(Reborn::ItemUseSuccess), 1, sizeof(sSkillResult_Buff))) {
        std::cout << "[WARN] bad sP_FE2CL_REP_PC_ITEM_USE_SUCC packet size" << std::endl;
        return;
    }

    uint8_t respbuf[CN_PACKET_BUFFER_SIZE];
    memset(respbuf, 0, resplen);

    Reborn::ItemUseSuccess *resp = (Reborn::ItemUseSuccess*)respbuf;
    sSkillResult_Buff *respdata = (sSkillResult_Buff*)(respbuf + sizeof(Reborn::ItemUseSuccess));
    resp->iPC_ID = player->iID;
    resp->eIL = 1;
    resp->iSlotNum = request->iSlotNum;
    resp->RemainItem = Reborn::toWire(gumball);
    resp->iTargetCnt = 1;
    resp->eST = (int32_t)SkillType::NANOSTIMPAK;
    resp->iSkillID = 144;

    int eCSB = ECSB_STIMPAKSLOT1 + request->iNanoSlot;

    respdata->eCT = 1;
    respdata->iID = player->iID;
    respdata->iConditionBitFlag = CSB_FROM_ECSB(eCSB);

    auto skill = Abilities::SkillTable.find(144);
    if (skill == Abilities::SkillTable.end() || skill->second.durationTime[0] <= 0) {
        fail();
        return;
    }
    int durationMilliseconds = skill->second.durationTime[0] * 100;
    Player staged = *player;
    staged.Inven[request->iSlotNum] = gumball;
    if (!Database::updatePlayer(&staged)) {
        fail();
        return;
    }
    player->Inven[request->iSlotNum] = gumball;
    BuffStack gumballBuff = {
        durationMilliseconds / MS_PER_PLAYER_TICK,
        0,
        sock,
        BuffClass::CASH_ITEM // or BuffClass::ITEM?
    };
    player->addBuff(eCSB,
        [](EntityRef self, Buff* buff, int status, BuffStack* stack) {
            Buffs::timeBuffUpdate(self, buff, status, stack);
        },
        [](EntityRef self, Buff* buff, time_t currTime) {
            // no-op
        },
        &gumballBuff);

    sock->sendPacket((void*)&respbuf, P_FE2CL_REP_PC_ITEM_USE_SUCC, resplen);
}

static void useNanocomBooster(CNSocket* sock, CNPacketData* data) {
    // Guard against using nanocom boosters in before and including 0104
    // either path should be optimized by the compiler, effectively a no-op
    if (AEQUIP_COUNT < AEQUIP_COUNT_WITH_BOOSTERS) {
        std::cout << "[WARN] Nanocom Booster use not supported in this version" << std::endl;
        INITSTRUCT(sP_FE2CL_REP_PC_ITEM_USE_FAIL, respFail);
        sock->sendPacket(respFail, P_FE2CL_REP_PC_ITEM_USE_FAIL);
        return;
    }

    auto request = (sP_CL2FE_REQ_ITEM_USE*)data->buf;
    Player* player = PlayerManager::getPlayer(sock);
    sItemBase item = player->Inven[request->iSlotNum];

    // decide on the booster to activate
    std::vector<int16_t> boosterIDs;
    switch(item.iID) {
    case GENERALITEM_FUSION_HUNTER_BOOSTER:
    case GENERALITEM_IZ_RACER_BOOSTER:
    case GENERALITEM_QUESTER_BOOSTER:
        boosterIDs.push_back(item.iID);
        break;
    case GENERALITEM_SUPER_BOOSTER_DX:
        boosterIDs.push_back(GENERALITEM_FUSION_HUNTER_BOOSTER);
        boosterIDs.push_back(GENERALITEM_IZ_RACER_BOOSTER);
        boosterIDs.push_back(GENERALITEM_QUESTER_BOOSTER);
        break;
    }

    // consume item
    item.iOpt -= 1;
    if (item.iOpt == 0)
        item = {};

    // client wants to subtract server time in seconds from the time limit for display purposes
    int32_t timeLimitDisplayed = (getTime() / 1000UL) + NANOCOM_BOOSTER_DURATION;
    // in actuality we will use the timestamp of booster activation to the item time limit similar to vehicles
    // and this is how it will be saved to the database
    int32_t timeLimit = getTimestamp() + NANOCOM_BOOSTER_DURATION;

    // give item(s) to inv slots
    for (int16_t itemID : boosterIDs) {
        sItemBase boosterItem = { 7, itemID, 1, timeLimitDisplayed };

        // quester 155 -> 9, hunter 153 -> 10, racer 154 -> 11
        int slot = 9 + ((itemID - GENERALITEM_FUSION_HUNTER_BOOSTER + 1) % 3);

        // give item to the equip slot
        INITSTRUCT(sP_FE2CL_REP_PC_GIVE_ITEM_SUCC, resp);
        resp.eIL = (int)SlotType::EQUIP;
        resp.iSlotNum = slot;
        resp.Item = boosterItem;
        Reborn::GiveItemSuccess wireGive = Reborn::toWire(resp);
        sock->sendPacket(&wireGive, P_FE2CL_REP_PC_GIVE_ITEM_SUCC, sizeof(wireGive));

        // inform client of equip change (non visible so it's okay to just send to the player)
        INITSTRUCT(sP_FE2CL_PC_EQUIP_CHANGE, equipChange);
        equipChange.iPC_ID = player->iID;
        equipChange.iEquipSlotNum = slot;
        equipChange.EquipSlotItem = boosterItem;
        Reborn::EquipChange wireEquipChange = Reborn::toWire(equipChange);
        sock->sendPacket(&wireEquipChange, P_FE2CL_PC_EQUIP_CHANGE, sizeof(wireEquipChange));

        boosterItem.iTimeLimit = timeLimit;
        // should replace existing booster in slot if it exists, i.e. you can refresh your boosters
        player->Equip[slot] = boosterItem;
    }

    // send item use success packet
    INITSTRUCT(sP_FE2CL_REP_PC_ITEM_USE_SUCC, respUse);
    respUse.iPC_ID = player->iID;
    respUse.eIL = (int)SlotType::INVENTORY;
    respUse.iSlotNum = request->iSlotNum;
    respUse.RemainItem = item;
    Reborn::ItemUseSuccess wireUse = {};
    wireUse.iPC_ID = respUse.iPC_ID;
    wireUse.eIL = respUse.eIL;
    wireUse.iSlotNum = respUse.iSlotNum;
    wireUse.RemainItem = Reborn::toWire(respUse.RemainItem);
    wireUse.iSkillID = respUse.iSkillID;
    wireUse.eST = respUse.eST;
    wireUse.iTargetCnt = respUse.iTargetCnt;
    sock->sendPacket(&wireUse, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(wireUse));

    // update inventory serverside
    player->Inven[request->iSlotNum] = item;
}

static void itemUseHandler(CNSocket* sock, CNPacketData* data) {
    auto request = (sP_CL2FE_REQ_ITEM_USE*)data->buf;
    Player* player = PlayerManager::getPlayer(sock);

    if (request->iSlotNum < 0 || request->iSlotNum >= AINVEN_COUNT)
        return; // sanity check

    sItemBase item = player->Inven[request->iSlotNum];

    // sanity check, check the item exists and has correct iType
    if (!(item.iOpt > 0 && item.iType == 7)) {
        INITSTRUCT(sP_FE2CL_REP_PC_ITEM_USE_FAIL, response);
        sock->sendPacket(response, P_FE2CL_REP_PC_ITEM_USE_FAIL);
        return;
    }

    // Reborn's custom consumables (remote services and persisted Nanocom
    // boosters) use the normal item-use request, but require the extension
    // response/state packets implemented by RebornFeatures.  This dispatch
    // must happen before the legacy hard-coded switch below; otherwise the
    // client opens its modal wait overlay and never receives a matching
    // success packet.
    if (RebornFeatures::handleGeneralItemUse(sock, data, item.iID))
        return;

    /*
     * TODO: In the XDT, there are subtypes for general-use items
     * (m_pGeneralItemTable -> m_pItemData-> m_iItemType) that
     * determine their behavior. It would be better to load these
     * and use them in this switch, rather than hardcoding by IDs.
     */

    switch(item.iID) {
    case GENERALITEM_GUMBALL_ADAPTIUM:
    case GENERALITEM_GUMBALL_BLASTONS:
    case GENERALITEM_GUMBALL_COSMIX:
        useGumball(sock, data);
        break;
    case GENERALITEM_FUSION_HUNTER_BOOSTER:
    case GENERALITEM_IZ_RACER_BOOSTER:
    case GENERALITEM_QUESTER_BOOSTER:
    case GENERALITEM_SUPER_BOOSTER_DX:
        // Legacy boosters used slots 9-11, which are cosmetics in Reborn.
        // Refuse these obsolete IDs instead of overwriting a face or hat.
        {
            INITSTRUCT(sP_FE2CL_REP_PC_ITEM_USE_FAIL, response);
            sock->sendPacket(response, P_FE2CL_REP_PC_ITEM_USE_FAIL);
        }
        break;
    default:
        INITSTRUCT(sP_FE2CL_REP_PC_ITEM_USE_FAIL, response);
        sock->sendPacket(response, P_FE2CL_REP_PC_ITEM_USE_FAIL);
        break;
    }
}

static void itemBankOpenHandler(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    auto* request = reinterpret_cast<Reborn::BankOpenRequest*>(data->buf);

    const time_t now = getTime();
    const bool remoteAuthorized = plr != nullptr
        && plr->remoteBankSlot >= 0
        && plr->remoteBankInstance == plr->instanceID
        && plr->remoteBankExpiresAt > now;

    // A remote-bank item grants exactly one short-lived open attempt.
    if (plr != nullptr) {
        plr->remoteBankSlot = -1;
        plr->remoteBankInstance = 0;
        plr->remoteBankExpiresAt = 0;
    }

    const bool localAuthorized = plr != nullptr && request->iPC_ID == plr->iID
        && request->iNPC_ID > 0 && isNearBankNPC(plr, request->iNPC_ID);
    if (plr == nullptr || request->iPC_ID != plr->iID
        || (!localAuthorized && !remoteAuthorized)) {
        clearBankSession(plr);
        INITSTRUCT(sP_FE2CL_REP_PC_BANK_OPEN_FAIL, fail);
        fail.iErrorCode = 1;
        sock->sendPacket(fail, P_FE2CL_REP_PC_BANK_OPEN_FAIL);
        return;
    }

    plr->activeBankNpcId = localAuthorized ? request->iNPC_ID : 0;
    plr->activeBankInstance = plr->instanceID;
    plr->activeBankExpiresAt = now + BANK_SESSION_TTL_MS;

    Reborn::BankOpenSuccess resp = {};
    for (int i = 0; i < ABANK_COUNT; i++) {
        resp.aBank[i] = Reborn::toWire(plr->Bank[i]);
    }
    resp.iExtraBank = 1;
    sock->sendPacket(&resp, P_FE2CL_REP_PC_BANK_OPEN_SUCC, sizeof(resp));
}

static void itemBankCloseHandler(CNSocket* sock, CNPacketData* data) {
    Player* player = PlayerManager::getPlayer(sock);
    auto* request = reinterpret_cast<sP_CL2FE_REQ_PC_BANK_CLOSE*>(data->buf);
    if (player == nullptr || request->iPC_ID != player->iID)
        return;

    clearBankSession(player);
    INITSTRUCT(sP_FE2CL_REP_PC_BANK_CLOSE_SUCC, response);
    response.iPC_ID = player->iID;
    sock->sendPacket(response, P_FE2CL_REP_PC_BANK_CLOSE_SUCC);
}

static void chestOpenHandler(CNSocket *sock, CNPacketData *data) {
    auto pkt = (Reborn::ChestOpenRequest*)data->buf;

    // The Reborn client puts the inventory behind a modal input blocker while
    // waiting for either CHEST_OPEN_SUCC or CHEST_OPEN_FAIL.  A rapid double
    // click can queue a second request after the first request has already
    // replaced the crate slot with its reward.  Always answer that stale
    // request; silently returning leaves the inventory permanently locked.
    sP_FE2CL_REP_ITEM_CHEST_OPEN_FAIL fail = {};
    fail.iSlotNum = pkt->iSlotNum;
    fail.iErrorCode = 1;

    // sanity check
    if (pkt->eIL != 1 || pkt->iSlotNum < 0 || pkt->iSlotNum >= AINVEN_COUNT) {
        sock->sendPacket(fail, P_FE2CL_REP_ITEM_CHEST_OPEN_FAIL);
        return;
    }

    Player *plr = PlayerManager::getPlayer(sock);
    if (plr == nullptr || plr->isTrading || RebornFeatures::isInventorySlotLocked(plr, pkt->iSlotNum)) {
        sock->sendPacket(fail, P_FE2CL_REP_ITEM_CHEST_OPEN_FAIL);
        return;
    }

    sItemBase *chest = &plr->Inven[pkt->iSlotNum];

    if (chest->iType != 9 || chest->iID <= 0 || chest->iOpt <= 0
        || Items::isExpired(*chest, getTimestamp())
        || pkt->ChestItem.iType != chest->iType || pkt->ChestItem.iID != chest->iID
        || pkt->ChestItem.iOpt != chest->iOpt) {
        sock->sendPacket(fail, P_FE2CL_REP_ITEM_CHEST_OPEN_FAIL);
        return;
    }

    const sItemBase originalCrate = *chest;
    int openedCrateId = chest->iID;

#ifdef ACADEMY
    // check if chest isn't a nano capsule
    if (NanoCapsules.find(chest->iID) != NanoCapsules.end())
        return nanoCapsuleHandler(sock, pkt->iSlotNum, chest);
#endif

    // chest opening acknowledgement packet
    INITSTRUCT(sP_FE2CL_REP_ITEM_CHEST_OPEN_SUCC, resp);
    resp.iSlotNum = pkt->iSlotNum;

    // Publish the consumed crate, random reward and optional racing coins as
    // final slot contents. Rewards may merge into existing inventory stacks.
    constexpr size_t maxResplen = sizeof(Reborn::RewardItem)
        + 3 * sizeof(Reborn::ItemReward);
    static_assert(maxResplen <= CN_PACKET_BODY_SIZE,
        "stacked-crate reward must fit in one protocol frame");

    uint8_t respbuf[maxResplen];
    Reborn::RewardItem *reward = (Reborn::RewardItem *)respbuf;
    Reborn::ItemReward *item = (Reborn::ItemReward *)(respbuf + sizeof(Reborn::RewardItem));

    // don't forget to zero the buffer!
    memset(respbuf, 0, maxResplen);

    // maintain stats
    reward->m_iCandy = plr->money;
    reward->m_iFusionMatter = plr->fusionmatter;
    reward->iFatigue = 100; // prevents warning message
    reward->iFatigue_Level = 1;
    reward->m_iBatteryN = plr->batteryN;
    reward->m_iBatteryW = plr->batteryW;

    int validItemSetId = -1, rarity = -1, ret = -1;
    sItemBase nativeItem = {};
    const int rewardLevel = originalCrate.iTimeLimit > 0 && originalCrate.iTimeLimit <= 36
        ? originalCrate.iTimeLimit : plr->level;
    const auto special = specialCrateContents(openedCrateId, rewardLevel);
    if (!special.empty()) {
        nativeItem = special[Rand::rand(static_cast<int>(special.size()))];
        if (openedCrateId == 2262)
            nativeItem.iOpt = 1 + Rand::rand(3);
    }

    bool failing = false;
    if (nativeItem.iID == 0) {
        const int validCrateId = getValidCrateId(openedCrateId);
        if (validCrateId >= 0)
            validItemSetId = getValidItemSetId(validCrateId);
        if (validItemSetId >= 0)
            rarity = getRarity(validCrateId, validItemSetId);
        if (rarity >= 0)
            ret = getCrateItem(&nativeItem, validItemSetId, rarity, plr->PCStyle.iGender);
        failing = ret < 0;
    }

    // if we failed to open a crate, at least give the player a gumball (suggested by Jade)
    if (failing) {
        nativeItem.iType = 7;
        nativeItem.iID = GENERALITEM_GUMBALL_ADAPTIUM + Rand::rand(3);
        nativeItem.iOpt = 1;

        std::cout << "[WARN] Crate open failed, giving a Gumball..." << std::endl;
    }
    // Consume exactly one crate. A stacked source remains in place and must be
    // sent back to the client alongside the reward destination update.
    sItemBase remainingCrate = originalCrate;
    remainingCrate.iOpt--;
    if (remainingCrate.iOpt <= 0)
        remainingCrate = {};
    Player staged = *plr;
    staged.Inven[pkt->iSlotNum] = remainingCrate;

    int rewardSlot = Items::addItem(&staged, nativeItem);
    if (rewardSlot < 0) {
        // A non-empty crate stack cannot double as the reward slot. Keep the
        // operation atomic when the rest of the inventory is full.
        sock->sendPacket(fail, P_FE2CL_REP_ITEM_CHEST_OPEN_FAIL);
        if (settings::VERBOSITY > 1)
            std::cout << "[REBORN][CHEST] Open rejected: no reward slot for stacked crate "
                      << openedCrateId << " player=" << plr->iID << '\n';
        return;
    }
    int coinSlot = -1;
    if (openedCrateId == 2264) {
        coinSlot = Items::addItem(&staged, {7,161,RACING_CRATE_COINS,0});
        if (coinSlot < 0) {
            sock->sendPacket(fail, P_FE2CL_REP_ITEM_CHEST_OPEN_FAIL);
            return;
        }
    }

    const auto appendSlot = [&](int slot, bool notify) {
        auto& row = item[reward->iItemCnt++];
        row.iSlotNum = slot;
        row.eIL = 1;
        row.iNotify = notify;
        row.sItem = Reborn::toWire(staged.Inven[slot]);
    };
    if (pkt->iSlotNum != rewardSlot && pkt->iSlotNum != coinSlot)
        appendSlot(pkt->iSlotNum, false);
    appendSlot(rewardSlot, true);
    if (coinSlot >= 0)
        appendSlot(coinSlot, true);
    const size_t resplen = sizeof(Reborn::RewardItem)
        + reward->iItemCnt * sizeof(Reborn::ItemReward);

    if (!Database::updatePlayer(&staged)) {
        sock->sendPacket(fail, P_FE2CL_REP_ITEM_CHEST_OPEN_FAIL);
        return;
    }
    std::copy(std::begin(staged.Inven), std::end(staged.Inven), std::begin(plr->Inven));

    // transmit item
    if (settings::VERBOSITY > 2)
        std::cout << "[REBORN][CHEST] player=" << plr->iID
                  << " crate=" << openedCrateId
                  << " slot=" << pkt->iSlotNum
                  << " rewardType=" << nativeItem.iType
                  << " rewardId=" << nativeItem.iID
                  << " rewardOpt=" << nativeItem.iOpt
                  << " cratesRemaining=" << remainingCrate.iOpt << '\n';
    sock->sendPacket((void*)respbuf, P_FE2CL_REP_REWARD_ITEM, resplen);

    // transmit chest opening acknowledgement packet
    sock->sendPacket(resp, P_FE2CL_REP_ITEM_CHEST_OPEN_SUCC);
    RebornFeatures::onCrateOpened(sock);
}

// TODO: use this in cleaned up Items
int Items::findFreeSlot(Player *plr) {
    int i;
    const int cap = std::min(AINVEN_COUNT, 50 + RebornFeatures::extraBagSlots(plr));

    for (i = 0; i < cap; i++)
        if (plr->Inven[i].iType == 0 && plr->Inven[i].iID == 0 && plr->Inven[i].iOpt == 0)
            return i;

    // not found
    return -1;
}

int Items::findSlotForItem(Player* plr, const sItemBase& item) {
    Item* data = getItemData(item.iID, item.iType);
    int maxStack = data == nullptr ? 1 : std::max(1, data->stackSize);
    const int cap = std::min(AINVEN_COUNT, 50 + RebornFeatures::extraBagSlots(plr));
    if (maxStack > 1 && (item.iTimeLimit == 0
        || (item.iType == 9 && item.iTimeLimit > 0 && item.iTimeLimit <= 36))) {
        for (int i = 0; i < cap; i++) {
            const sItemBase& current = plr->Inven[i];
            if (current.iType == item.iType && current.iID == item.iID
                && current.iTimeLimit == item.iTimeLimit && current.iOpt + item.iOpt <= maxStack)
                return i;
        }
    }
    return findFreeSlot(plr);
}

int Items::addItem(Player* plr, const sItemBase& item, sItemBase* resultingItem) {
    int slot = findSlotForItem(plr, item);
    if (slot < 0)
        return -1;
    sItemBase& current = plr->Inven[slot];
    if (current.iID == item.iID && current.iType == item.iType && current.iTimeLimit == item.iTimeLimit)
        current.iOpt += item.iOpt;
    else
        current = item;
    if (resultingItem != nullptr)
        *resultingItem = current;
    return slot;
}

Item* Items::getItemData(int32_t id, int32_t type) {
    if(ItemData.find(std::make_pair(id, type)) !=  ItemData.end())
        return &ItemData[std::make_pair(id, type)];
    return nullptr;
}

bool Items::isExpired(const sItemBase& item, int64_t now) {
    // Reborn stores the level at which a crate was won in this field.
    if (item.iType == 9 && item.iTimeLimit > 0 && item.iTimeLimit <= 36)
        return false;
    if (item.iType == 10)
        return false;
    return item.iTimeLimit != 0 && item.iTimeLimit <= now;
}

size_t Items::checkAndRemoveExpiredItems(CNSocket* sock, Player* player) {
    int32_t currentTime = getTimestamp();
    auto keepVehicles = [](sItemBase* slots, int count) {
        for (int i = 0; i < count; i++)
            if (slots[i].iType == 10) slots[i].iTimeLimit = 0;
    };
    keepVehicles(player->Equip, AEQUIP_COUNT);
    keepVehicles(player->Inven, AINVEN_COUNT);
    keepVehicles(player->Bank, ABANK_COUNT);

    // if there are expired items in bank just remove them silently
    if (settings::REMOVEEXPIREDITEMSFROMBANK) {
        for (int i = 0; i < ABANK_COUNT; i++) {
            if (isExpired(player->Bank[i], currentTime)) {
                memset(&player->Bank[i], 0, sizeof(sItemBase));
            }
        }
    }

    // collect items to remove and data for the packet
    std::vector<sItemBase*> toRemove;
    std::vector<sTimeLimitItemDeleteInfo2CL> itemData;

    // equipped items
    for (int i = 0; i < AEQUIP_COUNT; i++) {
        if (player->Equip[i].iOpt > 0 && isExpired(player->Equip[i], currentTime)) {
            toRemove.push_back(&player->Equip[i]);
            itemData.push_back({ (int)SlotType::EQUIP, i });
        }
    }
    // inventory
    for (int i = 0; i < AINVEN_COUNT; i++) {
        if (isExpired(player->Inven[i], currentTime)) {
            toRemove.push_back(&player->Inven[i]);
            itemData.push_back({ (int)SlotType::INVENTORY, i });
        }
    }

    if (itemData.empty())
        return 0;

    // prepare packet containing all expired items to delete
    // this is expected for academy
    // pre-academy only checks the first item in the packet
    if (!validOutVarPacket(sizeof(sP_FE2CL_PC_DELETE_TIME_LIMIT_ITEM),
            itemData.size(), sizeof(sTimeLimitItemDeleteInfo2CL))) {
        std::cerr << "[ERROR] Refusing oversized expired-item response" << std::endl;
        return 0;
    }
    const size_t resplen = sizeof(sP_FE2CL_PC_DELETE_TIME_LIMIT_ITEM)
        + sizeof(sTimeLimitItemDeleteInfo2CL) * itemData.size();
    uint8_t respbuf[CN_PACKET_BODY_SIZE];
    memset(respbuf, 0, CN_PACKET_BODY_SIZE);

    auto packet = (sP_FE2CL_PC_DELETE_TIME_LIMIT_ITEM*)respbuf;

    for (size_t i = 0; i < itemData.size(); i++) {
        auto itemToDeletePtr = (sTimeLimitItemDeleteInfo2CL*)(
            respbuf + sizeof(sP_FE2CL_PC_DELETE_TIME_LIMIT_ITEM) + sizeof(sTimeLimitItemDeleteInfo2CL) * i
        );
        itemToDeletePtr->eIL = itemData[i].eIL;
        itemToDeletePtr->iSlotNum = itemData[i].iSlotNum;
        packet->iItemListCount++;
    }

    sock->sendPacket((void*)&respbuf, P_FE2CL_PC_DELETE_TIME_LIMIT_ITEM, resplen);

    // delete items serverside and send unequip packets
    for (size_t i = 0; i < itemData.size(); i++) {
        sItemBase* item = toRemove[i];
        memset(item, 0, sizeof(sItemBase));

        // send item delete success packet
        // required for pre-academy builds
        INITSTRUCT(sP_FE2CL_REP_PC_ITEM_DELETE_SUCC, itemDelete);
        itemDelete.eIL = itemData[i].eIL;
        itemDelete.iSlotNum = itemData[i].iSlotNum;
        sock->sendPacket(itemDelete, P_FE2CL_REP_PC_ITEM_DELETE_SUCC);

        // also update item equips if needed
        if (itemData[i].eIL == (int)SlotType::EQUIP) {
            INITSTRUCT(sP_FE2CL_PC_EQUIP_CHANGE, equipChange);
            equipChange.iPC_ID = player->iID;
            equipChange.iEquipSlotNum = itemData[i].iSlotNum;
            Reborn::EquipChange wireEquipChange = Reborn::toWire(equipChange);
            sock->sendPacket(&wireEquipChange, P_FE2CL_PC_EQUIP_CHANGE, sizeof(wireEquipChange));
        }
    }

    // exit vehicle if player no longer has one equipped (function checks pcstyle)
    if (player->Equip[EQUIP_SLOT_VEHICLE].iID == 0)
        PlayerManager::exitPlayerVehicle(sock, nullptr);

    return itemData.size();
}

void Items::setItemStats(Player* plr) {
    const auto& growth = Missions::AvatarGrowth[std::clamp(plr->level, 1, 36)];
    plr->pointDamage = plr->groupDamage = (growth.at("m_iAccuracy").get<int>() + growth.at("m_iPower").get<int>()) / 2;
    plr->defense = growth.at("m_iDodge").get<int>() + growth.at("m_iProtection").get<int>();
    plr->maxHP = growth.at("m_iMaxHP").get<int>() + (16 + 4 * plr->level) / 2;
    plr->fireRate = 0;
    for (int i = 0; i < AEQUIP_COUNT; i++) {
        if (i == 7 || i == 8 || plr->Equip[i].iID <= 0)
            continue;
        const Item* item = getItemData(plr->Equip[i].iID, plr->Equip[i].iType);
        if (item == nullptr || item->level > plr->level)
            continue;
        int enchant = std::max(0, (plr->Equip[i].iOpt & 0xffff) - 1);
        double multiplier = 1 + std::min(enchant, 10) / 9.0;
        auto scaled = [multiplier](int stat) { return (int)std::floor(stat * multiplier + 0.5); };
        plr->pointDamage += scaled(item->pointDamage);
        plr->groupDamage += scaled(item->groupDamage);
        plr->defense += scaled(item->defense);
        plr->maxHP += scaled(item->health);
        plr->fireRate += item->fireRate;
    }
    auto bonuses = RebornFeatures::statBonuses(plr);
    plr->pointDamage += bonuses[0];
    plr->groupDamage += bonuses[1];
    plr->defense += bonuses[2];
    plr->maxHP += bonuses[3];
    plr->HP = std::min(plr->HP, plr->maxHP);
}

// HACK: work around the invisible weapon bug
// TODO: I don't think this makes a difference at all? Check and remove, if necessary.
void Items::updateEquips(CNSocket* sock, Player* plr) {
    for (int i = 0; i < 4; i++) {
        INITSTRUCT(sP_FE2CL_PC_EQUIP_CHANGE, resp);

        resp.iPC_ID = plr->iID;
        resp.iEquipSlotNum = i;
        resp.EquipSlotItem = plr->Equip[i];

        Reborn::EquipChange wireResp = Reborn::toWire(resp);
        PlayerManager::sendToViewable(sock, &wireResp, P_FE2CL_PC_EQUIP_CHANGE, sizeof(wireResp));
    }
}

static void getMobDrop(sItemBase* reward, const std::vector<int>& weights, const std::vector<int>& crateIds, int rolled) {
    int chosenIndex = choice(weights, rolled);

    reward->iType = 9;
    reward->iOpt = 1;
    reward->iID = crateIds[chosenIndex];
}

static int32_t calculateTaroReward(Player* plr, int baseAmount, int groupSize) {
    double bonus = plr->hasBuff(ECSB_REWARD_CASH) ? (Nanos::getNanoBoost(plr) ? 1.23 : 1.2) : 1.0;
    double groupEffect = settings::LESSTAROFMINGROUPDISABLED ? 1.0 : 1.0 / groupSize;
    return baseAmount * plr->rateT[RATE_SLOT_COMBAT] * bonus * groupEffect
        * RebornFeatures::mobTaroMultiplier(plr);
}

static int32_t calculateFMReward(Player* plr, int baseAmount, int levelDiff, int groupSize) {
    double scavenge = plr->hasBuff(ECSB_REWARD_BLOB) ? (Nanos::getNanoBoost(plr) ? 1.23 : 1.2) : 1.0;
    double boosterEffect = RebornFeatures::mobFMMultiplier(plr);

    // if player is within 1 level of the mob, FM is untouched
    double levelEffect = 1.0;
    // otherwise, follow the table below
    switch (std::clamp(levelDiff, -3, 6)) {
    case 6:
        // if player is 6 or more levels above mob, no FM is dropped
        levelEffect = 0.0;
        break;
    case 5:
        levelEffect = 0.25;
        break;
    case 4:
        levelEffect = 0.5;
        break;
    case 3:
        levelEffect = 0.75;
        break;
    case 2:
        levelEffect = 0.899;
        break;
    case -2:
        levelEffect = 1.1;
        break;
    case -3:
        // if player is 3 or more levels below mob, FM is 1.2x
        levelEffect = 1.2;
        break;
    }

    // if no group, FM is untouched
    double groupEffect = 1.0;
    // otherwise, follow the table below
    if (!settings::LESSTAROFMINGROUPDISABLED) {
        switch (groupSize) {
        case 2:
            groupEffect = 0.875;
            break;
        case 3:
            groupEffect = 0.75;
            break;
        case 4:
            // this case is more lenient
            groupEffect = 0.688;
            break;
        case 5:
            groupEffect = 0.65;
            break;
        case 6:
            groupEffect = 0.625;
            break;
        }
    }

    int32_t amount = baseAmount * plr->rateF[RATE_SLOT_COMBAT] * scavenge * levelEffect * groupEffect;
    amount *= boosterEffect;
    return amount;
}

static void giveSingleDrop(CNSocket *sock, Mob* mob, int mobDropId, const DropRoll& rolled, int groupSize) {
    Player *plr = PlayerManager::getPlayer(sock);

    constexpr size_t resplen = sizeof(Reborn::RewardItem) + sizeof(Reborn::ItemReward);
    static_assert(resplen <= CN_PACKET_BODY_SIZE,
        "single-drop reward must fit in one protocol frame");
    // we know it's only one trailing struct, so we can skip full validation

    uint8_t respbuf[resplen]; // not a variable length array, don't worry
    Reborn::RewardItem *reward = (Reborn::RewardItem *)respbuf;
    Reborn::ItemReward *item = (Reborn::ItemReward *)(respbuf + sizeof(Reborn::RewardItem));

    // don't forget to zero the buffer!
    memset(respbuf, 0, resplen);

    // sanity check
    if (Items::MobDrops.find(mobDropId) == Items::MobDrops.end()) {
        std::cout << "[WARN] Drop Type " << mobDropId << " was not found" << std::endl;
        return;
    }
    // find correct mob drop
    MobDrop& drop = Items::MobDrops[mobDropId];

    // use the keys to fetch data from other maps
    // sanity check
    if (Items::CrateDropChances.find(drop.crateDropChanceId) == Items::CrateDropChances.end()) {
        std::cout << "[WARN] Crate Drop Chance Object " << drop.crateDropChanceId << " was not found" << std::endl;
        return;
    }
    CrateDropChance& crateDropChance = Items::CrateDropChances[drop.crateDropChanceId];

    // sanity check
    if (Items::CrateDropTypes.find(drop.crateDropTypeId) == Items::CrateDropTypes.end()) {
        std::cout << "[WARN] Crate Drop Type Object " << drop.crateDropTypeId << " was not found" << std::endl;
        return;
    }
    std::vector<int>& crateDropType = Items::CrateDropTypes[drop.crateDropTypeId];

    // sanity check
    if (Items::MiscDropChances.find(drop.miscDropChanceId) == Items::MiscDropChances.end()) {
        std::cout << "[WARN] Misc Drop Chance Object " << drop.miscDropChanceId << " was not found" << std::endl;
        return;
    }
    MiscDropChance& miscDropChance = Items::MiscDropChances[drop.miscDropChanceId];

    // sanity check
    if (Items::MiscDropTypes.find(drop.miscDropTypeId) == Items::MiscDropTypes.end()) {
        std::cout << "[WARN] Misc Drop Type Object " << drop.miscDropTypeId << " was not found" << std::endl;
        return;
    }
    MiscDropType& miscDropType = Items::MiscDropTypes[drop.miscDropTypeId];

    if (rolled.taros % miscDropChance.taroDropChanceTotal < miscDropChance.taroDropChance) {
        int32_t taros = calculateTaroReward(plr, miscDropType.taroAmount, groupSize);
        plr->addCapped(CappedValueType::TAROS, taros);
    }
    if (rolled.fm % miscDropChance.fmDropChanceTotal < miscDropChance.fmDropChance) {
        int levelDifference = plr->level - mob->level;
        int32_t fm = calculateFMReward(plr, miscDropType.fmAmount, levelDifference, groupSize);
        plr->addCapped(CappedValueType::FUSIONMATTER, fm);
        Missions::updateFusionMatter(sock);
    }

    if (rolled.potions % miscDropChance.potionDropChanceTotal < miscDropChance.potionDropChance)
        plr->addCapped(CappedValueType::BATTERY_N, miscDropType.potionAmount);
    if (rolled.boosts % miscDropChance.boostDropChanceTotal < miscDropChance.boostDropChance)
        plr->addCapped(CappedValueType::BATTERY_W, miscDropType.boostAmount);

    // simple rewards
    reward->m_iCandy = plr->money;
    reward->m_iFusionMatter = plr->fusionmatter;
    reward->m_iBatteryN = plr->batteryN;
    reward->m_iBatteryW = plr->batteryW;
    reward->iFatigue = 100; // prevents warning message
    reward->iFatigue_Level = 1;
    reward->iItemCnt = 1; // remember to update resplen if you change this

    // no drop
    if (rolled.crate % crateDropChance.dropChanceTotal >= crateDropChance.dropChance) {
        reward->iItemCnt = 0;
        sock->sendPacket((void*)respbuf, P_FE2CL_REP_REWARD_ITEM, sizeof(Reborn::RewardItem));
    } else {
        // item reward
        sItemBase nativeItem = {};
        getMobDrop(&nativeItem, crateDropChance.crateTypeDropWeights, crateDropType, rolled.crateType);
        sItemBase resultingItem = {};
        int slot = Items::addItem(plr, nativeItem, &resultingItem);
        if (slot < 0) {
            reward->iItemCnt = 0;
            sock->sendPacket((void*)respbuf, P_FE2CL_REP_REWARD_ITEM, sizeof(Reborn::RewardItem));
            return;
        }
        item->sItem = Reborn::toWire(resultingItem);
        item->iSlotNum = slot;
        item->eIL = 1; // Inventory Location. 1 means player inventory.
        item->iNotify = 1;

        sock->sendPacket((void*)respbuf, P_FE2CL_REP_REWARD_ITEM, resplen);
    }
}

void Items::giveMobDrop(CNSocket *sock, Mob* mob, const DropRoll& rolled, const DropRoll& eventRolled, int groupSize) {
    // sanity check
    if (Items::MobToDropMap.find(mob->type) == Items::MobToDropMap.end()) {
        std::cout << "[WARN] Mob ID " << mob->type << " has no drops assigned" << std::endl;
        return;
    }
    // find mob drop id
    int mobDropId = Items::MobToDropMap[mob->type];

    giveSingleDrop(sock, mob, mobDropId, rolled, groupSize);

    if (settings::EVENTMODE != 0) {
        // sanity check
        if (Items::EventToDropMap.find(settings::EVENTMODE) == Items::EventToDropMap.end()) {
            std::cout << "[WARN] Event " << settings::EVENTMODE << " has no mob drop assigned" << std::endl;
            return;
        }
        // find mob drop id
        int eventMobDropId = Items::EventToDropMap[settings::EVENTMODE];

        giveSingleDrop(sock, mob, eventMobDropId, eventRolled, groupSize);
    }
}

static void quickSlotRegisterHandler(CNSocket* sock, CNPacketData* data) {
    auto* req = reinterpret_cast<sP_CL2FE_REQ_PC_REGIST_QUICK_SLOT*>(data->buf);
    Player* plr = PlayerManager::getPlayer(sock);

    if (plr == nullptr || req->iSlotNum < 0 || req->iSlotNum >= 8) {
        INITSTRUCT(sP_FE2CL_REP_PC_REGIST_QUICK_SLOT_FAIL, fail);
        fail.iErrorCode = 1;
        sock->sendPacket(fail, P_FE2CL_REP_PC_REGIST_QUICK_SLOT_FAIL);
        return;
    }

    bool clearing = req->iItemType == 0 && req->iItemID == 0;
    bool owned = clearing;
    if (!clearing) {
        for (int i = 0; i < AINVEN_COUNT; i++) {
            if (plr->Inven[i].iType == req->iItemType && plr->Inven[i].iID == req->iItemID) {
                owned = true;
                break;
            }
        }
    }

    if (!owned) {
        INITSTRUCT(sP_FE2CL_REP_PC_REGIST_QUICK_SLOT_FAIL, fail);
        fail.iErrorCode = 2;
        sock->sendPacket(fail, P_FE2CL_REP_PC_REGIST_QUICK_SLOT_FAIL);
        std::cout << "[REBORN][QUICKSLOT] rejected player=" << plr->iID
                  << " slot=" << req->iSlotNum << " type=" << req->iItemType
                  << " id=" << req->iItemID << " reason=item-not-owned" << std::endl;
        return;
    }

    plr->quickSlots[req->iSlotNum].iType = req->iItemType;
    plr->quickSlots[req->iSlotNum].iID = req->iItemID;
    RebornFeatures::saveQuickSlot(plr, req->iSlotNum);

    INITSTRUCT(sP_FE2CL_REP_PC_REGIST_QUICK_SLOT_SUCC, resp);
    resp.iSlotNum = req->iSlotNum;
    resp.iItemType = req->iItemType;
    resp.iItemID = req->iItemID;
    sock->sendPacket(resp, P_FE2CL_REP_PC_REGIST_QUICK_SLOT_SUCC);

    std::cout << "[REBORN][QUICKSLOT] player=" << plr->iID
              << " slot=" << req->iSlotNum << " type=" << req->iItemType
              << " id=" << req->iItemID << std::endl;
}

namespace {
struct EnchantCondition {
    int levelUntil;
    int stage;
    std::vector<int> types;
    int chance;
    int taros;
    int primaryID;
    int primaryCount;
    int secondaryID;
    int secondaryCount;
};

static bool validInventorySlot(int slot) {
    return slot >= 0 && slot < AINVEN_COUNT;
}

static void consumeStack(sItemBase& item, int count) {
    if (count <= 0)
        return;
    item.iOpt -= count;
    if (item.iOpt <= 0)
        item = {};
}

std::vector<EnchantCondition> enchantConditions;
int enchantBoosterPercent = 0;

static const EnchantCondition* getEnchantCondition(int itemType, int itemLevel, int stage) {
    const EnchantCondition* result = nullptr;
    for (const auto& rule : enchantConditions) {
        if (rule.stage == stage && itemLevel <= rule.levelUntil
            && std::find(rule.types.begin(), rule.types.end(), itemType) != rule.types.end()
            && (result == nullptr || rule.levelUntil < result->levelUntil))
            result = &rule;
    }
    return result;
}

static void sendEnchantFail(CNSocket* sock, const sP_CL2FE_REQ_PC_ITEM_ENCHANT& req, int error) {
    Reborn::ItemEnchantFail fail = {};
    fail.iErrorCode = error;
    fail.iEnchantItemSlot = req.iEnchantItemSlot;
    fail.iWeaponMaterialItemSlot = req.iWeaponMaterialItemSlot;
    fail.iDefenceMaterialItemSlot = req.iDefenceMaterialItemSlot;
    fail.iCashItemSlot1 = req.iCashItemSlot1;
    fail.iCashItemSlot2 = req.iCashItemSlot2;
    sock->sendPacket(&fail, P_FE2CL_REP_PC_ITEM_ENCHANT_FAIL, sizeof(fail));
}

static void itemEnchantHandler(CNSocket* sock, CNPacketData* data) {
    auto* req = reinterpret_cast<sP_CL2FE_REQ_PC_ITEM_ENCHANT*>(data->buf);
    Player* plr = PlayerManager::getPlayer(sock);
    if (plr == nullptr || plr->isTrading || !validInventorySlot(req->iEnchantItemSlot)
        || !validInventorySlot(req->iWeaponMaterialItemSlot)) {
        sendEnchantFail(sock, *req, 1);
        return;
    }

    std::set<int> usedSlots;
    for (int slot : {req->iEnchantItemSlot, req->iWeaponMaterialItemSlot,
        req->iDefenceMaterialItemSlot, req->iCashItemSlot1, req->iCashItemSlot2}) {
        if (slot == -1)
            continue;
        if (!validInventorySlot(slot) || !usedSlots.insert(slot).second
            || RebornFeatures::isInventorySlotLocked(plr, slot)) {
            sendEnchantFail(sock, *req, 6);
            return;
        }
    }
    Player staged = *plr;
    sItemBase& target = staged.Inven[req->iEnchantItemSlot];
    Item* targetData = Items::getItemData(target.iID, target.iType);
    int encodedLevel = target.iOpt & 0xffff;
    int stage = encodedLevel < 1 ? 1 : encodedLevel;
    if (target.iID == 0 || target.iType < 0 || target.iType > 3 || targetData == nullptr
        || targetData->level < 1 || stage > 10) {
        sendEnchantFail(sock, *req, 2);
        return;
    }

    const EnchantCondition* rule = getEnchantCondition(target.iType, targetData->level, stage);
    if (rule == nullptr) {
        sendEnchantFail(sock, *req, 2);
        return;
    }
    const EnchantCondition& condition = *rule;
    sItemBase& primary = staged.Inven[req->iWeaponMaterialItemSlot];
    if (primary.iType != 7 || primary.iID != condition.primaryID || primary.iOpt < condition.primaryCount) {
        sendEnchantFail(sock, *req, 3);
        return;
    }

    sItemBase* secondary = nullptr;
    if (condition.secondaryCount > 0) {
        if (!validInventorySlot(req->iDefenceMaterialItemSlot)
            || req->iDefenceMaterialItemSlot == req->iWeaponMaterialItemSlot) {
            sendEnchantFail(sock, *req, 4);
            return;
        }
        secondary = &staged.Inven[req->iDefenceMaterialItemSlot];
        if (secondary->iType != 7 || secondary->iID != condition.secondaryID
            || secondary->iOpt < condition.secondaryCount) {
            sendEnchantFail(sock, *req, 4);
            return;
        }
    }
    if (plr->money < condition.taros) {
        sendEnchantFail(sock, *req, 5);
        return;
    }

    sItemBase* protection = nullptr;
    sItemBase* booster = nullptr;
    int helperSlots[2] = {req->iCashItemSlot1, req->iCashItemSlot2};
    for (int slot : helperSlots) {
        if (slot == -1)
            continue;
        if (!validInventorySlot(slot) || slot == req->iEnchantItemSlot
            || slot == req->iWeaponMaterialItemSlot || slot == req->iDefenceMaterialItemSlot) {
            sendEnchantFail(sock, *req, 6);
            return;
        }
        sItemBase& helper = staged.Inven[slot];
        if (helper.iType != 7 || helper.iOpt < 1 || (helper.iID != 155 && helper.iID != 160)
            || (helper.iID == 155 && protection != nullptr) || (helper.iID == 160 && booster != nullptr)) {
            sendEnchantFail(sock, *req, 6);
            return;
        }
        if (helper.iID == 155)
            protection = &helper;
        else
            booster = &helper;
    }

    staged.subtractCapped(CappedValueType::TAROS, condition.taros);
    consumeStack(primary, condition.primaryCount);
    if (secondary != nullptr)
        consumeStack(*secondary, condition.secondaryCount);
    if (protection != nullptr)
        consumeStack(*protection, 1);
    if (booster != nullptr)
        consumeStack(*booster, 1);

    int chance = condition.chance;
    if (booster != nullptr)
        chance = std::min(100, chance * (100 + enchantBoosterPercent) / 100);
    bool success = Rand::rand(100) < chance;
    if (success) {
        target.iOpt = static_cast<int32_t>((static_cast<uint32_t>(target.iOpt) & 0xffff0000u) | (stage + 1));
    } else if (stage >= 7 && protection == nullptr) {
        target.iOpt = static_cast<int32_t>((static_cast<uint32_t>(target.iOpt) & 0xffff0000u) | (stage - 1));
    }

    if (!Database::updatePlayer(&staged)) {
        sendEnchantFail(sock, *req, 7);
        return;
    }
    std::copy(std::begin(staged.Inven), std::end(staged.Inven), std::begin(plr->Inven));
    plr->money = staged.money;
    Reborn::ItemEnchantSuccess resp = {};
    resp.iEnchantItemSlot = req->iEnchantItemSlot;
    resp.sEnchantItem = Reborn::toWire(target);
    resp.iWeaponMaterialItemSlot = req->iWeaponMaterialItemSlot;
    resp.sWeaponMaterialItem = Reborn::toWire(primary);
    resp.iDefenceMaterialItemSlot = condition.secondaryCount > 0 ? req->iDefenceMaterialItemSlot : -1;
    if (secondary != nullptr)
        resp.sDefenceMaterialItem = Reborn::toWire(*secondary);
    resp.iCashItemSlot1 = req->iCashItemSlot1;
    resp.iCashItemSlot2 = req->iCashItemSlot2;
    if (validInventorySlot(req->iCashItemSlot1))
        resp.sCashItem1 = Reborn::toWire(plr->Inven[req->iCashItemSlot1]);
    if (validInventorySlot(req->iCashItemSlot2))
        resp.sCashItem2 = Reborn::toWire(plr->Inven[req->iCashItemSlot2]);
    resp.iCandy = plr->money;
    resp.iSuccessFlag = success ? 1 : 0;
    sock->sendPacket(&resp, P_FE2CL_REP_PC_ITEM_ENCHANT_SUCC, sizeof(resp));
    RebornFeatures::onItemCrafted(sock);
    if (success)
        Missions::itemEnchanted(sock);
    std::cout << "[REBORN][ENCHANT] player=" << plr->iID << " item=" << target.iID
              << " stage=" << stage << " chance=" << chance << " success=" << success << std::endl;
}

// Older inventory panels still expose the pre-Reborn single-item hammer
// request. Reborn's actual enchanter dismantle workflow uses packet 318767290;
// answer this legacy request explicitly so those panels never remain modal.
static void legacyDisassembleHandler(CNSocket* sock, CNPacketData* data) {
    auto* req = reinterpret_cast<sP_CL2FE_REQ_PC_DISASSEMBLE_ITEM*>(data->buf);
    Reborn::DisassembleItemFail fail = {};
    fail.iErrorCode = 1;
    fail.iItemSlot = req->iItemSlot;
    sock->sendPacket(&fail, P_FE2CL_REP_PC_DISASSEMBLE_ITEM_FAIL, sizeof(fail));
    std::cout << "[REBORN][DISMANTLE] redirected legacy request slot=" << req->iItemSlot
              << " to the enchanter dismantle interface" << std::endl;
}
}

void Items::loadTables(const nlohmann::json& xdt) {
    enchantConditions.clear();
    const auto& table = xdt.at("m_pEnchantTable");
    for (const auto& row : table.at("m_pEnchantConditionData")) {
        int stage = row.at("EnchantLevel");
        if (stage < 1)
            continue;
        const auto& groups = table.at("m_pEnchantGroupData");
        auto group = std::find_if(groups.begin(), groups.end(), [&](const auto& candidate) {
            return candidate.at("GroupID") == row.at("MaterialGroupID");
        });
        if (group == groups.end())
            throw std::runtime_error("Missing enchant material group");
        EnchantCondition rule = {row.at("LevelUntil"), stage,
            row.at("ItemTypes").get<std::vector<int>>(), row.at("Probability"), row.at("RequiredTaros"),
            group->at("MaterialNeededID_1"), group->at("MaterialNeededCount_1"),
            group->at("MaterialNeededID_2"), group->at("MaterialNeededCount_2")};
        if (rule.chance < 0 || rule.chance > 100 || rule.taros < 0 || rule.primaryCount <= 0
            || rule.secondaryCount < 0 || rule.levelUntil < 1 || stage > 10)
            throw std::runtime_error("Invalid enchant condition");
        enchantConditions.push_back(rule);
    }
    for (const auto& row : xdt.at("m_pGeneralItemTable").at("m_pItemData"))
        if (row.at("m_iItemNumber") == 160)
            enchantBoosterPercent = row.at("m_iParam1");
}

void Items::init() {
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_ITEM_MOVE, itemMoveHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ITEM_DELETE, itemDeleteHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_ITEM_USE, itemUseHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_REGIST_QUICK_SLOT, quickSlotRegisterHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ITEM_ENCHANT, itemEnchantHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_DISASSEMBLE_ITEM, legacyDisassembleHandler);
    // Bank
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_BANK_OPEN, itemBankOpenHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_BANK_CLOSE, itemBankCloseHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_ITEM_CHEST_OPEN, chestOpenHandler);
}
