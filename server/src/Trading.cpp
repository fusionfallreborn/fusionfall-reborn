#include "Trading.hpp"

#include "servers/CNShardServer.hpp"

#include "Items.hpp"
#include "PlayerManager.hpp"
#include "RebornFeatures.hpp"
#include "db/Database.hpp"

#include <cstdint>
#include <cmath>
#include <cstring>

using namespace Trading;

namespace {

constexpr int TRADE_SLOT_COUNT = 5;
constexpr double TRADE_INTERACTION_RANGE = 5000.0;

struct TradeIdentity {
    int32_t request;
    int32_t from;
    int32_t to;
};

struct TradeSettlement {
    sItemBase firstInventory[AINVEN_COUNT] = {};
    sItemBase secondInventory[AINVEN_COUNT] = {};
    sItemTrade firstOffer[12] = {};
    sItemTrade secondOffer[12] = {};
    int32_t firstMoney = 0;
    int32_t secondMoney = 0;
};

bool isWithinTradeRange(const Player* first, const Player* second) {
    if (first == nullptr || second == nullptr || first->instanceID != second->instanceID)
        return false;

    const double dx = static_cast<double>(first->x) - second->x;
    const double dy = static_cast<double>(first->y) - second->y;
    const double dz = static_cast<double>(first->z) - second->z;
    return std::hypot(std::hypot(dx, dy), dz) <= TRADE_INTERACTION_RANGE;
}

void resetTradeState(Player* player) {
    if (player == nullptr)
        return;

    std::memset(player->Trade, 0, sizeof(player->Trade));
    std::memset(player->tradeItemQuantities, 0, sizeof(player->tradeItemQuantities));
    player->moneyInTrade = 0;
    player->tradePartnerId = 0;
    player->tradeInitiatorId = 0;
    player->isTrading = false;
    player->isTradeConfirm = false;
}

bool isBoundTrade(const Player* first, const Player* second) {
    if (first == nullptr || second == nullptr || first == second)
        return false;

    if (!first->isTrading || !second->isTrading)
        return false;

    if (first->tradePartnerId != second->iID || second->tradePartnerId != first->iID)
        return false;

    if (first->tradeInitiatorId == 0 || first->tradeInitiatorId != second->tradeInitiatorId)
        return false;

    return first->tradeInitiatorId == first->iID || first->tradeInitiatorId == second->iID;
}

TradeIdentity getTradeIdentity(const Player* actor, const Player* other) {
    TradeIdentity identity = {};
    identity.request = actor->iID;
    identity.from = actor->tradeInitiatorId;
    identity.to = identity.from == actor->iID ? other->iID : actor->iID;
    return identity;
}

bool packetMatchesTrade(const Player* actor, const Player* other,
    int32_t request, int32_t from, int32_t to) {
    if (!isBoundTrade(actor, other))
        return false;

    TradeIdentity identity = getTradeIdentity(actor, other);
    return request == identity.request && from == identity.from && to == identity.to;
}

bool getTradePartner(Player* actor, CNSocket*& otherSock, Player*& other) {
    otherSock = nullptr;
    other = nullptr;

    if (actor == nullptr || !actor->isTrading || actor->tradePartnerId <= 0)
        return false;

    otherSock = PlayerManager::getSockFromID(actor->tradePartnerId);
    if (otherSock == nullptr)
        return false;

    other = PlayerManager::getPlayer(otherSock);
    return isBoundTrade(actor, other);
}

void clearCompetingOffers(const Player* first, const Player* second) {
    for (auto& pair : PlayerManager::players) {
        Player* player = pair.second;
        if (player == first || player == second
            || player->pendingTradeOfferTo == first->iID
            || player->pendingTradeOfferTo == second->iID)
            player->pendingTradeOfferTo = 0;
    }
}

void beginTrade(Player* initiator, Player* recipient) {
    resetTradeState(initiator);
    resetTradeState(recipient);

    initiator->pendingTradeOfferTo = 0;
    recipient->pendingTradeOfferTo = 0;
    initiator->tradePartnerId = recipient->iID;
    recipient->tradePartnerId = initiator->iID;
    initiator->tradeInitiatorId = initiator->iID;
    recipient->tradeInitiatorId = initiator->iID;
    initiator->isTrading = true;
    recipient->isTrading = true;
}

void sendTradeFailureMessage(CNSocket* firstSock, CNSocket* secondSock) {
    INITSTRUCT(sP_FE2CL_GM_REP_PC_ANNOUNCE, msg);
    U8toU16("Trade Failed", msg.szAnnounceMsg, sizeof(msg.szAnnounceMsg));
    msg.iDuringTime = 3;

    if (firstSock != nullptr)
        firstSock->sendPacket(msg, P_FE2CL_GM_REP_PC_ANNOUNCE);
    if (secondSock != nullptr)
        secondSock->sendPacket(msg, P_FE2CL_GM_REP_PC_ANNOUNCE);
}

void sendConfirmAbort(CNSocket* actorSock, Player* actor,
    CNSocket* otherSock, Player* other) {
    if (!isBoundTrade(actor, other))
        return;

    TradeIdentity identity = getTradeIdentity(actor, other);
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_CONFIRM_ABORT, response);
    response.iID_Request = identity.request;
    response.iID_From = identity.from;
    response.iID_To = identity.to;
    actorSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CONFIRM_ABORT);
    otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CONFIRM_ABORT);
}

void abortTrade(CNSocket* actorSock, Player* actor,
    CNSocket* otherSock, Player* other, bool announce) {
    sendConfirmAbort(actorSock, actor, otherSock, other);
    resetTradeState(actor);
    resetTradeState(other);

    if (announce)
        sendTradeFailureMessage(actorSock, otherSock);
}

bool extractOfferedItems(Player* owner, sItemBase* inventory,
    sItemBase (&movedItems)[TRADE_SLOT_COUNT]) {
    for (int i = 0; i < TRADE_SLOT_COUNT; i++) {
        const sItemTrade& offer = owner->Trade[i];
        int32_t quantity = owner->tradeItemQuantities[i];

        if (offer.iID == 0) {
            if (quantity != 0)
                return false;
            continue;
        }

        if (offer.iSlotNum != i || offer.iInvenNum < 0 || offer.iInvenNum >= AINVEN_COUNT
            || quantity <= 0)
            return false;

        if (RebornFeatures::isInventorySlotLocked(owner, offer.iInvenNum))
            return false;

        sItemBase& source = inventory[offer.iInvenNum];
        if (source.iID == 0 || source.iID != offer.iID || source.iType != offer.iType)
            return false;

        if (Items::isExpired(source, getTimestamp()))
            return false;

        Items::Item* itemData = Items::getItemData(source.iID, source.iType);
        if (itemData == nullptr || !itemData->tradeable)
            return false;

        movedItems[i] = source;
        if (itemData->stackSize > 1) {
            if (offer.iOpt != quantity || source.iOpt < quantity)
                return false;

            movedItems[i].iOpt = quantity;
            source.iOpt -= quantity;
            if (source.iOpt == 0)
                source = {};
        } else {
            if (quantity != 1 || offer.iOpt != source.iOpt)
                return false;

            source = {};
        }
    }

    return true;
}

bool depositOfferedItems(sItemBase* destination,
    const sItemBase (&movedItems)[TRADE_SLOT_COUNT], sItemTrade* wireOffer) {
    for (int i = 0; i < TRADE_SLOT_COUNT; i++) {
        if (movedItems[i].iID == 0)
            continue;

        int destinationSlot = -1;
        for (int slot = 0; slot < AINVEN_COUNT; slot++) {
            if (destination[slot].iID == 0) {
                destinationSlot = slot;
                break;
            }
        }

        if (destinationSlot < 0)
            return false;

        destination[destinationSlot] = movedItems[i];
        wireOffer[i].iType = movedItems[i].iType;
        wireOffer[i].iID = movedItems[i].iID;
        wireOffer[i].iOpt = movedItems[i].iOpt;
        wireOffer[i].iInvenNum = destinationSlot;
        wireOffer[i].iSlotNum = i;
    }

    return true;
}

bool buildSettlement(Player* first, Player* second, TradeSettlement& settlement) {
    if (!isBoundTrade(first, second) || !isWithinTradeRange(first, second))
        return false;

    if (first->money < 0 || second->money < 0
        || first->moneyInTrade < 0 || second->moneyInTrade < 0
        || first->moneyInTrade > first->money || second->moneyInTrade > second->money)
        return false;

    int64_t firstMoney = static_cast<int64_t>(first->money)
        - first->moneyInTrade + second->moneyInTrade;
    int64_t secondMoney = static_cast<int64_t>(second->money)
        - second->moneyInTrade + first->moneyInTrade;
    if (firstMoney < 0 || firstMoney > PC_CANDY_MAX
        || secondMoney < 0 || secondMoney > PC_CANDY_MAX)
        return false;

    std::memcpy(settlement.firstInventory, first->Inven, sizeof(settlement.firstInventory));
    std::memcpy(settlement.secondInventory, second->Inven, sizeof(settlement.secondInventory));
    std::memcpy(settlement.firstOffer, first->Trade, sizeof(settlement.firstOffer));
    std::memcpy(settlement.secondOffer, second->Trade, sizeof(settlement.secondOffer));
    settlement.firstMoney = static_cast<int32_t>(firstMoney);
    settlement.secondMoney = static_cast<int32_t>(secondMoney);

    sItemBase firstMoved[TRADE_SLOT_COUNT] = {};
    sItemBase secondMoved[TRADE_SLOT_COUNT] = {};
    if (!extractOfferedItems(first, settlement.firstInventory, firstMoved)
        || !extractOfferedItems(second, settlement.secondInventory, secondMoved))
        return false;

    // Remove both sides' offers before finding free slots so direct swaps work
    // even when both inventories started full.
    if (!depositOfferedItems(settlement.firstInventory, secondMoved, settlement.secondOffer)
        || !depositOfferedItems(settlement.secondInventory, firstMoved, settlement.firstOffer))
        return false;

    return true;
}

void sendTradeSuccess(CNSocket* sock, const TradeIdentity& identity, int32_t money,
    const sItemTrade* incoming, const sItemTrade* outgoing) {
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_CONFIRM_SUCC, response);
    response.iID_Request = identity.request;
    response.iID_From = identity.from;
    response.iID_To = identity.to;
    response.iCandy = money;
    std::memcpy(response.Item, incoming, sizeof(response.Item));
    std::memcpy(response.ItemStay, outgoing, sizeof(response.ItemStay));
    sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CONFIRM_SUCC);
    RebornFeatures::onTradeCompleted(sock);
}

void sendItemRegisterFail(CNSocket* sock, Player* actor, Player* other) {
    TradeIdentity identity = getTradeIdentity(actor, other);
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_ITEM_REGISTER_FAIL, response);
    response.iID_Request = identity.request;
    response.iID_From = identity.from;
    response.iID_To = identity.to;
    response.iErrorCode = 1;
    sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_ITEM_REGISTER_FAIL);
}

void sendItemUnregisterFail(CNSocket* sock, Player* actor, Player* other) {
    TradeIdentity identity = getTradeIdentity(actor, other);
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_ITEM_UNREGISTER_FAIL, response);
    response.iID_Request = identity.request;
    response.iID_From = identity.from;
    response.iID_To = identity.to;
    response.iErrorCode = 1;
    sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_ITEM_UNREGISTER_FAIL);
}

void sendCashRegisterFail(CNSocket* sock, Player* actor, Player* other) {
    TradeIdentity identity = getTradeIdentity(actor, other);
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_CASH_REGISTER_FAIL, response);
    response.iID_Request = identity.request;
    response.iID_From = identity.from;
    response.iID_To = identity.to;
    response.iErrorCode = 1;
    sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CASH_REGISTER_FAIL);
}

void tradeOffer(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_OFFER*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    CNSocket* otherSock = PlayerManager::getSockFromID(packet->iID_To);
    Player* other = otherSock == nullptr ? nullptr : PlayerManager::getPlayer(otherSock);

    if (packet->iID_Request != player->iID || packet->iID_From != player->iID
        || packet->iID_To == player->iID || other == nullptr
        || player->isTrading || other->isTrading
        || !isWithinTradeRange(player, other)) {
        INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_REFUSAL, response);
        response.iID_Request = player->iID;
        response.iID_From = player->iID;
        response.iID_To = packet->iID_To;
        sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_REFUSAL);
        return;
    }

    // One player may have only one outstanding offer. Replacing it makes any
    // delayed acceptance for the old target fail the server-side binding check.
    player->pendingTradeOfferTo = other->iID;

    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER, response);
    response.iID_Request = player->iID;
    response.iID_From = player->iID;
    response.iID_To = other->iID;
    otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER);
}

void tradeOfferAccept(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_OFFER_ACCEPT*>(data->buf);
    Player* recipient = PlayerManager::getPlayer(sock);
    CNSocket* initiatorSock = PlayerManager::getSockFromID(packet->iID_From);
    Player* initiator = initiatorSock == nullptr ? nullptr : PlayerManager::getPlayer(initiatorSock);

    if (packet->iID_Request != recipient->iID || packet->iID_To != recipient->iID
        || initiator == nullptr || initiator == recipient
        || initiator->pendingTradeOfferTo != recipient->iID
        || initiator->isTrading || recipient->isTrading
        || !isWithinTradeRange(initiator, recipient)) {
        INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_ABORT, response);
        response.iID_Request = recipient->iID;
        response.iID_From = packet->iID_From;
        response.iID_To = recipient->iID;
        response.iErrorCode = 1;
        sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_ABORT);
        return;
    }

    clearCompetingOffers(initiator, recipient);
    beginTrade(initiator, recipient);

    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_SUCC, response);
    response.iID_Request = recipient->iID;
    response.iID_From = initiator->iID;
    response.iID_To = recipient->iID;
    sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_SUCC);
    initiatorSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_SUCC);
}

void tradeOfferRefusal(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_OFFER_REFUSAL*>(data->buf);
    Player* recipient = PlayerManager::getPlayer(sock);
    CNSocket* initiatorSock = PlayerManager::getSockFromID(packet->iID_From);
    Player* initiator = initiatorSock == nullptr ? nullptr : PlayerManager::getPlayer(initiatorSock);

    if (packet->iID_Request != recipient->iID || packet->iID_To != recipient->iID
        || initiator == nullptr || initiator->pendingTradeOfferTo != recipient->iID)
        return;

    initiator->pendingTradeOfferTo = 0;

    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_REFUSAL, response);
    response.iID_Request = recipient->iID;
    response.iID_From = initiator->iID;
    response.iID_To = recipient->iID;
    initiatorSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_REFUSAL);
}

void tradeOfferCancel(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_OFFER_CANCEL*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    CNSocket* otherSock = nullptr;
    Player* other = nullptr;

    if (getTradePartner(player, otherSock, other)) {
        if (!packetMatchesTrade(player, other, packet->iID_Request, packet->iID_From, packet->iID_To))
            return;

        TradeIdentity identity = getTradeIdentity(player, other);
        INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_CANCEL, response);
        response.iID_Request = identity.request;
        response.iID_From = identity.from;
        response.iID_To = identity.to;
        otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_CANCEL);
        resetTradeState(player);
        resetTradeState(other);
        return;
    }

    // The inviter may cancel its still-pending offer.
    if (player->pendingTradeOfferTo > 0
        && packet->iID_Request == player->iID && packet->iID_From == player->iID
        && packet->iID_To == player->pendingTradeOfferTo) {
        otherSock = PlayerManager::getSockFromID(player->pendingTradeOfferTo);
        int32_t targetId = player->pendingTradeOfferTo;
        player->pendingTradeOfferTo = 0;
        if (otherSock != nullptr) {
            INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_CANCEL, response);
            response.iID_Request = player->iID;
            response.iID_From = player->iID;
            response.iID_To = targetId;
            otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_CANCEL);
        }
        return;
    }

    // The recipient may also dismiss a pending offer with CANCEL rather than
    // REFUSAL on some client builds.
    otherSock = PlayerManager::getSockFromID(packet->iID_From);
    other = otherSock == nullptr ? nullptr : PlayerManager::getPlayer(otherSock);
    if (packet->iID_Request != player->iID || packet->iID_To != player->iID
        || other == nullptr || other->pendingTradeOfferTo != player->iID)
        return;

    other->pendingTradeOfferTo = 0;
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_CANCEL, response);
    response.iID_Request = player->iID;
    response.iID_From = other->iID;
    response.iID_To = player->iID;
    otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_CANCEL);
}

void tradeOfferAbort(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_OFFER_ABORT*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    CNSocket* otherSock = nullptr;
    Player* other = nullptr;

    if (getTradePartner(player, otherSock, other)) {
        if (!packetMatchesTrade(player, other,
                packet->iID_Request, packet->iID_From, packet->iID_To))
            return;

        TradeIdentity identity = getTradeIdentity(player, other);
        INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_ABORT, response);
        response.iID_Request = identity.request;
        response.iID_From = identity.from;
        response.iID_To = identity.to;
        response.iErrorCode = 0;
        otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_ABORT);
        resetTradeState(player);
        resetTradeState(other);
        return;
    }

    // The stock client sends OFFER_ABORT before acceptance when the inviter is
    // no longer visible. Authenticate it against the outstanding invitation.
    otherSock = PlayerManager::getSockFromID(packet->iID_From);
    other = otherSock == nullptr ? nullptr : PlayerManager::getPlayer(otherSock);
    if (packet->iID_Request != player->iID || packet->iID_To != player->iID
        || other == nullptr || other->pendingTradeOfferTo != player->iID)
        return;

    other->pendingTradeOfferTo = 0;
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_ABORT, response);
    response.iID_Request = player->iID;
    response.iID_From = other->iID;
    response.iID_To = player->iID;
    response.iErrorCode = 0;
    otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_ABORT);
}

void tradeConfirm(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_CONFIRM*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    CNSocket* otherSock = nullptr;
    Player* other = nullptr;

    if (!getTradePartner(player, otherSock, other)
        || !packetMatchesTrade(player, other, packet->iID_Request, packet->iID_From, packet->iID_To))
        return;

    TradeIdentity identity = getTradeIdentity(player, other);
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_CONFIRM, response);
    response.iID_Request = identity.request;
    response.iID_From = identity.from;
    response.iID_To = identity.to;
    sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CONFIRM);
    otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CONFIRM);

    player->isTradeConfirm = true;
    if (!other->isTradeConfirm)
        return;

    TradeSettlement settlement;
    if (!buildSettlement(player, other, settlement)) {
        abortTrade(sock, player, otherSock, other, true);
        return;
    }

    Player nextPlayer = *player, nextOther = *other;
    std::memcpy(nextPlayer.Inven, settlement.firstInventory, sizeof(nextPlayer.Inven));
    std::memcpy(nextOther.Inven, settlement.secondInventory, sizeof(nextOther.Inven));
    nextPlayer.money = settlement.firstMoney;
    nextOther.money = settlement.secondMoney;
    if (!RebornFeatures::commitTrade(&nextPlayer, &nextOther, settlement.firstOffer, settlement.secondOffer)) {
        abortTrade(sock, player, otherSock, other, true);
        return;
    }
    *player = nextPlayer;
    *other = nextOther;

    resetTradeState(player);
    resetTradeState(other);
    sendTradeSuccess(sock, identity, settlement.firstMoney,
        settlement.secondOffer, settlement.firstOffer);
    sendTradeSuccess(otherSock, identity, settlement.secondMoney,
        settlement.firstOffer, settlement.secondOffer);
    RebornFeatures::notifyItemDyes(sock, player);
    RebornFeatures::notifyItemDyes(otherSock, other);
}

void tradeConfirmCancel(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_CONFIRM_CANCEL*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    CNSocket* otherSock = nullptr;
    Player* other = nullptr;

    if (!getTradePartner(player, otherSock, other)
        || !packetMatchesTrade(player, other, packet->iID_Request, packet->iID_From, packet->iID_To))
        return;

    TradeIdentity identity = getTradeIdentity(player, other);
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_CONFIRM_CANCEL, response);
    response.iID_Request = identity.request;
    response.iID_From = identity.from;
    response.iID_To = identity.to;
    otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CONFIRM_CANCEL);
    resetTradeState(player);
    resetTradeState(other);
}

void tradeRegisterItem(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_ITEM_REGISTER*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    CNSocket* otherSock = nullptr;
    Player* other = nullptr;

    if (!getTradePartner(player, otherSock, other)
        || !packetMatchesTrade(player, other, packet->iID_Request, packet->iID_From, packet->iID_To))
        return;

    int inventorySlot = packet->Item.iInvenNum;
    int tradeSlot = packet->Item.iSlotNum;
    if (inventorySlot < 0 || inventorySlot >= AINVEN_COUNT
        || tradeSlot < 0 || tradeSlot >= TRADE_SLOT_COUNT
        || RebornFeatures::isInventorySlotLocked(player, inventorySlot)) {
        sendItemRegisterFail(sock, player, other);
        return;
    }

    const sItemBase& item = player->Inven[inventorySlot];
    Items::Item* itemData = Items::getItemData(item.iID, item.iType);
    if (item.iID == 0 || packet->Item.iID != item.iID || packet->Item.iType != item.iType
        || (Items::isExpired(item, getTimestamp()))
        || itemData == nullptr || !itemData->tradeable) {
        sendItemRegisterFail(sock, player, other);
        return;
    }

    bool stackable = itemData->stackSize > 1;
    int32_t quantity = stackable ? packet->Item.iOpt : 1;
    if (quantity <= 0 || (stackable && quantity > item.iOpt)
        || (!stackable && packet->Item.iOpt != 0 && packet->Item.iOpt != 1
            && packet->Item.iOpt != item.iOpt)) {
        sendItemRegisterFail(sock, player, other);
        return;
    }

    int64_t totalQuantity = quantity;
    for (int i = 0; i < TRADE_SLOT_COUNT; i++) {
        if (i == tradeSlot)
            continue;
        if (player->Trade[i].iID != 0 && player->Trade[i].iInvenNum == inventorySlot) {
            if (player->tradeItemQuantities[i] <= 0) {
                sendItemRegisterFail(sock, player, other);
                return;
            }
            totalQuantity += player->tradeItemQuantities[i];
        }
    }

    int64_t availableQuantity = stackable ? item.iOpt : 1;
    if (totalQuantity > availableQuantity) {
        sendItemRegisterFail(sock, player, other);
        return;
    }

    sItemTrade offer = {};
    offer.iType = item.iType;
    offer.iID = item.iID;
    offer.iOpt = stackable ? quantity : item.iOpt;
    offer.iInvenNum = inventorySlot;
    offer.iSlotNum = tradeSlot;
    player->Trade[tradeSlot] = offer;
    player->tradeItemQuantities[tradeSlot] = quantity;
    player->isTradeConfirm = false;
    other->isTradeConfirm = false;

    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_ITEM_REGISTER_SUCC, response);
    response.iID_Request = player->iID;
    response.iID_From = player->tradeInitiatorId;
    response.iID_To = player->tradeInitiatorId == player->iID ? other->iID : player->iID;
    response.TradeItem = offer;
    response.InvenItem = offer;
    response.InvenItem.iOpt = stackable
        ? static_cast<int32_t>(static_cast<int64_t>(item.iOpt) - totalQuantity)
        : 0;
    sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_ITEM_REGISTER_SUCC);
    otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_ITEM_REGISTER_SUCC);
}

void tradeUnregisterItem(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_ITEM_UNREGISTER*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    CNSocket* otherSock = nullptr;
    Player* other = nullptr;

    if (!getTradePartner(player, otherSock, other)
        || !packetMatchesTrade(player, other, packet->iID_Request, packet->iID_From, packet->iID_To))
        return;

    int tradeSlot = packet->Item.iSlotNum;
    if (tradeSlot < 0 || tradeSlot >= TRADE_SLOT_COUNT
        || player->Trade[tradeSlot].iID == 0
        || player->tradeItemQuantities[tradeSlot] <= 0) {
        sendItemUnregisterFail(sock, player, other);
        return;
    }

    sItemTrade removed = player->Trade[tradeSlot];
    int inventorySlot = removed.iInvenNum;
    if (inventorySlot < 0 || inventorySlot >= AINVEN_COUNT) {
        sendItemUnregisterFail(sock, player, other);
        return;
    }

    player->Trade[tradeSlot] = {};
    player->tradeItemQuantities[tradeSlot] = 0;
    player->isTradeConfirm = false;
    other->isTradeConfirm = false;

    int64_t reservedQuantity = 0;
    for (int i = 0; i < TRADE_SLOT_COUNT; i++) {
        if (player->Trade[i].iID != 0 && player->Trade[i].iInvenNum == inventorySlot)
            reservedQuantity += player->tradeItemQuantities[i];
    }

    const sItemBase& item = player->Inven[inventorySlot];
    Items::Item* itemData = Items::getItemData(item.iID, item.iType);
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_ITEM_UNREGISTER_SUCC, response);
    response.iID_Request = player->iID;
    response.iID_From = player->tradeInitiatorId;
    response.iID_To = player->tradeInitiatorId == player->iID ? other->iID : player->iID;
    response.TradeItem = removed;
    response.InvenItem = removed;
    response.InvenItem.iType = item.iType;
    response.InvenItem.iID = item.iID;
    response.InvenItem.iOpt = itemData != nullptr && itemData->stackSize > 1
        ? static_cast<int32_t>(static_cast<int64_t>(item.iOpt) - reservedQuantity)
        : item.iOpt;
    sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_ITEM_UNREGISTER_SUCC);
    otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_ITEM_UNREGISTER_SUCC);
}

void tradeRegisterCash(CNSocket* sock, CNPacketData* data) {
    auto* packet = reinterpret_cast<sP_CL2FE_REQ_PC_TRADE_CASH_REGISTER*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    CNSocket* otherSock = nullptr;
    Player* other = nullptr;

    if (!getTradePartner(player, otherSock, other)
        || !packetMatchesTrade(player, other, packet->iID_Request, packet->iID_From, packet->iID_To))
        return;

    if (packet->iCandy < 0 || packet->iCandy > player->money) {
        sendCashRegisterFail(sock, player, other);
        return;
    }

    player->moneyInTrade = packet->iCandy;
    player->isTradeConfirm = false;
    other->isTradeConfirm = false;

    TradeIdentity identity = getTradeIdentity(player, other);
    INITSTRUCT(sP_FE2CL_REP_PC_TRADE_CASH_REGISTER_SUCC, response);
    response.iID_Request = identity.request;
    response.iID_From = identity.from;
    response.iID_To = identity.to;
    response.iCandy = player->moneyInTrade;
    sock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CASH_REGISTER_SUCC);
    otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CASH_REGISTER_SUCC);
}

} // anonymous namespace

void Trading::onDisconnect(Player* player) {
    if (player == nullptr)
        return;

    // Clear an outgoing invitation and close the recipient's prompt.
    if (player->pendingTradeOfferTo > 0) {
        int32_t targetId = player->pendingTradeOfferTo;
        CNSocket* targetSock = PlayerManager::getSockFromID(targetId);
        player->pendingTradeOfferTo = 0;
        if (targetSock != nullptr) {
            INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_CANCEL, response);
            response.iID_Request = player->iID;
            response.iID_From = player->iID;
            response.iID_To = targetId;
            targetSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_CANCEL);
        }
    }

    CNSocket* otherSock = nullptr;
    Player* other = nullptr;
    if (getTradePartner(player, otherSock, other)) {
        TradeIdentity identity = getTradeIdentity(player, other);
        INITSTRUCT(sP_FE2CL_REP_PC_TRADE_CONFIRM_CANCEL, response);
        response.iID_Request = identity.request;
        response.iID_From = identity.from;
        response.iID_To = identity.to;
        otherSock->sendPacket(response, P_FE2CL_REP_PC_TRADE_CONFIRM_CANCEL);
        resetTradeState(other);
    }
    resetTradeState(player);

    // Invalidate invitations targeting the player who just left so they cannot
    // be replayed if that character reconnects with the same ID.
    for (auto& pair : PlayerManager::players) {
        Player* inviter = pair.second;
        if (inviter == player || inviter->pendingTradeOfferTo != player->iID)
            continue;

        inviter->pendingTradeOfferTo = 0;
        INITSTRUCT(sP_FE2CL_REP_PC_TRADE_OFFER_REFUSAL, response);
        response.iID_Request = player->iID;
        response.iID_From = inviter->iID;
        response.iID_To = player->iID;
        pair.first->sendPacket(response, P_FE2CL_REP_PC_TRADE_OFFER_REFUSAL);
    }
}

void Trading::init() {
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_OFFER, tradeOffer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_OFFER_ACCEPT, tradeOfferAccept);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_OFFER_REFUSAL, tradeOfferRefusal);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_OFFER_CANCEL, tradeOfferCancel);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_OFFER_ABORT, tradeOfferAbort);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_CONFIRM, tradeConfirm);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_CONFIRM_CANCEL, tradeConfirmCancel);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_ITEM_REGISTER, tradeRegisterItem);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_ITEM_UNREGISTER, tradeUnregisterItem);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRADE_CASH_REGISTER, tradeRegisterCash);
}
