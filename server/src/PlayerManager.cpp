#include "PlayerManager.hpp"
#include "DemoTravel.hpp"
#include "Nanos.hpp"
#include "Abilities.hpp"

#include "db/Database.hpp"
#include "core/CNShared.hpp"
#include "core/RebornStructs.hpp"
#include "servers/CNShardServer.hpp"

#include "NPCManager.hpp"
#include "Combat.hpp"
#include "PlayerMovement.hpp"
#include "Racing.hpp"
#include "Eggs.hpp"
#include "Missions.hpp"
#include "Escorts.hpp"
#include "Chat.hpp"
#include "Items.hpp"
#include "Buddies.hpp"
#include "BuiltinCommands.hpp"
#include "RebornFeatures.hpp"
#include "Trading.hpp"

#include <algorithm>
#include <cmath>
#include <set>
#include <stdexcept>
#include <unordered_map>
#include <vector>

using namespace PlayerManager;

std::map<CNSocket*, Player*> PlayerManager::players;

namespace {
struct OnlinePlayerEntry {
    CNSocket* socket;
    Player* player;
};

std::unordered_map<int32_t, OnlinePlayerEntry> playersById;
std::unordered_map<int, CNSocket*> playersByAccountId;
}

size_t PlayerManager::getVisiblePlayerCount() {
    size_t count = 0;
    for (const auto& pair : players) {
        if (!pair.second->hidden)
            count++;
    }
    return count;
}

static void addPlayer(CNSocket* key, Player *plr) {
    players[key] = plr;
    playersById[plr->iID] = {key, plr};
    playersByAccountId[plr->accountId] = key;
    plr->chunkPos = Chunking::INVALID_CHUNK;
    plr->lastHeartbeat = 0;
    PlayerMovement::initializeAuthority(plr);

    std::cout << getPlayerName(plr) << " has joined!" << std::endl;
    std::cout << players.size() << " players" << std::endl;
}

void PlayerManager::removePlayer(CNSocket* key) {
    Player* plr = getPlayer(key);
    if (plr == nullptr)
        return;
    Trading::onDisconnect(plr);
    Escorts::failPlayerTasks(key);
    NPCManager::endInteraction(plr);
    RebornFeatures::onDisconnect(plr);
    uint64_t fromInstance = plr->instanceID;

    // free buff memory
    for(auto buffEntry : plr->buffs)
        delete buffEntry.second;

    // leave group
    if(plr->group != nullptr)
        Groups::groupKick(plr->group, key);

    // remove player's bullets
    Combat::Bullets.erase(plr->iID);

    // remove player's ongoing race, if it exists
    Racing::EPRaces.erase(key);

    // save player to DB
    Database::updatePlayer(plr);

    // remove player visually and untrack
    EntityRef ref = {key};
    Chunking::removeEntityFromChunks(Chunking::getViewableChunks(plr->chunkPos), ref);
    Chunking::untrackEntity(plr->chunkPos, ref);

    std::cout << getPlayerName(plr) << " has left!" << std::endl;

    auto idEntry = playersById.find(plr->iID);
    if (idEntry != playersById.end() && idEntry->second.socket == key)
        playersById.erase(idEntry);

    auto accountEntry = playersByAccountId.find(plr->accountId);
    if (accountEntry != playersByAccountId.end() && accountEntry->second == key)
        playersByAccountId.erase(accountEntry);

    players.erase(key);
    delete plr;

    // if the player was in a lair, clean it up
    Chunking::destroyInstanceIfEmpty(fromInstance);

    std::cout << players.size() << " players" << std::endl;
}

void PlayerManager::updatePlayerPosition(CNSocket* sock, int X, int Y, int Z, uint64_t I, int angle) {
    Player* plr = getPlayer(sock);
    plr->angle = angle;
    ChunkPos oldChunk = plr->chunkPos;
    ChunkPos newChunk = Chunking::chunkPosAt(X, Y, I);
    plr->x = X;
    plr->y = Y;
    plr->z = Z;
    if (plr->instanceID != I) {
        plr->instanceID = I;
        plr->recallInstance = INSTANCE_OVERWORLD;
    }
    if (oldChunk != newChunk)
        Chunking::updateEntityChunk({sock}, oldChunk, newChunk);
}

/*
 * Low-level helper function for correctly updating chunks when teleporting players.
 *
 * Use PlayerManager::sendPlayerTo() to actually teleport players.
 */
void PlayerManager::clearGroupRevive(Player* player) {
    player->pendingGroupReviveFrom = 0;
    for (const auto& entry : players)
        if (entry.second->pendingGroupReviveFrom == player->iID)
            entry.second->pendingGroupReviveFrom = 0;
}

void PlayerManager::updatePlayerPositionForWarp(CNSocket* sock, int X, int Y, int Z, uint64_t inst) {
    Player *plr = getPlayer(sock);
    if (!DemoTravel::relocate(plr, X, Y, inst)) return;
    clearGroupRevive(plr);
    NPCManager::endInteraction(plr);
    plr->ridingBus = 0;
    plr->healingArea = false;
    plr->nextAreaHealAt = 0;
    uint64_t fromInstance = plr->instanceID;
    const int oldX = plr->x;
    const int oldY = plr->y;
    const int oldZ = plr->z;

    // force player to reload chunks
    Chunking::updateEntityChunk({sock}, plr->chunkPos, Chunking::INVALID_CHUNK);
    plr->positionCorrected = false;
    updatePlayerPosition(sock, X, Y, Z, inst, plr->angle);
    PlayerMovement::authorizeRelocation(plr, oldX, oldY, oldZ, fromInstance);
    Missions::onInstanceTransition(plr, fromInstance, inst);
}

void PlayerManager::sendPlayerTo(CNSocket* sock, int X, int Y, int Z, uint64_t I) {
    Player* plr = getPlayer(sock);
    if (!DemoTravel::relocate(plr, X, Y, I)) return;
    plr->onMonkey = false;

    if (plr->instanceID == INSTANCE_OVERWORLD) {
        // save last uninstanced coords
        plr->lastX = plr->x;
        plr->lastY = plr->y;
        plr->lastZ = plr->z;
        plr->lastAngle = plr->angle;
    }

    Missions::failInstancedMissions(sock); // fail any instanced missions

    uint64_t fromInstance = plr->instanceID; // pre-warp instance, saved for post-warp

    if (I == INSTANCE_OVERWORLD || (I != fromInstance && fromInstance != 0)) {
        // annoying but necessary to set the flag back
        INITSTRUCT(sP_FE2CL_REP_PC_WARP_USE_NPC_SUCC, resp);
        resp.iX = X;
        resp.iY = Y;
        resp.iZ = Z;
        resp.iCandy = plr->money;
        resp.eIL = 4; // do not take away any items
        Reborn::WarpUseNPCSuccess wireResp = Reborn::toWire(resp);
        sock->sendPacket(&wireResp, P_FE2CL_REP_PC_WARP_USE_NPC_SUCC, sizeof(wireResp));
    }

    INITSTRUCT(sP_FE2CL_REP_PC_GOTO_SUCC, pkt2);
    pkt2.iX = X;
    pkt2.iY = Y;
    pkt2.iZ = Z;
    sock->sendPacket(pkt2, P_FE2CL_REP_PC_GOTO_SUCC);

    updatePlayerPositionForWarp(sock, X, Y, Z, I);
    if (I != INSTANCE_OVERWORLD && I != fromInstance)
        RebornFeatures::onLairEntered(sock);

    // post-warp: check if the source instance has no more players in it and delete it if so
    Chunking::destroyInstanceIfEmpty(fromInstance);

    // clean up EPRaces if we were likely in an IZ and left
    if (fromInstance != INSTANCE_OVERWORLD && fromInstance != I
    && Racing::EPRaces.find(sock) != Racing::EPRaces.end())
        Racing::EPRaces.erase(sock);
}

void PlayerManager::sendPlayerTo(CNSocket* sock, int X, int Y, int Z) {
    sendPlayerTo(sock, X, Y, Z, getPlayer(sock)->instanceID);
}

/*
 * Sends all nanos, from 0 to 58 (the contents of the Nanos array in PC_ENTER_SUCC are totally irrelevant).
 * The first Nano in the in-game nanobook is the Unstable Nano, which is Van Kleiss.
 * 0 (in plr->Nanos) is the null nano entry.
 * 58 is a "Coming Soon" duplicate entry for an actual Van Kleiss nano, identical to the Unstable Nano.
 * Nanos the player hasn't unlocked will (and should) be greyed out. Thus, all nanos should be accounted
 * for in these packets, even if the player hasn't unlocked them.
 */
static void sendNanoBook(CNSocket *sock, Player *plr, bool resizeOnly) {
#if defined(ACADEMY) && !defined(REBORN)
    int16_t id = 0;
    INITSTRUCT(sP_FE2CL_REP_NANO_BOOK_SUBSET, pkt);

    pkt.PCUID = plr->iID;
    pkt.bookSize = NANO_COUNT;

    if (resizeOnly) {
        // triggers nano array resizing without
        // actually sending nanos
        sock->sendPacket(pkt, P_FE2CL_REP_NANO_BOOK_SUBSET);
        return;
    }

    while (id < NANO_COUNT) {
        pkt.elementOffset = id;

        for (int i = id - pkt.elementOffset; id < NANO_COUNT && i < 10; id++, i = id - pkt.elementOffset)
            pkt.element[i] = plr->Nanos[id];

        sock->sendPacket(pkt, P_FE2CL_REP_NANO_BOOK_SUBSET);
    }
#elif defined(REBORN)
    if (resizeOnly)
        return;
    constexpr int INLINE_NANO_COUNT = 42;
    for (int offset = INLINE_NANO_COUNT; offset < NANO_COUNT; offset += 10) {
        INITSTRUCT(sP_FE2CL_REP_NANO_BOOK_SUBSET, pkt);
        pkt.PCUID = plr->iID;
        pkt.bookSize = NANO_COUNT;
        pkt.elementOffset = offset;
        for (int i = 0; i < 10 && offset + i < NANO_COUNT; i++)
            pkt.element[i] = plr->Nanos[offset + i];
        sock->sendPacket(pkt, P_FE2CL_REP_NANO_BOOK_SUBSET);
    }
#endif
}

static void enterPlayer(CNSocket* sock, CNPacketData* data) {
    auto enter = (sP_CL2FE_REQ_PC_ENTER*)data->buf;
    INITSTRUCT(sP_FE2CL_REP_PC_ENTER_SUCC, response);

    std::unique_ptr<LoginMetadata> lm = CNShared::getLoginMetadata(
        enter->iEnterSerialKey, sock->sourceIP);
    if (lm == nullptr) {
        std::cout << "[WARN] Refusing invalid REQ_PC_ENTER" << std::endl;

        // send failure packet
        INITSTRUCT(sP_FE2CL_REP_PC_ENTER_FAIL, fail);
        sock->sendPacket(fail, P_FE2CL_REP_PC_ENTER_FAIL);

        // kill the connection
        sock->kill();
        // no need to call _killConnection(); Player isn't in shard yet

        return;
    }

    Player *plr = new Player();
    Database::getPlayer(plr, lm->playerId);

    auto handoffMatchesPlayer = [&]() {
        return plr->iID == lm->playerId && plr->iID > 0
            && plr->accountId == lm->accountId && plr->accountId > 0;
    };
    auto rejectMismatchedHandoff = [&]() {
        std::cout << "[SECURITY] Refusing shard handoff whose character/account no longer matches"
                  << std::endl;
        delete plr;
        INITSTRUCT(sP_FE2CL_REP_PC_ENTER_FAIL, fail);
        sock->sendPacket(fail, P_FE2CL_REP_PC_ENTER_FAIL);
        sock->kill();
    };
    if (!handoffMatchesPlayer()) {
        rejectMismatchedHandoff();
        return;
    }

    // Reborn allows a new player to skip the tutorial with '~'.  That client
    // path can bypass P_CL2LS_REQ_SAVE_CHAR_TUTOR, so apply the same starter
    // state at the authoritative shard boundary before constructing
    // PC_ENTER_SUCC.  The database helper is idempotent and will not replace
    // an existing weapon/nano.
    if (Database::ensureRebornStarterLoadout(plr->iID, plr->accountId)) {
        Database::getPlayer(plr, lm->playerId);
        if (!handoffMatchesPlayer()) {
            rejectMismatchedHandoff();
            return;
        }
        std::cout << "[REBORN][STARTER] ensured tutorial-skip loadout for player "
                  << plr->iID << std::endl;
    }

    // check if account is already in use
    if (isAccountInUse(plr->accountId)) {
        // kick the other player
        exitDuplicate(plr->accountId);

        // re-read the player from disk, in case it was just flushed
        *plr = {};
        Database::getPlayer(plr, lm->playerId);
        if (!handoffMatchesPlayer()) {
            rejectMismatchedHandoff();
            return;
        }
    }

    // Reconcile a due Nano mission before PC_ENTER_SUCC is assembled. Reborn
    // ignored late recovery packets after loading, leaving eligible historical
    // characters without Practice Pranks even though the server had inserted
    // it. Putting the task in slot zero now makes it part of the authoritative
    // login snapshot, matching how an already-running mission is restored.
    plr->instanceID = INSTANCE_OVERWORLD;
    if (!DemoTravel::destination(plr, plr->x, plr->y, plr->instanceID)) {
        plr->x = plr->lastX = 373330;
        plr->y = plr->lastY = 442600;
        plr->z = plr->lastZ = -5700;
        if (!Database::updatePlayer(plr)) { rejectMismatchedHandoff(); return; }
    }
    const int reconciledNanoTask = Missions::reconcileNanoMissionOnLogin(
        plr, "pre-snapshot login reconciliation");
    if (reconciledNanoTask != 0) {
        Database::updatePlayer(plr);
        std::cout << "[REBORN][NANO_MISSION][LOGIN] Persisted task "
                  << reconciledNanoTask << " in the character login snapshot for player "
                  << plr->iID << std::endl;
    }

    plr->group = nullptr;

    response.iID = plr->iID;
    response.uiSvrTime = getTime();

    response.PCLoadData2CL.iUserLevel = plr->accountLevel;
    response.PCLoadData2CL.iHP = plr->HP;
    response.PCLoadData2CL.iLevel = plr->level;
    response.PCLoadData2CL.iCandy = plr->money;
    response.PCLoadData2CL.iFusionMatter = plr->fusionmatter;
    response.PCLoadData2CL.iMentor = plr->mentor;
    response.PCLoadData2CL.iMentorCount = 1; // how many guides the player has had
    response.PCLoadData2CL.iX = plr->x;
    response.PCLoadData2CL.iY = plr->y;
    response.PCLoadData2CL.iZ = plr->z;
    response.PCLoadData2CL.iAngle = plr->angle;
    response.PCLoadData2CL.iBatteryN = plr->batteryN;
    response.PCLoadData2CL.iBatteryW = plr->batteryW;
    response.PCLoadData2CL.iBuddyWarpTime = 60; // sets 60s warp cooldown on login

    response.PCLoadData2CL.iWarpLocationFlag = plr->iWarpLocationFlag;
    response.PCLoadData2CL.aWyvernLocationFlag[0] = plr->aSkywayLocationFlag[0];
    response.PCLoadData2CL.aWyvernLocationFlag[1] = plr->aSkywayLocationFlag[1];

    response.PCLoadData2CL.iActiveNanoSlotNum = -1;
    response.PCLoadData2CL.iFatigue = 50;
    response.PCLoadData2CL.PCStyle = plr->PCStyle;

    // client doesnt read this, it gets it from charinfo
    // response.PCLoadData2CL.PCStyle2 = plr->PCStyle2;

    // All twelve slots are visible equipment in the updated Reborn client.
    for (int i = 0; i < AEQUIP_COUNT; i++)
        response.PCLoadData2CL.aEquip[i] = plr->Equip[i];
    // inventory (first 50 in PCLoadData2CL; unlocked extra slots 50..59 sync in RebornFeatures::onInitialLoad)
    for (int i = 0; i < 50; i++)
        response.PCLoadData2CL.aInven[i] = plr->Inven[i];
    // quest inventory
    for (int i = 0; i < AQINVEN_COUNT; i++)
        response.PCLoadData2CL.aQInven[i] = plr->QInven[i];
    // nanos
    for (int i = 1; i < SIZEOF_NANO_BANK_SLOT; i++) {
        response.PCLoadData2CL.aNanoBank[i] = plr->Nanos[i];
    }
    for (int i = 0; i < 3; i++) {
        response.PCLoadData2CL.aNanoSlots[i] = plr->equippedNanos[i];
    }
    // missions in progress
    for (int i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        if (plr->tasks[i] == 0)
            break;
        response.PCLoadData2CL.aRunningQuest[i].m_aCurrTaskID = plr->tasks[i];
        TaskData &task = *Missions::Tasks[plr->tasks[i]];
        for (int j = 0; j < 3; j++) {
            response.PCLoadData2CL.aRunningQuest[i].m_aKillNPCID[j] = (int)task["m_iCSUEnemyID"][j];
            response.PCLoadData2CL.aRunningQuest[i].m_aKillNPCCount[j] = plr->RemainingNPCCount[i][j];
            /*
             * client doesn't care about NeededItem ID and Count,
             * it gets Count from Quest Inventory
             *
             * KillNPCCount sets RemainEnemyNum in the client
             * Yes, this is extraordinary stupid.
            */
        }
    }
    response.PCLoadData2CL.iCurrentMissionID = plr->CurrentMissionID;

    // completed missions
    // the packet requires 32 items, but the client only checks the first 16 (shrug)
    for (int i = 0; i < 16; i++) {
        response.PCLoadData2CL.aQuestFlag[i] = plr->aQuestFlag[i];
    }

    // Computress tips
    if (settings::DISABLEFIRSTUSEFLAG) {
        response.PCLoadData2CL.iFirstUseFlag1 = UINT64_MAX;
        response.PCLoadData2CL.iFirstUseFlag2 = UINT64_MAX;
    }
    else {
        response.PCLoadData2CL.iFirstUseFlag1 = plr->iFirstUseFlag[0];
        response.PCLoadData2CL.iFirstUseFlag2 = plr->iFirstUseFlag[1];
    }

    sock->setEKey(CNSocketEncryption::createNewKey(response.uiSvrTime, response.iID + 1, response.PCLoadData2CL.iFusionMatter + 1));
    sock->setFEKey(lm->FEKey);
    sock->setActiveKey(SOCKETKEY_FE); // send all packets using the FE key from now on
    sock->markEstablished();

    // Academy builds receive nanos in a separate packet. An initial one with the size of the
    // nano book needs to be sent before PC_ENTER_SUCC so the client can resize its nano arrays,
    // and then proper packets with the nanos included must be sent after, while the game is loading.
    sendNanoBook(sock, plr, true);

    Reborn::PCEnterSuccess rebornResponse = {};
    rebornResponse.iID = response.iID;
    rebornResponse.uiSvrTime = response.uiSvrTime;

    Reborn::PCLoadData2CL& wire = rebornResponse.PCLoadData2CL;
    const sPCLoadData2CL& academy = response.PCLoadData2CL;
    wire.iUserLevel = academy.iUserLevel;
    wire.PCStyle = Reborn::toWire(academy.PCStyle, plr->rebornHairColor, plr->rebornEyeColor,
        plr->rebornHairColor2, plr->rebornEyeColor2);
    wire.PCStyle2 = academy.PCStyle2;
    wire.iLevel = academy.iLevel;
    wire.iMentor = academy.iMentor;
    wire.iMentorCount = academy.iMentorCount;
    wire.iHP = academy.iHP;
    wire.iBatteryW = academy.iBatteryW;
    wire.iBatteryN = academy.iBatteryN;
    wire.iCandy = academy.iCandy;
    wire.iFusionMatter = academy.iFusionMatter;
    wire.iSpecialState = academy.iSpecialState;
    wire.iMapNum = academy.iMapNum;
    wire.iX = academy.iX;
    wire.iY = academy.iY;
    wire.iZ = academy.iZ;
    wire.iAngle = academy.iAngle;
    for (int i = 0; i < AEQUIP_COUNT; i++)
        wire.aEquip[i] = Reborn::toWire(academy.aEquip[i]);
    for (int i = 0; i < 50; i++) {
        wire.aInven[i] = Reborn::toWire(academy.aInven[i]);
        wire.aQInven[i] = Reborn::toWire(academy.aQInven[i]);
    }
    for (int i = 0; i < 42; i++)
        wire.aNanoBank[i] = plr->Nanos[i];
    for (int i = 0; i < 3; i++)
        wire.aNanoSlots[i] = academy.aNanoSlots[i];
    wire.iActiveNanoSlotNum = academy.iActiveNanoSlotNum;
    wire.iConditionBitFlag = academy.iConditionBitFlag;
    wire.eCSTB___Add = academy.eCSTB___Add;
    wire.TimeBuff = academy.TimeBuff;
    for (int i = 0; i < 32; i++)
        wire.aQuestFlag[i] = academy.aQuestFlag[i];
    RebornFeatures::fillRepeatQuestFlags(plr, wire.aRepeatQuestFlag, 8);
    for (int i = 0; i < 9; i++)
        wire.aRunningQuest[i] = academy.aRunningQuest[i];
    wire.iCurrentMissionID = academy.iCurrentMissionID;
    wire.iWarpLocationFlag = academy.iWarpLocationFlag;
    wire.aWyvernLocationFlag[0] = academy.aWyvernLocationFlag[0];
    wire.aWyvernLocationFlag[1] = academy.aWyvernLocationFlag[1];
    wire.iBuddyWarpTime = academy.iBuddyWarpTime;
    wire.iFatigue = academy.iFatigue;
    wire.iFatigue_Level = academy.iFatigue_Level;
    wire.iFatigueRate = academy.iFatigueRate;
    wire.iFirstUseFlag1 = academy.iFirstUseFlag1;
    wire.iFirstUseFlag2 = academy.iFirstUseFlag2;
    for (int i = 0; i < 33; i++)
        wire.aiPCSkill[i] = academy.aiPCSkill[i];

    // This packet deliberately bypasses the Academy descriptor: Reborn's
    // existing packet ID has a different, CLR-verified wire layout.
    sock->sendPacket(&rebornResponse, P_FE2CL_REP_PC_ENTER_SUCC, sizeof(rebornResponse));

#if defined(ACADEMY) && !defined(REBORN)
    sendNanoBook(sock, plr, false);
#endif

    // transfer ownership of Player object into the shard (still valid in this function though)
    addPlayer(sock, plr);

    // set player equip stats
    Items::setItemStats(plr);

    for (auto& pair : players)
        if (pair.second->notify)
            Chat::sendServerMessage(pair.first, "[ADMIN]" + getPlayerName(plr) + " has joined.");

    // deallocate lm
}

void PlayerManager::sendToGroup(CNSocket* sock, void* buf, uint32_t type, size_t size) {
    Player* plr = getPlayer(sock);
    if (plr->group == nullptr)
        return;
    for(const EntityRef& ref : plr->group->filter(EntityKind::PLAYER))
        ref.sock->sendPacket(buf, type, size);
}

void PlayerManager::sendToViewable(CNSocket* sock, void* buf, uint32_t type, size_t size) {
    Player* plr = getPlayer(sock);
    for (auto it = plr->viewableChunks.begin(); it != plr->viewableChunks.end(); it++) {
        Chunk* chunk = *it;
        for (const EntityRef& ref : chunk->entities) {
            if (ref.kind != EntityKind::PLAYER || ref.sock == sock)
                continue;

            ref.sock->sendPacket(buf, type, size);
        }
    }
}

static void loadPlayer(CNSocket* sock, CNPacketData* data) {
    sP_CL2FE_REQ_PC_LOADING_COMPLETE* complete = (sP_CL2FE_REQ_PC_LOADING_COMPLETE*)data->buf;
    INITSTRUCT(sP_FE2CL_REP_PC_LOADING_COMPLETE_SUCC, response);
    Player *plr = getPlayer(sock);

    DEBUGLOG(
        std::cout << "P_CL2FE_REQ_PC_LOADING_COMPLETE:" << std::endl;
        std::cout << "\tPC_ID: " << complete->iPC_ID << std::endl;
    )

    response.iPC_ID = complete->iPC_ID;

    if (plr->positionCorrected && plr->initialLoadDone) {
        Chunking::updateEntityChunk({sock}, plr->chunkPos, Chunking::INVALID_CHUNK);
    }
    plr->positionCorrected = false;
    updatePlayerPosition(sock, plr->x, plr->y, plr->z, plr->instanceID, plr->angle);

#ifdef REBORN
    sendNanoBook(sock, plr, false);
#endif

    sock->sendPacket(response, P_FE2CL_REP_PC_LOADING_COMPLETE_SUCC);

    size_t visibleEntities = 0;
    size_t visibleNPCs = 0;
    size_t visibleMobs = 0;
    for (Chunk* chunk : plr->viewableChunks) {
        visibleEntities += chunk->entities.size();
        for (const EntityRef& ref : chunk->entities) {
            if (ref.kind == EntityKind::SIMPLE_NPC)
                visibleNPCs++;
            else if (ref.kind == EntityKind::MOB)
                visibleMobs++;
        }
    }
    std::cout << "[REBORN][WORLD] player=" << plr->iID
              << " pos=(" << plr->x << "," << plr->y << "," << plr->z << ")"
              << " instance=" << plr->instanceID
              << " viewChunks=" << plr->viewableChunks.size()
              << " entities=" << visibleEntities
              << " npcs=" << visibleNPCs
              << " mobs=" << visibleMobs << std::endl;

    int loggedMobs = 0;
    for (Chunk* chunk : plr->viewableChunks) {
        for (const EntityRef& ref : chunk->entities) {
            if (ref.kind != EntityKind::MOB || loggedMobs >= 12)
                continue;

            Mob *mob = (Mob*)ref.getEntity();
            long long dx = (long long)mob->x - plr->x;
            long long dy = (long long)mob->y - plr->y;
            long long dz = (long long)mob->z - plr->z;
            int distance = (int)std::sqrt((double)(dx * dx + dy * dy + dz * dz));
            std::cout << "[REBORN][WORLD][MOB] id=" << mob->id
                      << " type=" << mob->type
                      << " distance=" << distance
                      << " hp=" << mob->hp << "/" << mob->maxHealth
                      << " level=" << mob->level
                      << " power=" << (int)mob->data["m_iPower"]
                      << " protection=" << (int)mob->data["m_iProtection"]
                      << " sight=" << mob->sightRange
                      << " speed=" << mob->speed << std::endl;
            loggedMobs++;
        }
    }

    if (plr->instanceID != INSTANCE_OVERWORLD) {
        INITSTRUCT(sP_FE2CL_INSTANCE_MAP_INFO, pkt);
        pkt.iInstanceMapNum = (int32_t)MAPNUM(plr->instanceID); // lower 32 bits are mapnum
        if (pkt.iInstanceMapNum != plr->recallInstance // do not retransmit MAP_INFO on recall
        && Racing::EPData.find(pkt.iInstanceMapNum) != Racing::EPData.end()) {
            EPInfo* ep = &Racing::EPData[pkt.iInstanceMapNum];
            pkt.iEP_ID = ep->EPID;
            pkt.iMapCoordX_Min = ep->zoneX * 51200;
            pkt.iMapCoordX_Max = (ep->zoneX + 1) * 51200;
            pkt.iMapCoordY_Min = ep->zoneY * 51200;
            pkt.iMapCoordY_Max = (ep->zoneY + 1) * 51200;
            pkt.iMapCoordZ_Min = INT32_MIN;
            pkt.iMapCoordZ_Max = INT32_MAX;
        }

        sock->sendPacket(pkt, P_FE2CL_INSTANCE_MAP_INFO);
    }

    if (!plr->initialLoadDone) {
        // these should be called only once, but not until after
        // first load-in or else the client may ignore the packets
        Chat::sendServerMessage(sock, settings::MOTDSTRING); // MOTD
        Missions::failInstancedMissions(sock); // auto-fail missions
        Buddies::sendBuddyList(sock); // buddy list
        Items::checkAndRemoveExpiredItems(sock, plr); // vehicle and booster expiration
        RebornFeatures::loadQuickSlots(plr);
        // Reborn does not carry quick-slot state in PC_ENTER_SUCC. Sending the
        // canonical eight-slot packet initializes the hotbar.
        INITSTRUCT(sP_FE2CL_PC_QUICK_SLOT_INFO, quickSlots);
        memcpy(quickSlots.aQuickSlot, plr->quickSlots, sizeof(plr->quickSlots));
        sock->sendPacket(quickSlots, P_FE2CL_PC_QUICK_SLOT_INFO);
        RebornFeatures::onInitialLoad(sock);

        plr->initialLoadDone = true;
    }
}

static void heartbeatPlayer(CNSocket* sock, CNPacketData* data) {
    getPlayer(sock)->lastHeartbeat = getTime();
}

static void exitGame(CNSocket* sock, CNPacketData* data) {
    auto exitData = (sP_CL2FE_REQ_PC_EXIT*)data->buf;

    // Refresh any auth cookie, in case "change character" was used
    Player* plr = getPlayer(sock);
    if (plr != nullptr) {
        // 5 seconds should be enough to log in again
        Database::refreshCookie(plr->accountId, 5);
    }

    INITSTRUCT(sP_FE2CL_REP_PC_EXIT_SUCC, response);

    response.iID = exitData->iID;
    response.iExitCode = 1;

    sock->sendPacket(response, P_FE2CL_REP_PC_EXIT_SUCC);

    sock->kill();
    CNShardServer::_killConnection(sock);
}

static void revivePlayer(CNSocket* sock, CNPacketData* data) {
    Player *plr = getPlayer(sock);
    auto reviveData = (sP_CL2FE_REQ_PC_REGEN*)data->buf;
    const auto type = (ePCRegenType)reviveData->iRegenType;
    if (!plr->initialLoadDone || (type == ePCRegenType::Unstick ? plr->HP <= 0 : plr->HP > 0))
        return;
    WarpLocation* target = getRespawnPoint(plr);
    INITSTRUCT(sP_FE2CL_REP_PC_REGEN_SUCC, response);
    INITSTRUCT(sP_FE2CL_PC_REGEN, resp2);

    int activeSlot = -1;
    bool move = false;

    switch (type) {
    case ePCRegenType::HereByPhoenix: {
        const int nanoID = plr->activeNano;
        if (nanoID <= 0 || nanoID >= NANO_COUNT || plr->Nanos[nanoID].iStamina <= 0
            || !plr->hasBuff(ECSB_PHOENIX))
            return;
        auto skill = Abilities::SkillTable.find(plr->Nanos[nanoID].iSkillID);
        if (skill == Abilities::SkillTable.end() || skill->second.skillType != SkillType::PHOENIX
            || skill->second.drainType != SkillDrainType::PASSIVE)
            return;
        plr->HP = std::clamp<int64_t>((int64_t)plr->getMaxHP()
            * skill->second.values[0][Nanos::getNanoBoost(plr) ? 3 : 0] / 1000, 1, plr->getMaxHP());
        plr->Nanos[plr->activeNano].iStamina = 0;
        plr->removeBuff(ECSB_PHOENIX);
        Nanos::summonNano(sock, -1);
        break;
    }
    case ePCRegenType::HereByPhoenixGroup: {
        Player* caster = getPlayerFromID(plr->pendingGroupReviveFrom);
        const bool authorized = caster != nullptr && caster != plr && plr->group != nullptr
            && plr->group == caster->group && caster->instanceID == plr->instanceID
            && plr->pendingGroupReviveInstance == plr->instanceID
            && plr->pendingGroupReviveExpiresAt > getTime();
        plr->pendingGroupReviveFrom = 0;
        if (!authorized)
            return;
        plr->HP = std::clamp(plr->pendingGroupReviveHP, 1, plr->getMaxHP());
        break;
    }
    case ePCRegenType::HereByPhoenixItem: {
        const int slot = reviveData->iIndex;
        if (reviveData->eIL != (int)Items::SlotType::INVENTORY || slot < 0 || slot >= AINVEN_COUNT
            || plr->isTrading || RebornFeatures::isInventorySlotLocked(plr, slot))
            return;
        const sItemBase& item = plr->Inven[slot];
        auto* definition = Items::getItemData(item.iID, item.iType);
        if (item.iType != 7 || item.iOpt <= 0 || definition == nullptr || definition->generalType != 10
            || (item.iTimeLimit != 0 && item.iTimeLimit <= getTimestamp()))
            return;
        auto skill = Abilities::SkillTable.find(definition->linkSkill);
        if (skill == Abilities::SkillTable.end() || skill->second.skillType != SkillType::PHOENIX
            || skill->second.values[0][0] <= 0)
            return;
        Player staged = *plr;
        staged.HP = std::clamp<int64_t>((int64_t)plr->getMaxHP()
            * skill->second.values[0][0] / 1000, 1, plr->getMaxHP());
        if (--staged.Inven[slot].iOpt == 0)
            staged.Inven[slot] = {};
        if (!Database::updatePlayer(&staged))
            return;
        plr->HP = staged.HP;
        plr->Inven[slot] = staged.Inven[slot];
        Reborn::ItemUseSuccess used = {};
        used.iPC_ID = plr->iID;
        used.eIL = (int)Items::SlotType::INVENTORY;
        used.iSlotNum = slot;
        used.RemainItem = Reborn::toWire(plr->Inven[slot]);
        sock->sendPacket(&used, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(used));
        break;
    }
    case ePCRegenType::Xcom:
    case ePCRegenType::Here:
        plr->HP = plr->getMaxHP() / 2;
        plr->clearBuffs(false);
        // fallthrough
    case ePCRegenType::Unstick: // warp away
        move = true;
        break;
    default:
        return;
    }
    plr->pendingGroupReviveFrom = 0;

    for (int i = 0; i < 3; i++) {
        int nanoID = plr->equippedNanos[i];
        // Only ordinary respawn resets Nano stamina; a scroll pays for item revival.
        if (type == ePCRegenType::Xcom || type == ePCRegenType::Here)
            plr->Nanos[nanoID].iStamina = 75; // max is 150, so 75 is half
        response.PCRegenData.Nanos[i] = plr->Nanos[nanoID];
        if (plr->activeNano == nanoID)
            activeSlot = i;
    }

    int x, y, z;
    if (move && target != nullptr) {
        // go to Resurrect 'Em
        x = target->x;
        y = target->y;
        z = target->z;
    } else if (move && PLAYERID(plr->instanceID)) {
        // respawn at entrance to the Lair
        x = plr->recallX;
        y = plr->recallY;
        z = plr->recallZ;
    } else {
        // no other choice; respawn in place
        x = plr->x;
        y = plr->y;
        z = plr->z;
    }

    // Response parameters
    response.PCRegenData.iActiveNanoSlotNum = activeSlot;
    response.PCRegenData.iX = x;
    response.PCRegenData.iY = y;
    response.PCRegenData.iZ = z;
    response.PCRegenData.iHP = plr->HP;
    response.iFusionMatter = plr->fusionmatter;
    response.bMoveLocation = 0;
    response.PCRegenData.iMapNum = MAPNUM(plr->instanceID);

    sock->sendPacket(response, P_FE2CL_REP_PC_REGEN_SUCC);

    // Update other players
    resp2.PCRegenDataForOtherPC.iPC_ID = plr->iID;
    resp2.PCRegenDataForOtherPC.iX = x;
    resp2.PCRegenDataForOtherPC.iY = y;
    resp2.PCRegenDataForOtherPC.iZ = z;
    resp2.PCRegenDataForOtherPC.iHP = plr->HP;
    resp2.PCRegenDataForOtherPC.iAngle = plr->angle;

    resp2.PCRegenDataForOtherPC.iConditionBitFlag = plr->getCompositeCondition();
    resp2.PCRegenDataForOtherPC.iPCState = plr->iPCState;
    resp2.PCRegenDataForOtherPC.iSpecialState = plr->iSpecialState;
    resp2.PCRegenDataForOtherPC.Nano = plr->Nanos[plr->activeNano];
    sendToViewable(sock, resp2, P_FE2CL_PC_REGEN);

    if (!move)
        return;

    updatePlayerPositionForWarp(sock, x, y, z, plr->instanceID);
}

static void enterPlayerVehicle(CNSocket* sock, CNPacketData* data) {
    Player* plr = getPlayer(sock);

    const sItemBase& vehicle = plr->Equip[EQUIP_SLOT_VEHICLE];
    const bool usable = plr->initialLoadDone && plr->HP > 0 && plr->instanceID == 0
        && !plr->onMonkey && !plr->ridingBus
        && !plr->hasBuff(ECSB_STUN) && !plr->hasBuff(ECSB_MEZ)
        && vehicle.iID > 0 && vehicle.iType == 10
        && Items::getItemData(vehicle.iID, vehicle.iType) != nullptr
        && !Items::isExpired(vehicle, getTimestamp());
    if (usable) {
        if (plr->activeNano > 0)
            Nanos::summonNano(sock, -1);
        INITSTRUCT(sP_FE2CL_PC_VEHICLE_ON_SUCC, response);
        sock->sendPacket(response, P_FE2CL_PC_VEHICLE_ON_SUCC);

        // send to other players
        plr->iPCState |= 8;
        INITSTRUCT(sP_FE2CL_PC_STATE_CHANGE, response2);
        response2.iPC_ID = plr->iID;
        response2.iState = plr->iPCState;
        sendToViewable(sock, response2, P_FE2CL_PC_STATE_CHANGE);
        RebornFeatures::onVehicleMounted(sock);

    } else {
        INITSTRUCT(sP_FE2CL_PC_VEHICLE_ON_FAIL, response);
        sock->sendPacket(response, P_FE2CL_PC_VEHICLE_ON_FAIL);
    }
}

static void setSpecialSwitchPlayer(CNSocket* sock, CNPacketData* data) {
    auto request = (sP_CL2FE_REQ_PC_SPECIAL_STATE_SWITCH*)data->buf;
    if (request->iSpecialStateFlag != CN_SPECIAL_STATE_FLAG__FULL_UI) {
        sock->protocolViolation("privileged special-state request on player channel");
        return;
    }

    BuiltinCommands::setSpecialState(sock, request->iSpecialStateFlag);
}

static void changePlayerGuide(CNSocket *sock, CNPacketData *data) {
    auto pkt = (sP_CL2FE_REQ_PC_CHANGE_MENTOR*)data->buf;
    Player *plr = getPlayer(sock);
    const bool toPast = plr->PCStyle2.iPayzoneFlag == 0;
    auto fail = [&] {
        int32_t error[2] = {pkt->iMentor, 1};
        sock->sendPacket(error, P_FE2CL_REP_PC_CHANGE_MENTOR_FAIL, sizeof(error));
    };
    if (pkt->iMentor < 1 || pkt->iMentor > 4 || plr->isTrading
        || (toPast && ((uint32_t)plr->instanceID != 14 || plr->level < 4
            || plr->Nanos[4].iID != 4))) { fail(); return; }

    Player candidate = *plr;
    candidate.mentor = pkt->iMentor;
    if (toPast) {
        candidate.PCStyle2.iPayzoneFlag = 1;
        // Captured To the Past warp 76, beside early Past content.
        candidate.x = candidate.lastX = 373330;
        candidate.y = candidate.lastY = 442600;
        candidate.z = candidate.lastZ = -5700;
        candidate.instanceID = INSTANCE_OVERWORLD;
        candidate.CurrentMissionID = 0;
        std::fill(std::begin(candidate.tasks), std::end(candidate.tasks), 0);
        for (auto& counts : candidate.RemainingNPCCount) std::fill(std::begin(counts), std::end(counts), 0);
        for (auto& item : candidate.QInven) item = {};
    }
    // Commit the era, location and cleared Future journal together before acknowledging.
    if (!Database::updatePlayer(&candidate)) { fail(); return; }
    plr->mentor = candidate.mentor;
    if (toPast) {
        plr->PCStyle2.iPayzoneFlag = 1;
        for (int i = 0; i < ACTIVE_MISSION_COUNT; ++i)
            if (plr->tasks[i]) Missions::quitTask(sock, plr->tasks[i], true);
        for (auto& item : plr->QInven) item = {};
    }
    INITSTRUCT(sP_FE2CL_REP_PC_CHANGE_MENTOR_SUCC, resp);
    resp.iMentor = plr->mentor;
    resp.iMentorCnt = 1;
    resp.iFusionMatter = plr->fusionmatter;
    sock->sendPacket(resp, P_FE2CL_REP_PC_CHANGE_MENTOR_SUCC);
    if (toPast) {
        PlayerManager::sendPlayerTo(sock, candidate.x, candidate.y, candidate.z, INSTANCE_OVERWORLD);
        plr->lastX = candidate.x; plr->lastY = candidate.y; plr->lastZ = candidate.z;
        Missions::updateFusionMatter(sock);
    }
}

static void setFirstUseFlag(CNSocket* sock, CNPacketData* data) {
    auto flag = (sP_CL2FE_REQ_PC_FIRST_USE_FLAG_SET*)data->buf;
    Player* plr = getPlayer(sock);

    if (flag->iFlagCode < 1 || flag->iFlagCode > 128) {
        std::cout << "[WARN] Client submitted invalid first use flag number?!" << std::endl;
        return;
    }

    if (flag->iFlagCode <= 64)
        plr->iFirstUseFlag[0] |= (1ULL << (flag->iFlagCode - 1));
    else
        plr->iFirstUseFlag[1] |= (1ULL << (flag->iFlagCode - 65));
}

static const std::set<int>& futureNanoMissions() {
    static const std::set<int> missions = [] {
        std::set<int> found;
        for (const auto& entry : Missions::Tasks) {
            const int nano = (*entry.second)["m_iSTNanoID"];
            if (nano >= 1 && nano <= 4)
                found.insert((int)(*entry.second)["m_iHMissionID"]);
        }
        return found;
    }();
    return missions;
}

static void skipFuturePlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = getPlayer(sock);
    if (plr == nullptr)
        return;

    auto sendReply = [&](int32_t code, int32_t level, int32_t mask) {
        Reborn::SkipFutureResult resp = {code, level, mask};
        sock->sendPacket(&resp, Reborn::P_FE2CL_REP_SKIP_FUTURE, sizeof(resp));
    };

    if (!settings::ALLOWSKIPFUTURE) {
        sendReply(2, plr->level, 0);
        return;
    }

    int32_t flags = 0;
    if (data->size >= sizeof(Reborn::SkipFutureRequest)) {
        auto req = (const Reborn::SkipFutureRequest*)data->buf;
        flags = req->iFlags;
    }

    constexpr int FUTURE_TARGET_LEVEL = 4;
    constexpr int FUTURE_NANO_MAX = 4; // Buttercup, Numbuh Two, Eddy, Eduardo
    constexpr time_t SKIP_COOLDOWN_MS = 5000;

    if (plr->PCStyle2.iPayzoneFlag != 0 || (plr->mentor >= 1 && plr->mentor <= 4)
        || plr->level > FUTURE_TARGET_LEVEL) {
        sendReply(1, plr->level, 0);
        return;
    }

    const time_t now = getTime();
    const bool ridingBus = plr->busRideExpiresAt != 0 && now < plr->busRideExpiresAt;
    if (!plr->initialLoadDone || plr->instanceID != INSTANCE_OVERWORLD
        || plr->inCombat || plr->HP <= 0 || plr->isTrading || plr->onMonkey || ridingBus) {
        sendReply(3, plr->level, 0);
        return;
    }

    static std::unordered_map<int32_t, time_t> skipReadyAt;
    auto readyIt = skipReadyAt.find(plr->iID);
    if (readyIt != skipReadyAt.end() && now < readyIt->second) {
        sendReply(4, plr->level, 0);
        return;
    }

    int32_t nanoMask = 0;
    for (int nano = 1; nano <= FUTURE_NANO_MAX; ++nano) {
        if (plr->Nanos[nano].iID != nano)
            nanoMask |= (1 << (nano - 1));
    }

    const int fromLevel = plr->level;
    const auto& nanoMissionIds = futureNanoMissions();

    Player candidate = *plr;
    candidate.PCStyle2.iTutorialFlag = 1;
    for (int nano = 1; nano <= FUTURE_NANO_MAX; ++nano) {
        if ((nanoMask & (1 << (nano - 1))) != 0
            && !Nanos::prepareNanoReward(&candidate, static_cast<int16_t>(nano), false)) {
            sendReply(-1, plr->level, 0);
            return;
        }
    }
    candidate.level = std::max(candidate.level, FUTURE_TARGET_LEVEL);
    Items::setItemStats(&candidate);
    candidate.HP = candidate.maxHP;

    // Mark starter tutorial missions (1, 2) and Future Nano missions (Nanos 1-4) completed.
    candidate.aQuestFlag[0] |= 3LL;
    for (int mission : nanoMissionIds) {
        if (mission >= 1 && mission <= 1024)
            candidate.aQuestFlag[(mission - 1) / 64] |= static_cast<int64_t>(1ULL << ((mission - 1) % 64));
    }

    std::vector<int> tasksToQuit;
    for (int i = 0; i < ACTIVE_MISSION_COUNT; ++i) {
        const int taskId = candidate.tasks[i];
        if (!taskId)
            continue;
        auto it = Missions::Tasks.find(taskId);
        if (it == Missions::Tasks.end())
            continue;
        const int missionId = (int)(*it->second)["m_iHMissionID"];
        if (missionId == 1 || missionId == 2 || nanoMissionIds.count(missionId) != 0) {
            tasksToQuit.push_back(taskId);
            candidate.tasks[i] = 0;
            candidate.missionGiverNpcIds[i] = 0;
            candidate.missionEscortNpcIds[i] = 0;
            std::fill(std::begin(candidate.RemainingNPCCount[i]), std::end(candidate.RemainingNPCCount[i]), 0);
            if (candidate.CurrentMissionID == missionId)
                candidate.CurrentMissionID = 0;
        }
    }

    if (!Database::updatePlayers({&candidate})) {
        sendReply(-1, plr->level, 0);
        return;
    }

    skipReadyAt[plr->iID] = now + SKIP_COOLDOWN_MS;
    plr->PCStyle2.iTutorialFlag = 1;
    plr->level = candidate.level;
    for (int nano = 1; nano <= FUTURE_NANO_MAX; ++nano)
        plr->Nanos[nano] = candidate.Nanos[nano];
    std::copy(std::begin(candidate.aQuestFlag), std::end(candidate.aQuestFlag), std::begin(plr->aQuestFlag));
    Items::setItemStats(plr);
    plr->HP = plr->maxHP;

    for (int taskId : tasksToQuit)
        Missions::quitTask(sock, taskId, true);

    sendReply(0, plr->level, nanoMask);

    for (int nano = 1; nano <= FUTURE_NANO_MAX; ++nano) {
        if ((nanoMask & (1 << (nano - 1))) != 0)
            Nanos::notifyNanoReward(sock, static_cast<int16_t>(nano), 0);
    }
    if (nanoMask == 0 && plr->level != fromLevel) {
        INITSTRUCT(sP_FE2CL_REP_PC_CHANGE_LEVEL, lvlPkt);
        lvlPkt.iPC_ID = plr->iID;
        lvlPkt.iPC_Level = plr->level;
        sock->sendPacket(lvlPkt, P_FE2CL_REP_PC_CHANGE_LEVEL);
        PlayerManager::sendToViewable(sock, lvlPkt, P_FE2CL_REP_PC_CHANGE_LEVEL);
    }

    Missions::updateFusionMatter(sock);

    const char* prefix = (flags & 1) ? "Tutorial and Future skipped!" : "Future zone skipped!";
    if (nanoMask != 0) {
        Chat::sendServerMessage(sock, std::string("[GUIDE] Computress: ") + prefix
            + " Pick a power for each new Nano, then press the Time Machine button (or ~) to visit the Time Lab and choose your guide for the Past.");
    } else {
        Chat::sendServerMessage(sock, "[GUIDE] Computress: Press the Time Machine button next to your minimap (or ~) to enter the Time Lab and choose your guide for the Past.");
    }

    std::cout << "[REBORN][SKIP] " << PlayerManager::getPlayerName(plr)
              << " skipped Future: level " << fromLevel << " -> " << plr->level
              << ", nanoMask=" << nanoMask << std::endl;
}

#pragma region Helper methods
void PlayerManager::exitPlayerVehicle(CNSocket* sock, CNPacketData* data) {
    Player* plr = getPlayer(sock);

    if (plr->iPCState & 8) {
        INITSTRUCT(sP_FE2CL_PC_VEHICLE_OFF_SUCC, response);
        sock->sendPacket(response, P_FE2CL_PC_VEHICLE_OFF_SUCC);

        // send to other players
        plr->iPCState &= ~8;
        INITSTRUCT(sP_FE2CL_PC_STATE_CHANGE, response2);
        response2.iPC_ID = plr->iID;
        response2.iState = plr->iPCState;

        sendToViewable(sock, response2, P_FE2CL_PC_STATE_CHANGE);
    }
}

Player *PlayerManager::getPlayer(CNSocket* key) {
    auto player = players.find(key);
    if (player != players.end())
        return player->second;

    std::cerr << "[SECURITY] Player lookup attempted for an unregistered socket" << std::endl;
    throw std::runtime_error("player lookup invariant violated");
}

std::string PlayerManager::getPlayerName(Player *plr, bool id) {
    // the print in CNShardServer can print packets from players that haven't yet joined
    if (plr == nullptr)
        return "NOT IN GAME";

    if (plr->PCStyle.iNameCheck != 1) {
        return "Player " + std::to_string(plr->iID);
    }

    std::string ret = "";
    if (id && plr->accountLevel <= 30)
        ret += "(GM) ";

    ret += AUTOU16TOU8(plr->PCStyle.szFirstName) + " " + AUTOU16TOU8(plr->PCStyle.szLastName);

    if (id)
        ret += " [" + std::to_string(plr->iID) + "]";

    return ret;
}

bool PlayerManager::isAccountInUse(int accountId) {
    return playersByAccountId.find(accountId) != playersByAccountId.end();
}

void PlayerManager::exitDuplicate(int accountId) {
    auto entry = playersByAccountId.find(accountId);
    if (entry == playersByAccountId.end())
        return;

    CNSocket* sock = entry->second;
    INITSTRUCT(sP_FE2CL_REP_PC_EXIT_DUPLICATE, resp);
    resp.iErrorCode = 0;
    sock->sendPacket(resp, P_FE2CL_REP_PC_EXIT_DUPLICATE);

    sock->kill();
    CNShardServer::_killConnection(sock);
}

Player *PlayerManager::getPlayerFromID(int32_t iID) {
    auto entry = playersById.find(iID);
    return entry == playersById.end() ? nullptr : entry->second.player;
}

CNSocket *PlayerManager::getSockFromID(int32_t iID) {
    auto entry = playersById.find(iID);
    return entry == playersById.end() ? nullptr : entry->second.socket;
}

CNSocket *PlayerManager::getSockFromName(std::string firstname, std::string lastname) {
    for (auto& pair : players)
        if (AUTOU16TOU8(pair.second->PCStyle.szFirstName) == firstname
        && AUTOU16TOU8(pair.second->PCStyle.szLastName) == lastname)
            return pair.first;

    return nullptr;
}

CNSocket *PlayerManager::getSockFromAny(int by, int id, int uid, std::string firstname, std::string lastname) {
    switch ((eCN_GM_TargetSearchBy)by) {
    case eCN_GM_TargetSearchBy::PC_ID:
        return id == 0 ? nullptr : getSockFromID(id);
    case eCN_GM_TargetSearchBy::PC_UID: // account id; not player id
        if (uid == 0)
            return nullptr;
        {
            auto entry = playersByAccountId.find(uid);
            return entry == playersByAccountId.end() ? nullptr : entry->second;
        }
    case eCN_GM_TargetSearchBy::PC_Name:
        return firstname.empty() && lastname.empty()
            ? nullptr
            : getSockFromName(firstname, lastname);
    default:
        return nullptr;
    }
}

WarpLocation *PlayerManager::getRespawnPoint(Player *plr) {
    WarpLocation* best = nullptr;
    uint32_t curDist, bestDist = UINT32_MAX;

    for (auto& targ : NPCManager::RespawnPoints) {
        curDist = sqrt(pow(plr->x - targ.x, 2) + pow(plr->y - targ.y, 2));
        if (curDist < bestDist && targ.instanceID == MAPNUM(plr->instanceID)) { // only mapNum needs to match
            best = &targ;
            bestDist = curDist;
        }
    }

    return best;
}

#pragma endregion

void PlayerManager::init() {
    // register packet types
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ENTER, enterPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_LOADING_COMPLETE, loadPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REP_LIVE_CHECK, heartbeatPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_REGEN, revivePlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_EXIT, exitGame);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_SPECIAL_STATE_SWITCH, setSpecialSwitchPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_VEHICLE_ON, enterPlayerVehicle);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_VEHICLE_OFF, exitPlayerVehicle);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_CHANGE_MENTOR, changePlayerGuide);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_FIRST_USE_FLAG_SET, setFirstUseFlag);
    REGISTER_SHARD_PACKET(Reborn::P_CL2FE_REQ_SKIP_FUTURE, skipFuturePlayer);

    REGISTER_SHARD_TIMER(CNShared::pruneLoginMetadata, CNSHARED_PERIOD);
}
