#include "Vendors.hpp"

#include "servers/CNShardServer.hpp"

#include "PlayerManager.hpp"
#include "NPCManager.hpp"
#include "Items.hpp"
#include "Chat.hpp"
#include "Rand.hpp"
#include "RebornFeatures.hpp"
#include "core/RebornStructs.hpp"

#include <algorithm>
#include <cstddef>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <limits>
#include <tuple>
#include <set>

using namespace Vendors;

std::map<int32_t, std::vector<VendorListing>> Vendors::VendorTables;

namespace {

struct BarterPrice {
    int taros;
    std::vector<sItemBase> ingredients;
};
std::map<std::tuple<int, int, int>, BarterPrice> barterPrices;

constexpr time_t VENDOR_SESSION_TTL_MS = 2 * 60 * 1000;
constexpr long double VENDOR_INTERACTION_RANGE = 4000.0L;

const std::vector<VendorListing>* findVendorListings(int32_t vendorId) {
    auto table = Vendors::VendorTables.find(vendorId);
    return table == Vendors::VendorTables.end() ? nullptr : &table->second;
}

void clearVendorSession(Player* player) {
    if (player == nullptr)
        return;
    player->activeVendorId = 0;
    player->activeVendorNpcId = 0;
    player->activeVendorInstance = 0;
    player->activeVendorExpiresAt = 0;
}

bool isNearVendor(const Player* player, const BaseNPC* npc) {
    if (player == nullptr || npc == nullptr || npc->instanceID != player->instanceID)
        return false;

    const long double dx = static_cast<long double>(player->x) - npc->x;
    const long double dy = static_cast<long double>(player->y) - npc->y;
    const long double dz = static_cast<long double>(player->z) - npc->z;
    return dx * dx + dy * dy + dz * dz
        <= VENDOR_INTERACTION_RANGE * VENDOR_INTERACTION_RANGE;
}

const std::vector<VendorListing>* authorizeVendorAction(Player* player,
    int32_t vendorId = 0, int32_t packetNpcId = 0) {
    if (player == nullptr || player->activeVendorId <= 0
        || player->activeVendorNpcId <= 0
        || player->activeVendorExpiresAt <= getTime()
        || player->activeVendorInstance != player->instanceID
        || (vendorId != 0 && vendorId != player->activeVendorId)
        // The legacy client sends the real entity ID for START/TABLE, then
        // sends the vendor type in both ID fields for purchases.
        || (packetNpcId != 0 && packetNpcId != player->activeVendorNpcId
            && packetNpcId != player->activeVendorId)) {
        clearVendorSession(player);
        return nullptr;
    }

    auto npc = NPCManager::NPCs.find(player->activeVendorNpcId);
    if (npc == NPCManager::NPCs.end() || npc->second == nullptr
        || npc->second->type != player->activeVendorId
        || npc->second->instanceID != player->activeVendorInstance
        || !isNearVendor(player, npc->second)) {
        clearVendorSession(player);
        return nullptr;
    }

    const std::vector<VendorListing>* listings = findVendorListings(player->activeVendorId);
    if (listings == nullptr) {
        clearVendorSession(player);
        return nullptr;
    }

    player->activeVendorExpiresAt = getTime() + VENDOR_SESSION_TTL_MS;
    return listings;
}

bool vendorSells(const std::vector<VendorListing>& listings, int32_t type, int32_t id) {
    return std::any_of(listings.begin(), listings.end(), [type, id](const VendorListing& listing) {
        return listing.type == type && listing.id == id;
    });
}

bool checkedPrice(int32_t unitPrice, int32_t quantity, int32_t* total) {
    if (unitPrice < 0 || quantity <= 0 || total == nullptr)
        return false;

    const int64_t value = static_cast<int64_t>(unitPrice) * quantity;
    if (value < 0 || value > std::numeric_limits<int32_t>::max())
        return false;

    *total = static_cast<int32_t>(value);
    return true;
}

bool getPurchaseQuantity(const Items::Item& item, int32_t requested, int32_t* quantity) {
    if (requested <= 0 || quantity == nullptr)
        return false;

    if (item.stackSize > 1) {
        if (requested > item.stackSize)
            return false;
        *quantity = requested;
    } else {
        // Equipment options and crate metadata are not quantities. A vendor
        // always creates exactly one non-stackable item from authoritative data.
        *quantity = 1;
    }
    return true;
}

} // namespace

void Vendors::loadTables(const nlohmann::json& xdt) {
    barterPrices.clear();
    for (const auto& row : xdt.at("m_pBarterTable").at("m_pBarterData")) {
        int npc = row.at("m_iNpcNumber");
        if (npc <= 0)
            continue;
        BarterPrice price = {row.at("m_iBarterTaros"), {}};
        if (price.taros < 0)
            throw std::runtime_error("Invalid barter price");
        for (size_t i = 0; i < row.at("m_aID").size(); i++) {
            int id = row.at("m_aID").at(i), count = row.at("m_aCount").at(i);
            if (id <= 0 && count == 0)
                continue;
            int type = row.at("m_aType").at(i);
            auto* item = Items::getItemData(id, type);
            if (id <= 0 || id > INT16_MAX || type < 0 || type > INT16_MAX
                || count <= 0 || item == nullptr || item->stackSize < 2)
                throw std::runtime_error("Invalid barter ingredient");
            sItemBase ingredient = {};
            ingredient.iType = type;
            ingredient.iID = id;
            ingredient.iOpt = count;
            price.ingredients.push_back(ingredient);
        }
        auto key = std::make_tuple(npc, row.at("m_iItemType").get<int>(), row.at("m_iitemID").get<int>());
        if (!barterPrices.emplace(key, price).second)
            throw std::runtime_error("Duplicate barter price");
    }
}

static void vendorBuy(CNSocket* sock, CNPacketData* data) {
    auto* req = reinterpret_cast<Reborn::VendorItemBuyRequest*>(data->buf);
    Player* plr = PlayerManager::getPlayer(sock);
    auto fail = [&](int error = 0) {
        INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_ITEM_BUY_FAIL, response);
        response.iErrorCode = error;
        sock->sendPacket(response, P_FE2CL_REP_PC_VENDOR_ITEM_BUY_FAIL);
    };
    const auto* listings = authorizeVendorAction(plr, req->iVendorID, req->iNPC_ID);
    if (listings == nullptr || plr->isTrading || !vendorSells(*listings, req->Item.iType, req->Item.iID)) {
        fail();
        return;
    }
    auto* itemData = Items::getItemData(req->Item.iID, req->Item.iType);
    if (req->Item.iType == 7) {
        const int minPotionLevel = req->Item.iID == 124 ? 20
            : req->Item.iID == 310 ? 25
            : req->Item.iID == 311 ? 30 : 0;
        if (minPotionLevel > 0 && plr->level < minPotionLevel) {
            fail();
            Chat::sendServerMessage(sock, "You can buy this potion from level " + std::to_string(minPotionLevel) + ".");
            return;
        }
    }
    int quantity = 0, itemCost = 0;
    auto barter = barterPrices.find({plr->activeVendorId, req->Item.iType, req->Item.iID});
    if (itemData == nullptr || !getPurchaseQuantity(*itemData, req->Item.iOpt, &quantity)
        || !checkedPrice(barter == barterPrices.end() ? itemData->buyPrice : barter->second.taros, quantity, &itemCost)
        || plr->money < itemCost) {
        fail();
        return;
    }
    Player staged = *plr;
    std::set<int> changed;
    if (barter != barterPrices.end()) {
        for (const auto& ingredient : barter->second.ingredients) {
            int remaining = 0;
            if (!checkedPrice(ingredient.iOpt, quantity, &remaining)) {
                fail();
                return;
            }
            for (int i = 0; i < AINVEN_COUNT && remaining > 0; i++) {
                auto& item = staged.Inven[i];
                if (item.iType != ingredient.iType || item.iID != ingredient.iID || item.iOpt <= 0
                    || RebornFeatures::isInventorySlotLocked(plr, i))
                    continue;
                int used = std::min(item.iOpt, remaining);
                remaining -= used;
                if ((item.iOpt -= used) <= 0)
                    item = {};
                changed.insert(i);
            }
            if (remaining > 0) {
                fail(8);
                return;
            }
        }
    }
    sItemBase purchase = {req->Item.iType, req->Item.iID, quantity, 0};
    sItemBase result = {};
    int slot = Items::addItem(&staged, purchase, &result);
    if (slot < 0 || RebornFeatures::isInventorySlotLocked(plr, slot)) {
        fail();
        return;
    }
    staged.subtractCapped(CappedValueType::TAROS, itemCost);
    if (!RebornFeatures::commitVendorPurchase(sock, &staged, purchase.iType, purchase.iID, quantity)) {
        fail(7);
        return;
    }
    std::copy(std::begin(staged.Inven), std::end(staged.Inven), std::begin(plr->Inven));
    plr->money = staged.money;
    Reborn::VendorItemBuySuccess response = {};
    response.iCandy = plr->money;
    response.iInvenSlotNum = slot;
    response.Item = Reborn::toWire(result);
    sock->sendPacket(&response, P_FE2CL_REP_PC_VENDOR_ITEM_BUY_SUCC, sizeof(response));
    RebornFeatures::onVendorBuy(sock);
    changed.erase(slot);
    for (int changedSlot : changed) {
        Reborn::ItemUseSuccess update = {};
        update.iPC_ID = plr->iID;
        update.eIL = (int)Items::SlotType::INVENTORY;
        update.iSlotNum = changedSlot;
        update.RemainItem = Reborn::toWire(plr->Inven[changedSlot]);
        sock->sendPacket(&update, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(update));
    }
}

static void vendorSell(CNSocket* sock, CNPacketData* data) {
    auto req = (sP_CL2FE_REQ_PC_VENDOR_ITEM_SELL*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    // prepare a fail packet
    INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_ITEM_SELL_FAIL, failResp);
    failResp.iErrorCode = 0;

    // This packet has no NPC/vendor fields. It is valid only while the player
    // remains beside the exact vendor authenticated by VENDOR_START.
    if (authorizeVendorAction(plr) == nullptr) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_SELL_FAIL);
        return;
    }

    if (req->iInvenSlotNum < 0 || req->iInvenSlotNum >= AINVEN_COUNT || req->iItemCnt <= 0) {
        std::cout << "[WARN] Client failed to sell item in slot " << req->iInvenSlotNum << std::endl;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_SELL_FAIL);
        return;
    }
    if (RebornFeatures::isInventorySlotLocked(plr, req->iInvenSlotNum)) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_SELL_FAIL);
        return;
    }

    sItemBase* item = &plr->Inven[req->iInvenSlotNum];
    Items::Item* itemData = Items::getItemData(item->iID, item->iType);

    if (itemData == nullptr || !itemData->sellable || itemData->sellPrice < 0) {
        std::cout << "[WARN] Item id " << item->iID << " with type " << item->iType << " not found (sell)" << std::endl;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_SELL_FAIL);
        return;
    }

    // fail to sell croc-potted items
    if (item->iType >= 0 && item->iType <= 6 && item->iOpt >= 1 << 16) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_SELL_FAIL);
        return;
    }

    const bool stackable = itemData->stackSize > 1;
    const int32_t quantity = stackable ? req->iItemCnt : 1;
    if ((stackable && (quantity > itemData->stackSize || quantity > item->iOpt))
        || (!stackable && (item->iID == 0 && item->iType == 0))) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_SELL_FAIL);
        return;
    }

    int32_t proceeds = 0;
    if (!checkedPrice(itemData->sellPrice, quantity, &proceeds)) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_SELL_FAIL);
        return;
    }

    sItemBase original;
    memcpy(&original, item, sizeof(sItemBase));

    INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_ITEM_SELL_SUCC, resp);

    // increment taros
    plr->addCapped(CappedValueType::TAROS, proceeds);

    // modify item
    if (stackable && item->iOpt > quantity) { // selling part of a stack
        item->iOpt -= quantity;
        original.iOpt = quantity;
    }
    else { // selling entire slot
     // make sure it's fully zeroed, even the padding and non-104 members
        memset(item, 0, sizeof(*item));
    }

    // add to buyback list
    plr->buyback.push_back(original);
    // forget oldest member if there's more than 5
    if (plr->buyback.size() > 5)
        plr->buyback.erase(plr->buyback.begin());
    //std::cout << (int)plr->buyback.size() << " items in buyback\n";

    // response parameters
    resp.iInvenSlotNum = req->iInvenSlotNum;
    resp.iCandy = plr->money;
    resp.Item = original; // the item that gets sent to buyback
    resp.ItemStay = *item; // the void item that gets put in the slot

    Reborn::VendorItemSellSuccess wireResp = Reborn::toWire(resp);
    sock->sendPacket(&wireResp, P_FE2CL_REP_PC_VENDOR_ITEM_SELL_SUCC, sizeof(wireResp));
}

static void vendorBuyback(CNSocket* sock, CNPacketData* data) {
    auto req = (Reborn::VendorItemBuyRequest*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    // prepare fail packet
    INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_FAIL, failResp);
    failResp.iErrorCode = 0;

    if (authorizeVendorAction(plr, req->iVendorID, req->iNPC_ID) == nullptr) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_FAIL);
        return;
    }

    //std::cout << "buying back from index " << (int)req->iListID << " into " << (int)req->iInvenSlotNum <<
    //    " from " << (int)req->iNPC_ID << " (vendor = " << (int)req->iVendorID << ")\n";

    int idx = req->iListID - 1;

    // sanity check
    if (idx < 0 || static_cast<std::size_t>(idx) >= plr->buyback.size()) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_FAIL);
        return;
    }

    // Locate the exact entry the client will remove, but do not erase it until
    // item data, price, balance, and inventory capacity have all been checked.
    sItemBase item = plr->buyback[idx];
    /*
     * NOTE: The client sends the index of the exact item the user clicked on.
     * We then operate on that item, but we remove the *first* identical item
     * from the buyback list, instead of the one at the supplied index.
     *
     * This was originally a mistake on my part, but it turns out the client
     * does the exact same thing, so this *is* the correct thing to do to keep
     * them in sync.
     */
    auto buybackEntry = plr->buyback.end();
    for (auto it = plr->buyback.begin(); it != plr->buyback.end(); ++it) {
        /*
         * XXX: we really need a standard item comparison function that
         * will work properly across all builds (ex. with iSerial)
         */
        if (it->iType == item.iType && it->iID == item.iID && it->iOpt == item.iOpt
            && it->iTimeLimit == item.iTimeLimit) {
            buybackEntry = it;
            break;
        }
    }
    if (buybackEntry == plr->buyback.end()) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_FAIL);
        return;
    }

    Items::Item* itemDat = Items::getItemData(item.iID, item.iType);

    if (itemDat == nullptr) {
        std::cout << "[WARN] Item id " << item.iID << " with type " << item.iType << " not found (rebuy)" << std::endl;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_FAIL);
        return;
    }

    const int32_t quantity = itemDat->stackSize > 1 ? item.iOpt : 1;
    int32_t itemCost = 0;
    if ((itemDat->stackSize > 1 && (quantity <= 0 || quantity > itemDat->stackSize))
        || !checkedPrice(itemDat->sellPrice, quantity, &itemCost)) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_FAIL);
        return;
    }

    int slot = Items::findFreeSlot(plr);
    if (plr->money < itemCost || slot < 0) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_FAIL);
        return;
    }

    if (slot != req->iInvenSlotNum) {
        // possible item stacking?
        std::cout << "[WARN] Client and server disagree on bought item slot (" << req->iInvenSlotNum << " vs " << slot << ")" << std::endl;
    }

    plr->subtractCapped(CappedValueType::TAROS, itemCost);
    plr->Inven[slot] = item;
    plr->buyback.erase(buybackEntry);

    INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_SUCC, resp);
    // response parameters
    resp.iCandy = plr->money;
    resp.iInvenSlotNum = slot;
    resp.Item = item;

    Reborn::VendorItemBuySuccess wireResp = Reborn::toWire(resp);
    sock->sendPacket(&wireResp, P_FE2CL_REP_PC_VENDOR_ITEM_RESTORE_BUY_SUCC, sizeof(wireResp));
}

static void vendorTable(CNSocket* sock, CNPacketData* data) {
    auto req = (sP_CL2FE_REQ_PC_VENDOR_TABLE_UPDATE*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    const std::vector<VendorListing>* authorized = authorizeVendorAction(
        plr, req->iVendorID, req->iNPC_ID);
    if (authorized == nullptr) {
        INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_TABLE_UPDATE_FAIL, failResp);
        failResp.iErrorCode = 0;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_TABLE_UPDATE_FAIL);
        return;
    }

    const std::vector<VendorListing>& listings = *authorized;

    Reborn::VendorTableSuccess resp = {};

    // Preserve room for the two global shop consumables even at legacy
    // vendors with oversized tables. Derive the capacity from the actual wire
    // structure so a data change can never turn this into an out-of-bounds
    // write.
    std::vector<VendorListing> visible;
    std::vector<VendorListing> required;
    for (const VendorListing& listing : listings) {
        if (listing.type == 7 && (listing.id == 128 || listing.id == 191))
            required.push_back(listing);
        else
            visible.push_back(listing);
    }
    const std::size_t capacity = sizeof(resp.item) / sizeof(resp.item[0]);
    if (required.size() > capacity)
        required.resize(capacity);
    if (visible.size() > capacity - required.size())
        visible.resize(capacity - required.size());
    visible.insert(visible.end(), required.begin(), required.end());

    for (int i = 0; i < (int)visible.size() && i < (int)capacity; i++) {
        sItemBase base = {};
        base.iID = visible[i].id;
        base.iType = visible[i].type;

        /*
         * Set vehicle expiry value.
         *
         * Note: sItemBase.iTimeLimit in the context of vendor listings contains
         * a duration, unlike in most other contexts where it contains the
         * expiration timestamp.
         */

        Reborn::VendorItem vItem = {};
        vItem.item = Reborn::toWire(base);
        vItem.iSortNum = visible[i].sort;
        vItem.iVendorID = req->iVendorID;
        //vItem.fBuyCost = listings[i].price; // this value is not actually the one that is used

        resp.item[i] = vItem;
    }

    sock->sendPacket(resp, P_FE2CL_REP_PC_VENDOR_TABLE_UPDATE_SUCC);
}

static void vendorStart(CNSocket* sock, CNPacketData* data) {
    auto req = (sP_CL2FE_REQ_PC_VENDOR_START*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    auto npc = NPCManager::NPCs.find(req->iNPC_ID);
    const std::vector<VendorListing>* listings = findVendorListings(req->iVendorID);

    if (plr == nullptr || listings == nullptr || npc == NPCManager::NPCs.end()
        || npc->second == nullptr || npc->second->type != req->iVendorID
        || !isNearVendor(plr, npc->second)) {
        clearVendorSession(plr);
        INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_START_FAIL, failResp);
        failResp.iErrorCode = 0;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_START_FAIL);
        return;
    }

    plr->activeVendorId = req->iVendorID;
    plr->activeVendorNpcId = req->iNPC_ID;
    plr->activeVendorInstance = plr->instanceID;
    plr->activeVendorExpiresAt = getTime() + VENDOR_SESSION_TTL_MS;

    INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_START_SUCC, resp);

    resp.iNPC_ID = req->iNPC_ID;
    resp.iVendorID = req->iVendorID;

    sock->sendPacket(resp, P_FE2CL_REP_PC_VENDOR_START_SUCC);
}

static void vendorBuyBattery(CNSocket* sock, CNPacketData* data) {
    auto req = (Reborn::VendorBatteryBuyRequest*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    const std::vector<VendorListing>* listings = authorizeVendorAction(
        plr, req->iVendorID, req->iNPC_ID);
    Items::Item* itemData = Items::getItemData(req->Item.iID, req->Item.iType);
    int32_t requestedCost = 0;
    const bool validItem = req->Item.iType == 7 && (req->Item.iID == 3 || req->Item.iID == 4);
    const int32_t currentBattery = req->Item.iID == 3 ? plr->batteryW : plr->batteryN;

    if (listings == nullptr || !validItem || !vendorSells(*listings, req->Item.iType, req->Item.iID)
        || itemData == nullptr || req->Item.iOpt <= 0
        || (itemData->stackSize > 0 && req->Item.iOpt > itemData->stackSize)
        || !checkedPrice(itemData->buyPrice, req->Item.iOpt, &requestedCost)
        || currentBattery >= PC_BATTERY_MAX || plr->money < requestedCost) {
        INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_BATTERY_BUY_FAIL, failResp);
        failResp.iErrorCode = 0;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_BATTERY_BUY_FAIL);
        return;
    }

    const int64_t requestedPoints64 = static_cast<int64_t>(req->Item.iOpt) * 100;
    if (requestedPoints64 <= 0 || requestedPoints64 > std::numeric_limits<int32_t>::max()) {
        INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_BATTERY_BUY_FAIL, failResp);
        failResp.iErrorCode = 0;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_VENDOR_BATTERY_BUY_FAIL);
        return;
    }

    const int32_t pointsAdded = std::min<int32_t>(
        static_cast<int32_t>(requestedPoints64), PC_BATTERY_MAX - currentBattery);
    if (req->Item.iID == 3)
        plr->addCapped(CappedValueType::BATTERY_W, pointsAdded);
    else
        plr->addCapped(CappedValueType::BATTERY_N, pointsAdded);

    // Preserve the legacy price contract: one Taro per battery point actually
    // added. The full requested purchase still has to be affordable above.
    plr->subtractCapped(CappedValueType::TAROS, pointsAdded);

    INITSTRUCT(sP_FE2CL_REP_PC_VENDOR_BATTERY_BUY_SUCC, resp);

    resp.iCandy = plr->money;
    resp.iBatteryW = plr->batteryW;
    resp.iBatteryN = plr->batteryN;

    sock->sendPacket(resp, P_FE2CL_REP_PC_VENDOR_BATTERY_BUY_SUCC);
}

static void vendorCombineItems(CNSocket* sock, CNPacketData* data) {
    auto req = (sP_CL2FE_REQ_PC_ITEM_COMBINATION*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    // prepare fail packet
    INITSTRUCT(sP_FE2CL_REP_PC_ITEM_COMBINATION_FAIL, failResp);
    failResp.iCostumeItemSlot = req->iCostumeItemSlot;
    failResp.iStatItemSlot = req->iStatItemSlot;
    failResp.iErrorCode = 0;

    // sanity check slot indices
    if (req->iCostumeItemSlot < 0 || req->iCostumeItemSlot >= AINVEN_COUNT
        || req->iStatItemSlot < 0 || req->iStatItemSlot >= AINVEN_COUNT
        || req->iCostumeItemSlot == req->iStatItemSlot) {
        std::cout << "[WARN] Inventory slot(s) out of range (" << req->iStatItemSlot << " and " << req->iCostumeItemSlot << ")" << std::endl;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_ITEM_COMBINATION_FAIL);
        return;
    }
    if (RebornFeatures::isInventorySlotLocked(plr, req->iCostumeItemSlot)
        || RebornFeatures::isInventorySlotLocked(plr, req->iStatItemSlot)) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_ITEM_COMBINATION_FAIL);
        return;
    }

    sItemBase* itemStats = &plr->Inven[req->iStatItemSlot];
    sItemBase* itemLooks = &plr->Inven[req->iCostumeItemSlot];
    Items::Item* itemStatsDat = Items::getItemData(itemStats->iID, itemStats->iType);
    Items::Item* itemLooksDat = Items::getItemData(itemLooks->iID, itemLooks->iType);

    const int64_t levelGap64 = std::llabs(
        static_cast<int64_t>(itemStatsDat == nullptr ? 0 : itemStatsDat->level)
        - static_cast<int64_t>(itemLooksDat == nullptr ? 0 : itemLooksDat->level));

    // sanity check item and combination entry existence
    if (itemStatsDat == nullptr || itemLooksDat == nullptr
        || levelGap64 > std::numeric_limits<int32_t>::max()
        || Items::CrocPotTable.find(static_cast<int32_t>(levelGap64)) == Items::CrocPotTable.end()) {
        std::cout << "[WARN] Either item ids or croc pot value set not found" << std::endl;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_ITEM_COMBINATION_FAIL);
        return;
    }

    // sanity check matching item types
    if (itemStats->iType != itemLooks->iType
        || (itemStats->iType == 0 && itemStatsDat->weaponType != itemLooksDat->weaponType)) {
        std::cout << "[WARN] Player attempted to combine mismatched items" << std::endl;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_ITEM_COMBINATION_FAIL);
        return;
    }

    const CrocPotEntry& recipe = Items::CrocPotTable.at(static_cast<int32_t>(levelGap64));
    if (itemStatsDat->buyPrice < 0 || itemLooksDat->buyPrice < 0
        || recipe.multStats < 0 || recipe.multLooks < 0) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_ITEM_COMBINATION_FAIL);
        return;
    }

    const int64_t cost64 = static_cast<int64_t>(itemStatsDat->buyPrice) * recipe.multStats
        + static_cast<int64_t>(itemLooksDat->buyPrice) * recipe.multLooks;
    if (cost64 < 0 || cost64 > std::numeric_limits<int32_t>::max()
        || plr->money < cost64) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_ITEM_COMBINATION_FAIL);
        return;
    }
    const int32_t cost = static_cast<int32_t>(cost64);

    float successChance = recipe.base / 100.0f; // base success chance

    // rarity gap multiplier
    const int64_t rarityGap = std::llabs(
        static_cast<int64_t>(itemStatsDat->rarity) - itemLooksDat->rarity);
    switch (rarityGap) {
    case 0:
        successChance *= recipe.rd0;
        break;
    case 1:
        successChance *= recipe.rd1;
        break;
    case 2:
        successChance *= recipe.rd2;
        break;
    case 3:
        successChance *= recipe.rd3;
        break;
    default:
        break;
    }

    if (!std::isfinite(successChance)) {
        sock->sendPacket(failResp, P_FE2CL_REP_PC_ITEM_COMBINATION_FAIL);
        return;
    }
    successChance = std::clamp(successChance, 0.0f, 100.0f);

    float rolled = Rand::randFloat(100.0f); // success chance out of 100
    //std::cout << rolled << " vs " << successChance << std::endl;
    plr->subtractCapped(CappedValueType::TAROS, cost);


    INITSTRUCT(sP_FE2CL_REP_PC_ITEM_COMBINATION_SUCC, resp);
    if (rolled < successChance) {
        // success
        resp.iSuccessFlag = 1;

        // modify the looks item with the new stats and set the appearance through iOpt
        itemLooks->iOpt = ((int32_t)((itemLooks->iOpt) >> 16 > 0 ? (itemLooks->iOpt >> 16) : itemLooks->iID) << 16) | (itemStats->iOpt & 0xFFFF);
        itemLooks->iID = itemStats->iID;

        // delete stats item
        *itemStats = {};
    }
    else {
        // failure; don't do anything?
        resp.iSuccessFlag = 0;
    }
    resp.iCandy = plr->money;
    resp.iNewItemSlot = req->iCostumeItemSlot;
    resp.iStatItemSlot = req->iStatItemSlot;
    resp.sNewItem = *itemLooks;

    Reborn::ItemCombinationSuccess wireResp = Reborn::toWire(resp);
    sock->sendPacket(&wireResp, P_FE2CL_REP_PC_ITEM_COMBINATION_SUCC, sizeof(wireResp));
    RebornFeatures::onItemCrafted(sock);
}

void Vendors::init() {
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_VENDOR_START, vendorStart);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_VENDOR_TABLE_UPDATE, vendorTable);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_VENDOR_ITEM_BUY, vendorBuy);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_VENDOR_ITEM_SELL, vendorSell);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_VENDOR_ITEM_RESTORE_BUY, vendorBuyback);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_VENDOR_BATTERY_BUY, vendorBuyBattery);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ITEM_COMBINATION, vendorCombineItems);
}
