#include <unordered_set>
#include "NPCManager.hpp"
#include "DemoTravel.hpp"

#include "servers/CNShardServer.hpp"

#include "PlayerManager.hpp"
#include "Items.hpp"
#include "settings.hpp"
#include "Combat.hpp"
#include "Missions.hpp"
#include "Chunking.hpp"
#include "Nanos.hpp"
#include "TableData.hpp"
#include "Groups.hpp"
#include "Escorts.hpp"
#include "Racing.hpp"
#include "Vendors.hpp"
#include "Abilities.hpp"
#include "Rand.hpp"
#include "core/RebornStructs.hpp"

#include <cmath>
#include <algorithm>
#include <list>
#include <fstream>
#include <vector>
#include <assert.h>
#include <limits.h>

using namespace NPCManager;

std::unordered_map<int32_t, BaseNPC*> NPCManager::NPCs;
std::map<int32_t, WarpLocation> NPCManager::Warps;
std::vector<WarpLocation> NPCManager::RespawnPoints;
nlohmann::json NPCManager::NPCData;

static std::queue<int32_t> RemovalQueue;

/*
 * Initialized at the end of TableData::init().
 * This allows us to summon and kill mobs in arbitrary order without
 * NPC ID collisions.
 */
int32_t NPCManager::nextId;

static bool canTalk(Player* player, BaseNPC* npc) {
    if (player == nullptr || !player->isAlive() || player->inCombat
        || npc == nullptr || !npc->isExtant() || npc->instanceID != player->instanceID
        || !isSpawnableType(npc->type) || NPCData[npc->type].value("m_iTeam", 0) != 1
        || NPCData[npc->type].value("m_iAiType", 0) <= 0)
        return false;
    constexpr int64_t range = 1500;
    const int64_t dx = (int64_t)npc->x - player->x, dy = (int64_t)npc->y - player->y,
        dz = (int64_t)npc->z - player->z;
    return std::abs(dx) <= range && std::abs(dy) <= range && std::abs(dz) <= range
        && dx * dx + dy * dy + dz * dz <= range * range;
}

void NPCManager::endInteraction(Player* player) {
    auto npc = NPCs.find(player->interactingNpc);
    if (npc != NPCs.end())
        npc->second->interlocutors.erase(player->iID);
    player->interactingNpc = 0;
}

bool NPCManager::isInteracting(BaseNPC* npc) {
    for (auto it = npc->interlocutors.begin(); it != npc->interlocutors.end();) {
        Player* player = PlayerManager::getPlayerFromID(*it);
        if (player == nullptr || player->interactingNpc != npc->id || !canTalk(player, npc)) {
            if (player != nullptr && player->interactingNpc == npc->id)
                player->interactingNpc = 0;
            it = npc->interlocutors.erase(it);
        } else
            ++it;
    }
    return !npc->interlocutors.empty();
}

static void npcInteraction(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(sP_CL2FE_REQ_NPC_INTERACTION))
        return;
    const auto* req = reinterpret_cast<sP_CL2FE_REQ_NPC_INTERACTION*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    if (req->bFlag == 0) {
        if (req->iNPC_ID == player->interactingNpc)
            endInteraction(player);
        return;
    }
    auto found = NPCs.find(req->iNPC_ID);
    if (req->bFlag != 1 || found == NPCs.end() || !canTalk(player, found->second))
        return;
    if (player->interactingNpc == req->iNPC_ID)
        return;
    endInteraction(player);
    BaseNPC* npc = found->second;
    player->interactingNpc = npc->id;
    npc->interlocutors.insert(player->iID);
    INITSTRUCT(sP_FE2CL_NPC_MOVE, stop);
    stop.iNPC_ID = npc->id;
    stop.iToX = npc->x;
    stop.iToY = npc->y;
    stop.iToZ = npc->z;
    sendToViewable(npc, &stop, P_FE2CL_NPC_MOVE, sizeof(stop));
}

void NPCManager::destroyNPC(int32_t id) {
    // sanity check
    if (NPCs.find(id) == NPCs.end()) {
        std::cout << "npc not found: " << id << std::endl;
        return;
    }

    BaseNPC* entity = NPCs[id];
    Escorts::onRemove(entity);
    for (int32_t playerId : entity->interlocutors) {
        Player* player = PlayerManager::getPlayerFromID(playerId);
        if (player != nullptr && player->interactingNpc == id)
            player->interactingNpc = 0;
    }

    // sanity check
    if (!Chunking::chunkExists(entity->chunkPos)) {
        std::cout << "chunk not found!" << std::endl;
        return;
    }

    // remove NPC from the chunk
    EntityRef ref = {id};
    Chunking::untrackEntity(entity->chunkPos, ref);

    // remove from viewable chunks
    Chunking::removeEntityFromChunks(Chunking::getViewableChunks(entity->chunkPos), ref);

    // finally, remove it from the map and free it
    NPCs.erase(id);
    delete entity;
}

void NPCManager::updateNPCPosition(int32_t id, int X, int Y, int Z, uint64_t I, int angle) {
    BaseNPC* npc = NPCs[id];
    npc->angle = angle;
    ChunkPos oldChunk = npc->chunkPos;
    ChunkPos newChunk = Chunking::chunkPosAt(X, Y, I);
    npc->x = X;
    npc->y = Y;
    npc->z = Z;
    npc->instanceID = I;
    if (oldChunk == newChunk)
        return; // didn't change chunks
    Chunking::updateEntityChunk({id}, oldChunk, newChunk);
}

void NPCManager::sendToViewable(Entity *npc, void *buf, uint32_t type, size_t size) {
    for (auto it = npc->viewableChunks.begin(); it != npc->viewableChunks.end(); it++) {
        Chunk* chunk = *it;
        for (const EntityRef& ref : chunk->entities) {
            if (ref.kind == EntityKind::PLAYER)
                ref.sock->sendPacket(buf, type, size);
        }
    }
}

static void npcBarkHandler(CNSocket* sock, CNPacketData* data) {
    sP_CL2FE_REQ_BARKER* req = (sP_CL2FE_REQ_BARKER*)data->buf;

    int taskID = req->iMissionTaskID;
    // ignore req->iNPC_ID as it is often fixated on a single npc in the region

    if (Missions::Tasks.find(taskID) == Missions::Tasks.end()) {
        std::cout << "mission task not found: " << taskID << std::endl;
        return;
    }

    TaskData* td = Missions::Tasks[taskID];
    auto& barks = td->task["m_iHBarkerTextID"];

    Player* plr = PlayerManager::getPlayer(sock);
    std::vector<std::pair<int32_t, int32_t>> npcLines;

    for (Chunk* chunk : plr->viewableChunks) {
        for (auto ent = chunk->entities.begin(); ent != chunk->entities.end(); ent++) {
            if (ent->kind != EntityKind::SIMPLE_NPC)
                continue;

            BaseNPC* npc = (BaseNPC*)ent->getEntity();
            if (npc->type < 0 || npc->type >= NPCData.size())
                continue; // npc unknown ?!

            int barkType = NPCData[npc->type]["m_iBarkerType"];
            if (barkType < 1 || barkType > 4)
                continue; // no barks

            int barkID = barks[barkType - 1];
            if (barkID == 0)
                continue; // no barks

            npcLines.push_back(std::make_pair(npc->id, barkID));
        }
    }

    if (npcLines.size() == 0)
        return; // totally no barks

    auto& [npcID, missionStringID] = npcLines[Rand::rand(npcLines.size())];

    INITSTRUCT(sP_FE2CL_REP_BARKER, resp);
    resp.iNPC_ID = npcID;
    resp.iMissionStringID = missionStringID;
    sock->sendPacket(resp, P_FE2CL_REP_BARKER);
}

static void npcUnsummonHandler(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);

    if (plr->accountLevel > 30)
        return;

    sP_CL2FE_REQ_NPC_UNSUMMON* req = (sP_CL2FE_REQ_NPC_UNSUMMON*)data->buf;
    NPCManager::destroyNPC(req->iNPC_ID);
}

bool NPCManager::isSpawnableType(int type) {
    return type >= 0 && static_cast<size_t>(type) < NPCData.size()
        && NPCData[type].value("m_iNpcNumber", -1) == type
        && NPCData[type].value("m_iWebDefinitionOnly", 0) == 0;
}

// type must already be checked and updateNPCPosition() must be called on the result
BaseNPC *NPCManager::summonNPC(int spawnX, int spawnY, int spawnZ, uint64_t instance, int type, bool respawn, bool baseInstance) {
    uint64_t inst = baseInstance ? MAPNUM(instance) : instance;

    int id = nextId--;
    int team = NPCData[type]["m_iTeam"];
    BaseNPC *npc = nullptr;

    if (team == 2) {
        npc = new Mob(spawnX, spawnY, spawnZ, inst, type, NPCData[type], id);

        // re-enable respawning, if desired
        ((Mob*)npc)->summoned = !respawn;
    } else
        npc = Escorts::create(spawnX, spawnY, spawnZ, 0, inst, type, id);

    NPCs[id] = npc;

    return npc;
}

static void npcSummonHandler(CNSocket* sock, CNPacketData* data) {
    auto req = (sP_CL2FE_REQ_NPC_SUMMON*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    // permission & sanity check
    if (plr->accountLevel > 30 || !isSpawnableType(req->iNPCType)
        || req->iNPCCnt <= 0 || req->iNPCCnt > 100) {
        if (plr->accountLevel <= 30)
            sock->protocolViolation("invalid NPC summon request");
        return;
    }

    for (int i = 0; i < req->iNPCCnt; i++) {
        BaseNPC *npc = summonNPC(plr->x, plr->y, plr->z, plr->instanceID, req->iNPCType);
        updateNPCPosition(npc->id, plr->x, plr->y, plr->z, plr->instanceID, 0);
    }
}

static bool hasWarpTask(const Player* plr, int32_t taskId) {
    if (taskId == 0)
        return true;
    if (plr == nullptr)
        return false;
    for (int task : plr->tasks) {
        if (task == taskId)
            return true;
    }
    return false;
}

static bool completedWarpMission(const Player* plr, int32_t taskId) {
    auto task = Missions::Tasks.find(taskId);
    if (plr == nullptr || task == Missions::Tasks.end() || task->second == nullptr)
        return false;
    const int missionId = (*task->second).task.value("m_iHMissionID", 0);
    if (missionId < 1 || missionId > 1024)
        return false;
    const int bit = missionId - 1;
    return ((static_cast<uint64_t>(plr->aQuestFlag[bit / 64]) >> (bit % 64)) & 1u) != 0;
}

static bool repeatableLair(const WarpLocation& warp) {
    if (!warp.isInstance || warp.limitTaskID == 0 || warp.instanceID <= 0)
        return false;
    const uint32_t lairMap = static_cast<uint32_t>(warp.instanceID);
    std::unordered_set<int32_t> exitTypes;
    for (const auto& route : Warps)
        if (!(route.second.isInstance && static_cast<uint32_t>(route.second.instanceID) == lairMap))
            exitTypes.insert(route.second.npcID);
    bool hasLootOrBoss = false, hasExit = false;
    for (const auto& pair : NPCs) {
        const BaseNPC* npc = pair.second;
        if (npc == nullptr || PLAYERID(npc->instanceID) != 0 || MAPNUM(npc->instanceID) != lairMap)
            continue;
        if (!hasLootOrBoss && npc->kind == EntityKind::MOB) {
            auto dropRow = Items::MobToDropMap.find(npc->type);
            hasLootOrBoss = (dropRow != Items::MobToDropMap.end() && Items::MobDrops.count(dropRow->second) != 0);
            if (!hasLootOrBoss && npc->type >= 0 && static_cast<size_t>(npc->type) < NPCData.size())
                hasLootOrBoss = (int)NPCData[npc->type].value("m_iDifficulty", 0) >= 2;
        }
        if (!hasExit && exitTypes.count(npc->type) != 0)
            hasExit = true;
        if (hasLootOrBoss && hasExit)
            return true;
    }
    return false;
}

static bool canUseWarp(const Player* plr, const WarpLocation& warp, bool anywhere = false) {
    if (plr == nullptr || !DemoTravel::destination(plr, warp.x, warp.y, warp.instanceID)
        || plr->level < warp.limitLevel)
        return false;
    if (!hasWarpTask(plr, warp.limitTaskID)
        && !(completedWarpMission(plr, warp.limitTaskID) && repeatableLair(warp)))
        return false;
    if (anywhere)
        return true;

    // Warp packets identify a data-table route, not an entity. Resolve a real
    // matching NPC in the player's exact instance and require 3D proximity.
    constexpr long double WARP_INTERACTION_RANGE = 1500.0L;
    for (const auto& pair : NPCs) {
        const BaseNPC* npc = pair.second;
        if (npc == nullptr || npc->type != warp.npcID
            || npc->instanceID != plr->instanceID)
            continue;
        const long double dx = static_cast<long double>(npc->x) - plr->x;
        const long double dy = static_cast<long double>(npc->y) - plr->y;
        const long double dz = static_cast<long double>(npc->z) - plr->z;
        if (dx * dx + dy * dy + dz * dz
            <= WARP_INTERACTION_RANGE * WARP_INTERACTION_RANGE)
            return true;
    }
    return false;
}

static void dismountForWarp(CNSocket* sock, Player* plr) {
    if (sock == nullptr || plr == nullptr || !(plr->iPCState & 8))
        return;

    plr->iPCState &= ~8;
    INITSTRUCT(sP_FE2CL_PC_VEHICLE_OFF_SUCC, off);
    sock->sendPacket(off, P_FE2CL_PC_VEHICLE_OFF_SUCC);

    INITSTRUCT(sP_FE2CL_PC_STATE_CHANGE, chg);
    chg.iPC_ID = plr->iID;
    chg.iState = plr->iPCState;
    PlayerManager::sendToViewable(sock, chg, P_FE2CL_PC_STATE_CHANGE);
}

static void handleWarp(CNSocket* sock, int32_t warpId) {
    Player* plr = PlayerManager::getPlayer(sock);
    auto warpEntry = Warps.find(warpId);
    auto fail = [&] {
        INITSTRUCT(sP_FE2CL_REP_PC_WARP_USE_NPC_FAIL, response);
        response.iErrorCode = 1;
        sock->sendPacket(response, P_FE2CL_REP_PC_WARP_USE_NPC_FAIL);
    };
    // Allow level 4+ Future overworld players to summon the Time Lab (warp 28) remotely
    // via either the minimap Time Machine button (WARP_USE_NPC 28) or TIME_TO_GO_WARP.
    const bool remoteTimeLab = warpId == 28
        && plr != nullptr
        && plr->PCStyle2.iPayzoneFlag == 0
        && plr->instanceID == INSTANCE_OVERWORLD
        && plr->level >= 4
        && !plr->inCombat
        && plr->HP > 0
        && !plr->isTrading
        && !plr->onMonkey;
    if (warpEntry == Warps.end() || !canUseWarp(plr, warpEntry->second, remoteTimeLab)
        || (warpId == 76 && plr->PCStyle2.iPayzoneFlag == 0)) {
        fail(); return;
    }

    const WarpLocation& warp = warpEntry->second;
    if (!DemoTravel::relocate(plr, warp.x, warp.y, warp.instanceID)) { fail(); return; }

    dismountForWarp(sock, plr);

    // Group instance entry is allowed only for members who independently
    // satisfy the same source-instance, proximity, level, and task gate. This
    // prevents one caller from dragging remote or ineligible members.
    std::vector<std::pair<CNSocket*, Player*>> travelers;
    if (warp.isInstance && plr->group != nullptr) {
        const uint64_t sourceInstance = plr->instanceID;
        for (const EntityRef& ref : plr->group->filter(EntityKind::PLAYER)) {
            CNSocket* memberSock = ref.sock;
            Player* member = PlayerManager::getPlayer(memberSock);
            if (memberSock != nullptr && member != nullptr
                && member->instanceID == sourceInstance && canUseWarp(member, warp))
                travelers.emplace_back(memberSock, member);
        }
    } else {
        travelers.emplace_back(sock, plr);
    }

    if (travelers.empty())
        return;

    // std::cerr << "Warped to Map Num:" << Warps[warpId].instanceID << " NPC ID " << Warps[warpId].npcID << std::endl;
    if (warp.isInstance) {
        uint64_t instanceID = warp.instanceID;

        Player* leader = travelers.front().second;

        // if warp requires you to be on a mission, it's gotta be a unique instance
        const bool uniqueInstance = warp.limitTaskID != 0 || instanceID == 14;
        if (uniqueInstance) { // 14 is a special case for the Time Lab
            instanceID += ((uint64_t)leader->iID << 32); // upper 32 bits are leader ID
            Chunking::createInstance(instanceID);
        }

        for (const auto& [memberSock, member] : travelers) {
            if (uniqueInstance) {
                // Save Lair entrance coords as a pseudo-Resurrect 'Em.
                member->recallX = warp.x;
                member->recallY = warp.y;
                member->recallZ = warp.z + RESURRECT_HEIGHT;
                member->recallInstance = instanceID;
            }
            dismountForWarp(memberSock, member);
            PlayerManager::sendPlayerTo(memberSock, warp.x, warp.y, warp.z, instanceID);
        }
    }
    else
    {
        INITSTRUCT(sP_FE2CL_REP_PC_WARP_USE_NPC_SUCC, resp); // Can only be used for exiting instances because it sets the instance flag to false
        resp.iX = warp.x;
        resp.iY = warp.y;
        resp.iZ = warp.z;
        resp.iCandy = plr->money;
        resp.eIL = 4; // do not take away any items
        uint64_t fromInstance = plr->instanceID; // pre-warp instance, saved for post-warp
        plr->instanceID = INSTANCE_OVERWORLD;
        Missions::failInstancedMissions(sock); // fail any instanced missions
        Reborn::WarpUseNPCSuccess wireResp = Reborn::toWire(resp);
        sock->sendPacket(&wireResp, P_FE2CL_REP_PC_WARP_USE_NPC_SUCC, sizeof(wireResp));

        PlayerManager::updatePlayerPositionForWarp(sock, resp.iX, resp.iY, resp.iZ, INSTANCE_OVERWORLD);

        // remove the player's ongoing race, if any
        if (Racing::EPRaces.find(sock) != Racing::EPRaces.end())
            Racing::EPRaces.erase(sock);

        // post-warp: check if the source instance has no more players in it and delete it if so
        Chunking::destroyInstanceIfEmpty(fromInstance);
    }
}

static void npcWarpHandler(CNSocket* sock, CNPacketData* data) {
    auto warpNpc = (sP_CL2FE_REQ_PC_WARP_USE_NPC*)data->buf;
    handleWarp(sock, warpNpc->iWarpID);
}

static void npcWarpTimeMachine(CNSocket* sock, CNPacketData* data) {
    // Allow level 4+ Future overworld players to summon the Time Lab (warp 28) remotely.
    handleWarp(sock, 28);
}

/*
 * Helper function to get NPC closest to coordinates in specified chunks
 */
BaseNPC* NPCManager::getNearestNPC(std::set<Chunk*>* chunks, int X, int Y, int Z) {
    BaseNPC* npc = nullptr;
    int lastDist = INT_MAX;
    for (auto c = chunks->begin(); c != chunks->end(); c++) { // haha get it
        Chunk* chunk = *c;
        for (auto ent = chunk->entities.begin(); ent != chunk->entities.end(); ent++) {
            if (ent->kind == EntityKind::PLAYER)
                continue;

            BaseNPC* npcTemp = (BaseNPC*)ent->getEntity();
            int distXY = std::hypot(X - npcTemp->x, Y - npcTemp->y);
            int dist = std::hypot(distXY, Z - npcTemp->z);
            if (dist < lastDist) {
                npc = npcTemp;
                lastDist = dist;
            }
        }
    }
    return npc;
}

// TODO: Move this to separate file in ai/ subdir when implementing more events
#pragma region NPCEvents

// summon right arm and stage 2 body
static void lordFuseStageTwo(CombatNPC *npc) {
    Mob *oldbody = (Mob*)npc; // adaptium, stun

    std::cout << "Lord Fuse stage two" << std::endl;

    // Fuse doesn't move
    // Blastons, Heal
    Mob *newbody = (Mob*)NPCManager::summonNPC(oldbody->x, oldbody->y, oldbody->z, oldbody->instanceID, 2467);

    newbody->angle = oldbody->angle;
    NPCManager::updateNPCPosition(newbody->id, newbody->spawnX, newbody->spawnY, newbody->spawnZ,
        oldbody->instanceID, oldbody->angle);

    // right arm, Adaptium, Stun
    Mob *arm = (Mob*)NPCManager::summonNPC(oldbody->x - 600, oldbody->y, oldbody->z, oldbody->instanceID, 2469);

    arm->angle = oldbody->angle;
    NPCManager::updateNPCPosition(arm->id, arm->spawnX, arm->spawnY, arm->spawnZ,
        oldbody->instanceID, oldbody->angle);
}

// summon left arm and stage 3 body
static void lordFuseStageThree(CombatNPC *npc) {
    Mob *oldbody = (Mob*)npc;

    std::cout << "Lord Fuse stage three" << std::endl;

    // Cosmix, Damage Point
    Mob *newbody = (Mob*)NPCManager::summonNPC(oldbody->x, oldbody->y, oldbody->z, oldbody->instanceID, 2468);

    newbody->angle = oldbody->angle;
    NPCManager::updateNPCPosition(newbody->id, newbody->spawnX, newbody->spawnY, newbody->spawnZ,
        newbody->instanceID, oldbody->angle);

    // Blastons, Heal
    Mob *arm = (Mob*)NPCManager::summonNPC(oldbody->x + 600, oldbody->y, oldbody->z, oldbody->instanceID, 2470);

    arm->angle = oldbody->angle;
    NPCManager::updateNPCPosition(arm->id, arm->spawnX, arm->spawnY, arm->spawnZ,
        arm->instanceID, oldbody->angle);
}

std::vector<NPCEvent> NPCManager::NPCEvents = {
    NPCEvent(2466, AIState::DEAD, lordFuseStageTwo),
    NPCEvent(2467, AIState::DEAD, lordFuseStageThree),
};

#pragma endregion NPCEvents

void NPCManager::queueNPCRemoval(int32_t id) {
    RemovalQueue.push(id);
}

static void step(CNServer *serv, time_t currTime) {
    for (auto& pair : NPCs) {
        if (pair.second->kind != EntityKind::COMBAT_NPC && pair.second->kind != EntityKind::MOB)
            continue;
        auto npc = (CombatNPC*)pair.second;

        npc->step(currTime);
    }

    // deallocate all NPCs queued for removal
    while (RemovalQueue.size() > 0) {
        NPCManager::destroyNPC(RemovalQueue.front());
        RemovalQueue.pop();
    }
}

void NPCManager::init() {
    Escorts::init();
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NPC_INTERACTION, npcInteraction);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_WARP_USE_NPC, npcWarpHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TIME_TO_GO_WARP, npcWarpTimeMachine);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NPC_SUMMON, npcSummonHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NPC_UNSUMMON, npcUnsummonHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_BARKER, npcBarkHandler);

    REGISTER_SHARD_TIMER(step, MS_PER_COMBAT_TICK);
}
