#include "Escorts.hpp"
#include "Groups.hpp"
#include "Missions.hpp"
#include "NPCManager.hpp"
#include "PlayerManager.hpp"
#include "Transport.hpp"
#include "core/RebornStructs.hpp"
#include "servers/CNShardServer.hpp"

#include <algorithm>
#include <cmath>

namespace {
bool inRange(const Entity* a, const Entity* b, int range) {
    return a->instanceID == b->instanceID
        && std::hypot(std::hypot(double(a->x) - b->x, double(a->y) - b->y),
            double(a->z) - b->z) <= range;
}

int taskSlot(Player* player, EscortNPC* npc) {
    for (int i = 0; i < ACTIVE_MISSION_COUNT; ++i) {
        auto found = Missions::Tasks.find(player->tasks[i]);
        if (found == Missions::Tasks.end())
            continue;
        auto& task = found->second->task;
        if (task["m_iHTaskType"] == 6 && task["m_iCSUDEFNPCID"] == npc->type
            && task["m_iRequireInstanceID"] == MAPNUM(player->instanceID)
            && (player->missionEscortNpcIds[i] == 0 || player->missionEscortNpcIds[i] == npc->id))
            return i;
    }
    return -1;
}

int boundSlot(Player* player, EscortNPC* npc) {
    for (int i = 0; i < ACTIVE_MISSION_COUNT; ++i)
        if (player->tasks[i] == npc->taskId && player->missionEscortNpcIds[i] == npc->id)
            return i;
    return -1;
}

void failParticipants(EscortNPC* npc) {
    for (int32_t id : npc->participants) {
        Player* player = PlayerManager::getPlayerFromID(id);
        if (player == nullptr)
            continue;
        int slot = boundSlot(player, npc);
        if (slot >= 0 && player->tasks[slot] == npc->taskId)
            Missions::quitTask(PlayerManager::getSockFromID(id), npc->taskId, false);
    }
    npc->participants.clear();
}

void invite(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(sP_CL2FE_REQ_NPC_GROUP_INVITE))
        return;
    auto* request = reinterpret_cast<sP_CL2FE_REQ_NPC_GROUP_INVITE*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    auto found = NPCManager::NPCs.find(request->iNPC_ID);
    auto* npc = found == NPCManager::NPCs.end() ? nullptr : dynamic_cast<EscortNPC*>(found->second);
    int slot = npc == nullptr ? -1 : taskSlot(player, npc);
    if (npc == nullptr || slot < 0 || !player->isAlive() || !npc->isAlive()
        || (npc->taskId != 0 && npc->group == nullptr)
        || !inRange(player, npc, 6000) || (npc->taskId != 0 && npc->taskId != player->tasks[slot])
        || (npc->group != nullptr && npc->group != player->group)
        || (player->group != nullptr && npc->group != player->group
            && !player->group->filter(EntityKind::COMBAT_NPC).empty())) {
        INITSTRUCT(sP_FE2CL_REP_NPC_GROUP_INVITE_FAIL, failure);
        failure.iErrorCode = 1;
        sock->sendPacket(failure, P_FE2CL_REP_NPC_GROUP_INVITE_FAIL);
        return;
    }

    // Retries re-send membership without healing the NPC or restarting its route.
    bool fresh = npc->taskId == 0;
    npc->taskId = player->tasks[slot];
    npc->state = AIState::ROAMING;
    npc->participants.insert(player->iID);
    player->missionEscortNpcIds[slot] = npc->id;
    if (player->group == nullptr)
        new Group(sock);
    if (npc->group == nullptr)
        Groups::addToGroup(player->group, npc->getRef());
    if (fresh) {
        auto* path = Transport::findApplicablePath(npc->id, npc->type, npc->taskId);
        if (path != nullptr)
            Transport::constructPathNPC(npc->id, path);
        for (EntityRef pc : npc->group->filter(EntityKind::PLAYER))
            Groups::sendNPCGroupUpdate(pc.sock, player->iID, npc->id, true);
    } else
        Groups::sendNPCGroupUpdate(sock, player->iID, npc->id, true);
}

void kick(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(sP_CL2FE_REQ_NPC_GROUP_KICK))
        return;
    auto* request = reinterpret_cast<sP_CL2FE_REQ_NPC_GROUP_KICK*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    auto found = NPCManager::NPCs.find(request->iNPC_ID);
    auto* npc = found == NPCManager::NPCs.end() ? nullptr : dynamic_cast<EscortNPC*>(found->second);
    // The client kicks after completion. It cannot dismiss another member's
    // active companion or turn a still-active task into a successful escort.
    if (npc == nullptr || npc->group == nullptr || npc->group != player->group
        || npc->participants.count(player->iID) == 0) {
        INITSTRUCT(sP_FE2CL_REP_NPC_GROUP_KICK_FAIL, failure);
        failure.iErrorCode = 1;
        sock->sendPacket(failure, P_FE2CL_REP_NPC_GROUP_KICK_FAIL);
        return;
    }
    int slot = taskSlot(player, npc);
    if (slot >= 0 && player->tasks[slot] == npc->taskId)
        Missions::quitTask(sock, npc->taskId, false);
    npc->participants.erase(player->iID);
    if (npc->participants.empty() && npc->isAlive())
        npc->reset();
    else
        Groups::sendNPCGroupUpdate(sock, player->iID, npc->id, false);
}
}

EscortNPC::EscortNPC(int x, int y, int z, int angle, uint64_t instance, int type, int id)
    : CombatNPC(x, y, z, angle, instance, type, id, NPCManager::NPCData[type]["m_iHP"]) {
    hp = maxHealth;
    level = NPCManager::NPCData[type]["m_iNpcLevel"];
    speed = NPCManager::NPCData[type]["m_iWalkSpeed"];
}

EscortNPC::~EscortNPC() {
    clearBuffs(true);
}

int EscortNPC::takeDamage(EntityRef source, int amount) {
    if (taskId == 0 || !isAlive() || amount <= 0 || source.kind != EntityKind::MOB
        || !source.isValid() || source.getEntity()->instanceID != instanceID)
        return 0;
    int damage = std::min(hp, amount);
    hp -= damage;
    if (hp == 0)
        state = AIState::DEAD;
    return damage;
}

int EscortNPC::heal(EntityRef source, int amount) {
    if (taskId == 0 || !isAlive() || amount <= 0 || !source.isValid()
        || source.getEntity()->instanceID != instanceID
        || group == nullptr || std::find(group->members.begin(), group->members.end(), source) == group->members.end())
        return 0;
    return CombatNPC::heal(source, std::min(amount, maxHealth));
}

void EscortNPC::detach() {
    if (group == nullptr)
        return;
    auto players = group->filter(EntityKind::PLAYER);
    Groups::removeFromGroup(group, getRef());
    for (EntityRef pc : players)
        if (pc.isValid())
            Groups::sendNPCGroupUpdate(pc.sock, 0, id, false);
}

void EscortNPC::reset() {
    detach();
    participants.clear();
    taskId = 0;
    respawnAt = 0;
    state = AIState::INACTIVE;
    Transport::NPCQueues.erase(id);
    clearBuffs(true);
    hp = maxHealth;
    NPCManager::updateNPCPosition(id, spawnX, spawnY, spawnZ, instanceID, angle);
    Reborn::NPCEnter update{};
    update.NPCAppearanceData = Reborn::toWire(getAppearanceData(), maxHealth);
    NPCManager::sendToViewable(this, &update, P_FE2CL_NPC_NEW, sizeof(update));
}

void EscortNPC::step(time_t now) {
    if (respawnAt != 0) {
        if (now >= respawnAt)
            reset();
        return;
    }
    if (taskId == 0)
        return;
    // A party member may start the same task after the companion window is
    // already open; the captured client then omits a second invite request.
    if (group != nullptr && isAlive())
        for (EntityRef pc : group->filter(EntityKind::PLAYER)) {
            Player* player = PlayerManager::getPlayer(pc.sock);
            int slot = taskSlot(player, this);
            if (slot >= 0 && player->tasks[slot] == taskId && player->isAlive() && inRange(player, this, 6000)) {
                participants.insert(player->iID);
                player->missionEscortNpcIds[slot] = id;
            }
        }
    for (auto it = participants.begin(); it != participants.end();) {
        Player* player = PlayerManager::getPlayerFromID(*it);
        int slot = player == nullptr ? -1 : boundSlot(player, this);
        bool active = slot >= 0 && player->tasks[slot] == taskId;
        if (active && (!isAlive() || !player->isAlive() || player->group != group
            || group == nullptr || player->instanceID != instanceID)) {
            Missions::quitTask(PlayerManager::getSockFromID(*it), taskId, false);
            active = false;
        }
        if (!active)
            it = participants.erase(it);
        else
            ++it;
    }
    if (participants.empty()) {
        if (isAlive())
            reset();
        else {
            detach();
            taskId = 0;
            Transport::NPCQueues.erase(id);
            clearBuffs(true);
            respawnAt = now + 5000;
        }
        return;
    }
    for (auto it = buffs.begin(); it != buffs.end();) {
        Buff* buff = it->second;
        buff->combatTick(now);
        if (!isAlive())
            return;
        buff->tick(now);
        if (buff->isStale()) {
            it = buffs.erase(it);
            delete buff;
        } else
            ++it;
    }
}

BaseNPC* Escorts::create(int x, int y, int z, int angle, uint64_t instance, int type, int id) {
    const auto& row = NPCManager::NPCData[type];
    if (row.value("m_iTeam", 0) == 1 && row.value("m_iNpcType", 0) == 6)
        return new EscortNPC(x, y, z, angle, instance, type, id);
    return new BaseNPC(angle, instance, type, id);
}

bool Escorts::canBeAttacked(EntityRef target) {
    if (target.kind != EntityKind::COMBAT_NPC || !target.isValid())
        return false;
    auto* npc = dynamic_cast<EscortNPC*>(target.getEntity());
    return npc != nullptr && npc->taskId != 0 && npc->group != nullptr
        && !npc->participants.empty() && npc->isAlive();
}

bool Escorts::canMove(BaseNPC* entity) {
    auto* npc = dynamic_cast<EscortNPC*>(entity);
    if (npc == nullptr)
        return true;
    if (!canBeAttacked(npc->getRef()) || npc->hasBuff(ECSB_STUN) || npc->hasBuff(ECSB_MEZ))
        return false;
    for (int32_t id : npc->participants) {
        Player* player = PlayerManager::getPlayerFromID(id);
        if (player != nullptr && player->isAlive() && inRange(player, npc, 6000))
            return true;
    }
    return false;
}

bool Escorts::objectivesComplete(Player* player, int slot) {
    auto found = NPCManager::NPCs.find(player->missionEscortNpcIds[slot]);
    auto* npc = found == NPCManager::NPCs.end() ? nullptr : dynamic_cast<EscortNPC*>(found->second);
    if (npc == nullptr || !canBeAttacked(npc->getRef()) || npc->group != player->group
        || npc->taskId != player->tasks[slot] || npc->participants.count(player->iID) == 0
        || !player->isAlive() || (npc->taskId != 0 && npc->group == nullptr)
        || !inRange(player, npc, 6000))
        return false;
    const auto& task = Missions::Tasks.at(npc->taskId)->task;
    int destination = task["m_iHTerminatorNPCID"];
    if (destination == 0)
        return true;
    for (const auto& pair : NPCManager::NPCs)
        if (pair.second->type == destination && inRange(npc, pair.second, 500))
            return true;
    return false;
}

void Escorts::failPlayerTasks(CNSocket* sock) {
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr)
        return;
    for (int task : player->tasks) {
        auto found = Missions::Tasks.find(task);
        if (found != Missions::Tasks.end() && found->second->task["m_iHTaskType"] == 6)
            Missions::quitTask(sock, task, false);
    }
}

void Escorts::onRemove(BaseNPC* entity) {
    auto* npc = dynamic_cast<EscortNPC*>(entity);
    if (npc != nullptr) {
        failParticipants(npc);
        npc->detach();
    }
    Transport::NPCQueues.erase(entity->id);
}

void Escorts::init() {
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NPC_GROUP_INVITE, invite);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NPC_GROUP_KICK, kick);
}
