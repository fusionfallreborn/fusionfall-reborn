#include "Email.hpp"
#include "core/RebornStructs.hpp"

#include "core/Core.hpp"
#include "db/Database.hpp"
#include "servers/CNShardServer.hpp"
#include "servers/Monitor.hpp"

#include "PlayerManager.hpp"
#include "Items.hpp"
#include "Chat.hpp"
#include "RebornFeatures.hpp"

#include <algorithm>
#include <array>
#include <iterator>
#include <limits>
#include <optional>
#include <set>

using namespace Email;

// New email notification
static void emailUpdateCheck(CNSocket* sock, CNPacketData* data) {
    INITSTRUCT(sP_FE2CL_REP_PC_NEW_EMAIL, resp);
    resp.iNewEmailCnt = Database::getUnreadEmailCount(PlayerManager::getPlayer(sock)->iID);
    sock->sendPacket(resp, P_FE2CL_REP_PC_NEW_EMAIL);
}

// Retrieve page of emails
static void emailReceivePageList(CNSocket* sock, CNPacketData* data) {
    auto pkt = (sP_CL2FE_REQ_PC_RECV_EMAIL_PAGE_LIST*)data->buf;

    // Five messages are returned per page. Bound hostile offsets before the
    // database arithmetic while retaining far more pages than a valid inbox.
    // iPageNum is an int8_t on the 1013 wire; its type already bounds the
    // maximum page, so only zero/negative values require rejection.
    if (pkt->iPageNum < 1)
        return;

    INITSTRUCT(sP_FE2CL_REP_PC_RECV_EMAIL_PAGE_LIST_SUCC, resp);
    resp.iPageNum = pkt->iPageNum;

    std::vector<Database::EmailData> emails = Database::getEmails(PlayerManager::getPlayer(sock)->iID, pkt->iPageNum);
    for (size_t i = 0; i < emails.size() && i < std::size(resp.aEmailInfo); i++) {
        // convert each email and load them into the packet
        Database::EmailData* email = &emails.at(i);
        sEmailInfo emailInfo = {};
        emailInfo.iEmailIndex = email->MsgIndex;
        emailInfo.iReadFlag = email->ReadFlag;
        emailInfo.iItemCandyFlag = email->ItemFlag;
        emailInfo.iFromPCUID = email->SenderId;
        emailInfo.SendTime = timeStampToStruct(email->SendTime);
        emailInfo.DeleteTime = timeStampToStruct(email->DeleteTime);
        U8toU16(email->SenderFirstName, emailInfo.szFirstName, sizeof(emailInfo.szFirstName));
        U8toU16(email->SenderLastName, emailInfo.szLastName, sizeof(emailInfo.szLastName));
        U8toU16(email->SubjectLine, emailInfo.szSubject, sizeof(emailInfo.szSubject));
        resp.aEmailInfo[i] = emailInfo;
    }

    sock->sendPacket(resp, P_FE2CL_REP_PC_RECV_EMAIL_PAGE_LIST_SUCC);
}

// Read individual email
static void emailRead(CNSocket* sock, CNPacketData* data) {
    auto pkt = (sP_CL2FE_REQ_PC_READ_EMAIL*)data->buf;
    if (pkt->iEmailIndex <= 0 || pkt->iEmailIndex > INT32_MAX) return;

    Player* plr = PlayerManager::getPlayer(sock);

    std::optional<Database::EmailData> email = Database::getEmail(plr->iID, pkt->iEmailIndex);
    if (!email)
        return;
    std::array<sItemBase, 4> attachments = Database::getEmailAttachments(plr->iID, pkt->iEmailIndex);
    email->ReadFlag = 1; // mark as read
    if (!Database::updateEmailContent(&*email))
        return;

    Reborn::ReadEmailSuccess resp = {};
    resp.iEmailIndex = pkt->iEmailIndex;
    resp.iCash = email->Taros;
    for (int i = 0; i < 4; i++) {
        resp.aItem[i] = Reborn::toWire(attachments[i]);
    }
    U8toU16(email->MsgBody, (char16_t*)resp.szContent, sizeof(resp.szContent));

    sock->sendPacket(&resp, P_FE2CL_REP_PC_READ_EMAIL_SUCC, sizeof(resp));
}

// Retrieve attached taros from email
static void emailReceiveTaros(CNSocket* sock, CNPacketData* data) {
    auto pkt = (sP_CL2FE_REQ_PC_RECV_EMAIL_CANDY*)data->buf;
    if (pkt->iEmailIndex <= 0 || pkt->iEmailIndex > INT32_MAX) return;

    Player* plr = PlayerManager::getPlayer(sock);

    std::optional<Database::EmailData> email = Database::getEmail(plr->iID, pkt->iEmailIndex);
    if (!email || email->Taros <= 0
        || static_cast<int64_t>(plr->money) + email->Taros > PC_CANDY_MAX)
        return;
    const int claimedTaros = email->Taros;
    Player staged = *plr;
    staged.addCapped(CappedValueType::TAROS, claimedTaros);
    if (!Database::claimEmailTaros(&staged, plr->iID, pkt->iEmailIndex,
        claimedTaros))
        return;
    plr->money = staged.money;

    INITSTRUCT(sP_FE2CL_REP_PC_RECV_EMAIL_CANDY_SUCC, resp);
    resp.iCandy = plr->money;
    resp.iEmailIndex = pkt->iEmailIndex;

    sock->sendPacket(resp, P_FE2CL_REP_PC_RECV_EMAIL_CANDY_SUCC);
}

// Retrieve individual attached item from email
static void emailReceiveItemSingle(CNSocket* sock, CNPacketData* data) {
    auto pkt = (sP_CL2FE_REQ_PC_RECV_EMAIL_ITEM*)data->buf;
    if (pkt->iEmailIndex <= 0 || pkt->iEmailIndex > INT32_MAX) return;
    Player* plr = PlayerManager::getPlayer(sock);

    if (plr->isTrading || plr->HP <= 0 || pkt->iSlotNum < 0 || pkt->iSlotNum >= AINVEN_COUNT || pkt->iEmailItemSlot < 1 || pkt->iEmailItemSlot > 4)
        return; // sanity check

    // Resolve the actual destination before removing the attachment. Updated
    // Reborn clients expect mail rewards to merge into compatible stacks.
    std::array<int, 4> colors = {};
    std::array<sItemBase, 4> attachments = Database::getEmailAttachments(plr->iID, pkt->iEmailIndex, &colors);
    sItemBase itemFrom = attachments[pkt->iEmailItemSlot - 1];
    if (itemFrom.iID == 0)
        return;
    Player inventoryTest = *plr;
    sItemBase itemTo = {};
    int destination = Items::addItem(&inventoryTest, itemFrom, &itemTo);
    std::array<int, 4> destinations = {-1, -1, -1, -1};
    destinations[pkt->iEmailItemSlot - 1] = destination;
    if (destination < 0 || !RebornFeatures::commitEmailClaim(&inventoryTest,
        pkt->iEmailIndex, pkt->iEmailItemSlot, destinations, colors)) {
        INITSTRUCT(sP_FE2CL_REP_PC_RECV_EMAIL_ITEM_FAIL, failResp);
        failResp.iEmailIndex = pkt->iEmailIndex;
        failResp.iEmailItemSlot = pkt->iEmailItemSlot;
        failResp.iSlotNum = pkt->iSlotNum;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_RECV_EMAIL_ITEM_FAIL);
        return;
    }
    std::copy(std::begin(inventoryTest.Inven), std::end(inventoryTest.Inven),
        std::begin(plr->Inven));

    INITSTRUCT(sP_FE2CL_REP_PC_RECV_EMAIL_ITEM_SUCC, resp);
    resp.iEmailIndex = pkt->iEmailIndex;
    resp.iEmailItemSlot = pkt->iEmailItemSlot;
    resp.iSlotNum = destination;

    sock->sendPacket(resp, P_FE2CL_REP_PC_RECV_EMAIL_ITEM_SUCC);

    // update inventory
    INITSTRUCT(sP_FE2CL_REP_PC_GIVE_ITEM_SUCC, resp2);
    resp2.eIL = 1;
    resp2.iSlotNum = resp.iSlotNum;
    resp2.Item = itemTo;

    Reborn::GiveItemSuccess wireResp2 = Reborn::toWire(resp2);
    sock->sendPacket(&wireResp2, P_FE2CL_REP_PC_GIVE_ITEM_SUCC, sizeof(wireResp2));
    RebornFeatures::notifyItemDyes(sock, plr);
}

// Retrieve all attached items from email
static void emailReceiveItemAll(CNSocket* sock, CNPacketData* data) {
    auto pkt = (sP_CL2FE_REQ_PC_RECV_EMAIL_ITEM_ALL*)data->buf;
    if (pkt->iEmailIndex <= 0 || pkt->iEmailIndex > INT32_MAX) return;

    // move items to player inventory
    Player* plr = PlayerManager::getPlayer(sock);
    if (plr->isTrading || plr->HP <= 0) return;
    std::array<int, 4> colors = {};
    std::array<sItemBase, 4> itemsFrom = Database::getEmailAttachments(plr->iID, pkt->iEmailIndex, &colors);

    // Preflight on a copy so receiving-all is atomic when inventory is full.
    Player inventoryTest = *plr;
    std::array<int, 4> destinations = {-1, -1, -1, -1};
    std::array<sItemBase, 4> resultingItems = {};
    bool hasAttachment = false;
    for (int i = 0; i < 4; i++) {
        if (itemsFrom[i].iID == 0)
            continue;
        hasAttachment = true;
        destinations[i] = Items::addItem(&inventoryTest, itemsFrom[i], &resultingItems[i]);
        if (destinations[i] < 0) {
            INITSTRUCT(sP_FE2CL_REP_PC_RECV_EMAIL_ITEM_ALL_FAIL, failResp);
            failResp.iEmailIndex = pkt->iEmailIndex;
            failResp.iErrorCode = 0; // ???
            sock->sendPacket(failResp, P_FE2CL_REP_PC_RECV_EMAIL_ITEM_ALL_FAIL);
            return;
        }
    }

    if (!hasAttachment) return;
    if (!RebornFeatures::commitEmailClaim(&inventoryTest,
        pkt->iEmailIndex, -1, destinations, colors)) {
        INITSTRUCT(sP_FE2CL_REP_PC_RECV_EMAIL_ITEM_ALL_FAIL, failResp);
        failResp.iEmailIndex = pkt->iEmailIndex;
        sock->sendPacket(failResp, P_FE2CL_REP_PC_RECV_EMAIL_ITEM_ALL_FAIL);
        return;
    }
    std::copy(std::begin(inventoryTest.Inven), std::end(inventoryTest.Inven),
        std::begin(plr->Inven));

    for (int i = 0; i < 4; i++) {
        if (itemsFrom[i].iID == 0)
            continue;

        // update inventory
        INITSTRUCT(sP_FE2CL_REP_PC_GIVE_ITEM_SUCC, resp2);
        resp2.eIL = 1;
        resp2.iSlotNum = destinations[i];
        resp2.Item = resultingItems[i];

        Reborn::GiveItemSuccess wireResp2 = Reborn::toWire(resp2);
        sock->sendPacket(&wireResp2, P_FE2CL_REP_PC_GIVE_ITEM_SUCC, sizeof(wireResp2));
    }

    INITSTRUCT(sP_FE2CL_REP_PC_RECV_EMAIL_ITEM_ALL_SUCC, resp);
    resp.iEmailIndex = pkt->iEmailIndex;

    sock->sendPacket(resp, P_FE2CL_REP_PC_RECV_EMAIL_ITEM_ALL_SUCC);
    RebornFeatures::notifyItemDyes(sock, plr);
}

// Delete an email
static void emailDelete(CNSocket* sock, CNPacketData* data) {
    auto pkt = (sP_CL2FE_REQ_PC_DELETE_EMAIL*)data->buf;

    if (!Database::deleteEmails(PlayerManager::getPlayer(sock)->iID, pkt->iEmailIndexArray)) {
        INITSTRUCT(sP_FE2CL_REP_PC_DELETE_EMAIL_FAIL, failResp);
        std::copy(std::begin(pkt->iEmailIndexArray), std::end(pkt->iEmailIndexArray), std::begin(failResp.iEmailIndexArray));
        sock->sendPacket(failResp, P_FE2CL_REP_PC_DELETE_EMAIL_FAIL);
        return;
    }

    INITSTRUCT(sP_FE2CL_REP_PC_DELETE_EMAIL_SUCC, resp);
    for (int i = 0; i < 5; i++) {
        resp.iEmailIndexArray[i] = pkt->iEmailIndexArray[i]; // i'm scared of memcpy
    }

    sock->sendPacket(resp, P_FE2CL_REP_PC_DELETE_EMAIL_SUCC);
}

// Send an email
static void emailSend(CNSocket* sock, CNPacketData* data) {
    auto pkt = (Reborn::SendEmailRequest*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    // sanity checks
    bool invalid = plr->isTrading || plr->HP <= 0;
    int itemCount = 0;
    const int64_t now = getTimestamp();

    std::set<int> seen;
    for (int i = 0; i < 4; i++) {
        const Reborn::ItemBase& item = pkt->aItem[i].ItemInven;
        if (item.iID == 0)
            continue;

        int slot = pkt->aItem[i].iSlotNum;
        if (slot < 0 || slot >= AINVEN_COUNT) {
            invalid = true;
            break;
        }

        const sItemBase& real = plr->Inven[slot];

        // was the same item added multiple times?
        if (seen.count(slot) > 0) {
            invalid = true;
            break;
        }
        seen.insert(slot);

        itemCount++;
        Items::Item* itemData = Items::getItemData(real.iID, real.iType);
        if (item.iType != real.iType || item.iID != real.iID
            || item.iOpt <= 0 || item.iOpt > real.iOpt
            || itemData == nullptr || !itemData->tradeable
            || (itemData->stackSize <= 1 && item.iOpt != real.iOpt)
            || RebornFeatures::isInventorySlotLocked(plr, slot)
            || Items::isExpired(real, now)) {
            invalid = true;
            break;
        }
    }

    constexpr int64_t basePostage = 50;
    constexpr int64_t itemPostage = 20;
    const int64_t totalCost = static_cast<int64_t>(pkt->iCash) + basePostage
        + itemPostage * itemCount;
    if (pkt->iCash < 0 || totalCost > plr->money || invalid) {
        INITSTRUCT(sP_FE2CL_REP_PC_SEND_EMAIL_FAIL, errResp);
        errResp.iErrorCode = 1;
        errResp.iTo_PCUID = pkt->iTo_PCUID;
        sock->sendPacket(errResp, P_FE2CL_REP_PC_SEND_EMAIL_FAIL);
        return;
    }

    Reborn::SendEmailSuccess resp = {};

    if (pkt->iTo_PCUID <= 0
        || pkt->iTo_PCUID > std::numeric_limits<int32_t>::max()) {
        INITSTRUCT(sP_FE2CL_REP_PC_SEND_EMAIL_FAIL, errorResponse);
        errorResponse.iErrorCode = 1;
        errorResponse.iTo_PCUID = pkt->iTo_PCUID;
        sock->sendPacket(errorResponse, P_FE2CL_REP_PC_SEND_EMAIL_FAIL);
        return;
    }

    Player otherPlr = {};
    Database::getPlayer(&otherPlr, static_cast<int32_t>(pkt->iTo_PCUID));
    if (otherPlr.iID == 0) {
        INITSTRUCT(sP_FE2CL_REP_PC_SEND_EMAIL_FAIL, errorResponse);
        errorResponse.iErrorCode = 1;
        errorResponse.iTo_PCUID = pkt->iTo_PCUID;
        sock->sendPacket(errorResponse, P_FE2CL_REP_PC_SEND_EMAIL_FAIL);
        return;
    }
    if (pkt->iCash > 0 || itemCount > 0) {
        // if there are item or taro attachments
        if (otherPlr.iID != 0 && plr->PCStyle2.iPayzoneFlag != otherPlr.PCStyle2.iPayzoneFlag) {
            // if the players are not in the same time period
            INITSTRUCT(sP_FE2CL_REP_PC_SEND_EMAIL_FAIL, resp);
            resp.iErrorCode = 9; // error code 9 tells the player they can't send attachments across time
            resp.iTo_PCUID = pkt->iTo_PCUID;
            sock->sendPacket(resp, P_FE2CL_REP_PC_SEND_EMAIL_FAIL);
            return;
        }
    }

    // Stage all mutations. The authoritative inventory supplies every item
    // field except the requested stack count; client timestamps/flags are
    // never persisted.
    Player staged = *plr;
    std::vector<sItemBase> attachments;
    std::vector<int> attSlots;
    std::vector<sItemBase> remainingItems;
    for (int i = 0; i < 4; i++) {
        Reborn::EmailItemInfo attachment = pkt->aItem[i];

        // skip empty slots
        if (attachment.ItemInven.iID == 0)
            continue;

        const int requestedCount = attachment.ItemInven.iOpt;
        sItemBase* real = &staged.Inven[attachment.iSlotNum];
        sItemBase authoritativeAttachment = *real;
        authoritativeAttachment.iOpt = requestedCount;

        attachment.ItemInven = Reborn::toWire(authoritativeAttachment);
        resp.aItem[i] = attachment;
        attachments.push_back(authoritativeAttachment);
        attSlots.push_back(attachment.iSlotNum);
        if (real->iOpt == requestedCount)
            *real = {};
        else // otherwise, decrement the item
            real->iOpt -= requestedCount;
        remainingItems.push_back(*real);
    }

    const int cost = static_cast<int>(totalCost); // attached taros + postage
    staged.money -= cost;
    Database::EmailData email = {
        (int)pkt->iTo_PCUID, // PlayerId
        Database::getNextEmailIndex(pkt->iTo_PCUID), // MsgIndex
        0, // ReadFlag (unread)
        (pkt->iCash > 0 || attachments.size() > 0) ? 1 : 0, // ItemFlag
        staged.iID, // SenderID
        AUTOU16TOU8(staged.PCStyle.szFirstName), // SenderFirstName
        AUTOU16TOU8(staged.PCStyle.szLastName), // SenderLastName
        Chat::sanitizeText(AUTOU16TOU8(pkt->szSubject)), // SubjectLine
        Chat::sanitizeText(AUTOU16TOU8(pkt->szContent), true), // MsgBody
        pkt->iCash, // Taros
        (uint64_t)getTimestamp(), // SendTime
        0 // DeleteTime (unimplemented)
    };

    if (!RebornFeatures::commitEmailSend(&staged, &email, attachments, attSlots)) {
        // send error message
        INITSTRUCT(sP_FE2CL_REP_PC_SEND_EMAIL_FAIL, errResp);
        errResp.iErrorCode = 1;
        errResp.iTo_PCUID = pkt->iTo_PCUID;
        sock->sendPacket(errResp, P_FE2CL_REP_PC_SEND_EMAIL_FAIL);
        return;
    }

    plr->money = staged.money;
    std::copy(std::begin(staged.Inven), std::end(staged.Inven), std::begin(plr->Inven));

    for (size_t i = 0; i < attSlots.size(); i++) {
        INITSTRUCT(sP_FE2CL_PC_ITEM_MOVE_SUCC, itemResponse);
        itemResponse.iFromSlotNum = attSlots[i];
        itemResponse.iToSlotNum = attSlots[i];
        itemResponse.FromSlotItem = remainingItems[i];
        itemResponse.ToSlotItem = remainingItems[i];
        itemResponse.eFrom = static_cast<int32_t>(Items::SlotType::INVENTORY);
        itemResponse.eTo = static_cast<int32_t>(Items::SlotType::INVENTORY);
        Reborn::ItemMoveSuccess wireItemResponse = Reborn::toWire(itemResponse);
        sock->sendPacket(&wireItemResponse, P_FE2CL_PC_ITEM_MOVE_SUCC,
            sizeof(wireItemResponse));
    }

    // The legacy client refreshes the Taros widget from this existing packet.
    INITSTRUCT(sP_FE2CL_GM_REP_PC_SET_VALUE, tarosResp);
    tarosResp.iPC_ID = plr->iID;
    tarosResp.iSetValueType = 5;
    tarosResp.iSetValue = plr->money;
    sock->sendPacket(tarosResp, P_FE2CL_GM_REP_PC_SET_VALUE);

    resp.iCandy = plr->money;
    resp.iTo_PCUID = pkt->iTo_PCUID;

    sock->sendPacket(&resp, P_FE2CL_REP_PC_SEND_EMAIL_SUCC, sizeof(resp));
    RebornFeatures::notifyItemDyes(sock, plr);
    RebornFeatures::onEmailSent(sock);

    std::string logEmail = "[Email] " + PlayerManager::getPlayerName(plr, true) + " (to " + PlayerManager::getPlayerName(&otherPlr, true) + "): <" + email.SubjectLine + ">\n" + email.MsgBody;
    std::cout << logEmail << std::endl;
    Monitor::recordEmail(logEmail);

    // notification to recipient if online
    CNSocket* recipient = PlayerManager::getSockFromID(pkt->iTo_PCUID);
    if (recipient != nullptr)
    {
        emailUpdateCheck(recipient, nullptr);
    }
}

void Email::init() {
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_EMAIL_UPDATE_CHECK, emailUpdateCheck);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_RECV_EMAIL_PAGE_LIST, emailReceivePageList);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_READ_EMAIL, emailRead);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_RECV_EMAIL_CANDY, emailReceiveTaros);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_RECV_EMAIL_ITEM, emailReceiveItemSingle);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_RECV_EMAIL_ITEM_ALL, emailReceiveItemAll);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_DELETE_EMAIL, emailDelete);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_SEND_EMAIL, emailSend);
}
