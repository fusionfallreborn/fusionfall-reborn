#include "Missions.hpp"

#include "servers/CNShardServer.hpp"

#include "PlayerManager.hpp"
#include "Items.hpp"
#include "Nanos.hpp"
#include "NPCManager.hpp"
#include "Escorts.hpp"
#include "core/RebornStructs.hpp"
#include "RebornFeatures.hpp"
#include "db/Database.hpp"

#include <algorithm>
#include <cstdint>
#include <stdexcept>
#include <unordered_set>
#include <vector>

using namespace Missions;

std::map<int32_t, Reward*> Missions::Rewards;
std::map<int32_t, TaskData*> Missions::Tasks;
nlohmann::json Missions::AvatarGrowth[37];

static constexpr int64_t MISSION_INTERACT_RANGE = 2000;
static constexpr int64_t MISSION_ESCORT_RANGE = 6000;
static constexpr time_t MISSION_AUTH_TTL = 120000; // getTime() is milliseconds

static std::unordered_set<int32_t> MissionChainTargets;

static void rebuildMissionChainTargets() {
    MissionChainTargets.clear();
    for (const auto& pair : Missions::Tasks) {
        TaskData& task = *pair.second;
        const int32_t successTarget = task["m_iSUOutgoingTask"];
        const int32_t failureTarget = task["m_iFOutgoingTask"];
        if (successTarget != 0 && Missions::Tasks.find(successTarget) != Missions::Tasks.end())
            MissionChainTargets.insert(successTarget);
        if (failureTarget != 0 && Missions::Tasks.find(failureTarget) != Missions::Tasks.end())
            MissionChainTargets.insert(failureTarget);
    }
}

static void clearMissionAuthorization(MissionAuthorization& auth) {
    auth = {};
}

static void issueMissionAuthorization(MissionAuthorization (&authorizations)[ACTIVE_MISSION_COUNT],
    Player* plr, int32_t taskId, int32_t npcId, int32_t originNpcId) {
    const time_t now = getTime();
    MissionAuthorization* selected = nullptr;

    for (MissionAuthorization& auth : authorizations) {
        if (auth.taskId != 0 && auth.expiresAt <= now)
            clearMissionAuthorization(auth);
        if (auth.taskId == taskId) {
            selected = &auth;
            break;
        }
        if (selected == nullptr && auth.taskId == 0)
            selected = &auth;
    }

    // There can be at most ACTIVE_MISSION_COUNT concurrent task transitions.
    // If corrupted legacy state fills every entry, replace the oldest token.
    if (selected == nullptr) {
        selected = &authorizations[0];
        for (MissionAuthorization& auth : authorizations)
            if (auth.expiresAt < selected->expiresAt)
                selected = &auth;
    }

    selected->taskId = taskId;
    selected->npcId = npcId;
    selected->originNpcId = originNpcId;
    selected->instanceId = plr->instanceID;
    selected->expiresAt = now + MISSION_AUTH_TTL;
}

static bool useMissionAuthorization(MissionAuthorization (&authorizations)[ACTIVE_MISSION_COUNT],
    Player* plr, int32_t taskId, int32_t npcId, bool consume) {
    const time_t now = getTime();

    for (MissionAuthorization& auth : authorizations) {
        if (auth.taskId != 0 && auth.expiresAt <= now) {
            clearMissionAuthorization(auth);
            continue;
        }
        if (auth.taskId != taskId)
            continue;
        if (auth.instanceId != plr->instanceID)
            return false;
        if (auth.npcId != 0 && auth.npcId != npcId)
            return false;

        if (consume)
            clearMissionAuthorization(auth);
        return true;
    }

    return false;
}

static bool isDirectlyOfferableTask(int32_t taskId, TaskData& task) {
    // A non-zero giver is the XDT/client contract for a mission shown directly
    // by an NPC. Some legitimate entries are also graph targets of alternate
    // or retry paths (Shock and Ow 488 -> 467 is one example), so graph
    // membership alone cannot make them successor-only.
    return (int32_t)task["m_iHNPCID"] > 0
        || MissionChainTargets.find(taskId) == MissionChainTargets.end();
}

static bool authorizeTaskStart(Player* plr, int32_t taskId, TaskData& task,
    int32_t giverNpcId) {
    if (useMissionAuthorization(plr->missionOffers, plr, taskId, giverNpcId, false))
        return true;
    if (!isDirectlyOfferableTask(taskId, task))
        return false;

    // taskStart() calls this only after prerequisites and the exact giver NPC,
    // instance, and proximity have been validated. Materialize a one-shot
    // token for that already-authoritative direct offer.
    issueMissionAuthorization(plr->missionOffers, plr, taskId, giverNpcId,
        giverNpcId);
    return useMissionAuthorization(plr->missionOffers, plr, taskId, giverNpcId,
        false);
}

static void clearMissionAuthorizationsForTask(Player* plr, int32_t taskId) {
    for (MissionAuthorization& auth : plr->missionOffers)
        if (auth.taskId == taskId)
            clearMissionAuthorization(auth);
    for (MissionAuthorization& auth : plr->missionTurnIns)
        if (auth.taskId == taskId)
            clearMissionAuthorization(auth);
}

static BaseNPC* validateMissionNPC(Player* plr, int32_t npcId, int32_t expectedType,
    int64_t range) {
    if (expectedType <= 0 || npcId == 0)
        return nullptr;

    auto found = NPCManager::NPCs.find(npcId);
    if (found == NPCManager::NPCs.end())
        return nullptr;

    BaseNPC* npc = found->second;
    if (npc == nullptr || npc->type != expectedType || npc->instanceID != plr->instanceID
        || !npc->isExtant())
        return nullptr;

    const int64_t dx = (int64_t)npc->x - plr->x;
    const int64_t dy = (int64_t)npc->y - plr->y;
    const int64_t dz = (int64_t)npc->z - plr->z;
    if (dx < -range || dx > range || dy < -range || dy > range
        || dz < -(range * 2) || dz > range * 2)
        return nullptr;
    if (dx * dx + dy * dy > range * range)
        return nullptr;

    return npc;
}

static int findActiveTaskSlot(Player* plr, int32_t taskId) {
    for (int i = 0; i < ACTIVE_MISSION_COUNT; i++)
        if (plr->tasks[i] == taskId)
            return i;
    return -1;
}

bool Missions::auditMissionAuthority() {
    Player player;
    player.instanceID = 0x1234;

    issueMissionAuthorization(player.missionOffers, &player, 101, -77, -77);
    if (!useMissionAuthorization(player.missionOffers, &player, 101, -77, false)
        || useMissionAuthorization(player.missionOffers, &player, 102, -77, true)
        || useMissionAuthorization(player.missionOffers, &player, 101, -78, true))
        return false;

    player.instanceID = 0x5678;
    if (useMissionAuthorization(player.missionOffers, &player, 101, -77, true))
        return false;
    player.instanceID = 0x1234;

    if (!useMissionAuthorization(player.missionOffers, &player, 101, -77, true)
        || useMissionAuthorization(player.missionOffers, &player, 101, -77, true))
        return false; // exact token succeeds once and replay fails

    issueMissionAuthorization(player.missionTurnIns, &player, 202, -88, -77);
    player.missionTurnIns[0].expiresAt = getTime() - 1;
    if (useMissionAuthorization(player.missionTurnIns, &player, 202, -88, true))
        return false;

    return true;
}

static int32_t calculateTaroReward(Player* plr, int32_t baseAmount) {
    double bonus = plr->hasBuff(ECSB_REWARD_CASH) ? (Nanos::getNanoBoost(plr) ? 1.23 : 1.2) : 1.0;
    return baseAmount * plr->rateT[RATE_SLOT_MISSION] * bonus;
}

static int32_t calculateFMReward(Player* plr, int32_t baseAmount) {
    double scavenge = plr->hasBuff(ECSB_REWARD_BLOB) ? (Nanos::getNanoBoost(plr) ? 1.23 : 1.2) : 1.0;
    double missionBoost = RebornFeatures::missionFMMultiplier(plr);

    int32_t reward = baseAmount * plr->rateF[RATE_SLOT_MISSION] * scavenge;
    reward *= missionBoost;
    return reward;
}

static void sendTaskEndFail(CNSocket* sock, int32_t taskNum, int32_t errorCode,
    const char* reason) {
    INITSTRUCT(sP_FE2CL_REP_PC_TASK_END_FAIL, fail);
    fail.iTaskNum = taskNum;
    fail.iErrorCode = errorCode;
    sock->sendPacket(fail, P_FE2CL_REP_PC_TASK_END_FAIL);
    std::cout << "[REBORN][MISSION][TURNIN_FAIL] task=" << taskNum
              << " error=" << errorCode << " reason=" << reason << std::endl;
}

static void saveMission(Player* player, int missionId) {
    // sanity check missionID so we don't get exceptions
    if (missionId < 0 || missionId > 1023) {
        std::cout << "[WARN] Client submitted invalid missionId: " <<missionId<< std::endl;
        return;
    }

    // Missions are stored in int64_t array
    int row = missionId / 64;
    int column = missionId % 64;
    player->aQuestFlag[row] |= (1ULL << column);
}

static bool isMissionCompleted(Player* player, int missionId) {
    if (missionId < 0 || missionId > 1023)
        return false;
    int row = missionId / 64;
    int column = missionId % 64;
    return player->aQuestFlag[row] & (1ULL << column);
}

static bool taskPrerequisitesMet(Player* plr, TaskData& task, const char** reason) {
    const int missionId = task["m_iHMissionID"];
    if (missionId < 1 || missionId > 1024) {
        *reason = "invalid mission id in server table";
        return false;
    }

    const int minLevel = task["m_iCTRReqLvMin"];
    if (minLevel > plr->level) {
        *reason = "minimum level not met";
        return false;
    }

    const int requiredGuide = task["m_iCSTReqGuide"];
    if (requiredGuide > 0 && plr->mentor != requiredGuide) {
        *reason = "required guide not selected";
        return false;
    }

    const int requiredMap = task["m_iRequireInstanceID"];
    if (requiredMap > 0 && (uint32_t)MAPNUM(plr->instanceID) != (uint32_t)requiredMap) {
        *reason = "required map not entered";
        return false;
    }

    for (const auto& requiredMissionValue : task.task["m_iCSTReqMission"]) {
        const int requiredMission = requiredMissionValue;
        if (requiredMission > 0 && !isMissionCompleted(plr, requiredMission - 1)) {
            *reason = "required mission not completed";
            return false;
        }
    }

    for (const auto& requiredNanoValue : task.task["m_iCSTRReqNano"]) {
        const int requiredNano = requiredNanoValue;
        if (requiredNano == 0)
            continue;
        if (requiredNano < 1 || requiredNano >= NANO_COUNT
            || plr->Nanos[requiredNano].iID != requiredNano) {
            *reason = "required nano not owned";
            return false;
        }
    }

    for (int activeTaskId : plr->tasks) {
        auto active = Missions::Tasks.find(activeTaskId);
        if (activeTaskId != 0 && active != Missions::Tasks.end()
            && (int)(*active->second)["m_iHMissionID"] == missionId) {
            *reason = "another task from this mission is active";
            return false;
        }
    }

    return true;
}

int Missions::findQSlot(Player *plr, int id) {
    int i;

    // two passes. we mustn't fail to find an existing stack.
    for (i = 0; i < AQINVEN_COUNT; i++)
        if (plr->QInven[i].iID == id)
            return i;

    // no stack. start a new one.
    for (i = 0; i < AQINVEN_COUNT; i++)
        if (plr->QInven[i].iOpt == 0)
            return i;

    // not found
    return -1;
}

static bool isQuestItemFull(CNSocket* sock, int itemId, int itemCount) {
    Player* plr = PlayerManager::getPlayer(sock);

    int slot = Missions::findQSlot(plr, itemId);
    if (slot == -1) {
        // this should never happen
        std::cout << "[WARN] Player has no room for quest item!?" << std::endl;
        return true;
    }

    return (itemCount == plr->QInven[slot].iOpt);
}

static bool prepareQuestItem(Player* plr, int task, int count, int id, int mobid,
    std::vector<uint8_t>& respbuf) {
    std::cout << "Altered item id " << id << " by " << count << " for task id " << task << std::endl;
    constexpr size_t resplen = sizeof(Reborn::RewardItem) + sizeof(Reborn::ItemReward);
    static_assert(resplen < CN_PACKET_BODY_SIZE);
    // we know it's only one trailing struct, so we can skip full validation

    respbuf.assign(resplen, 0);
    Reborn::RewardItem *reward = (Reborn::RewardItem *)respbuf.data();
    Reborn::ItemReward *item = (Reborn::ItemReward *)(respbuf.data() + sizeof(Reborn::RewardItem));

    // find free quest item slot
    int slot = Missions::findQSlot(plr, id);
    if (slot == -1) {
        // this should never happen
        std::cout << "[WARN] Player has no room for quest item!?" << std::endl;
        return false;
    }
    if (id != 0)
        std::cout << "new qitem in slot " << slot << std::endl;

    // update player
    if (id != 0) {
        plr->QInven[slot].iType = 8;
        plr->QInven[slot].iID = id;
        plr->QInven[slot].iOpt += count; // stacking
    }

    // fully destory deleted items, for good measure
    if (plr->QInven[slot].iOpt <= 0)
        memset(&plr->QInven[slot], 0, sizeof(sItemBase));

    // preserve stats
    reward->m_iCandy = plr->money;
    reward->m_iFusionMatter = plr->fusionmatter;
    reward->iFatigue = 100; // prevents warning message
    reward->iFatigue_Level = 1;
    reward->m_iBatteryN = plr->batteryN;
    reward->m_iBatteryW = plr->batteryW;

    reward->iItemCnt = 1; // remember to update resplen if you change this
    reward->iTaskID = task;
    reward->iNPC_TypeID = mobid;

    item->sItem = Reborn::toWire(plr->QInven[slot]);
    item->iSlotNum = slot;
    item->eIL = 2;
    item->iNotify = 1;

    return true;
}

static void dropQuestItem(CNSocket* sock, int task, int count, int id, int mobid) {
    std::vector<uint8_t> packet;
    if (prepareQuestItem(PlayerManager::getPlayer(sock), task, count, id, mobid, packet))
        sock->sendPacket(packet.data(), P_FE2CL_REP_REWARD_ITEM, packet.size());
}

static int prepareMissionReward(CNSocket* sock, Player* plr, int task, int choice,
    std::vector<uint8_t>& respbuf) {
    Reward *reward = Rewards[task];

    if (reward == nullptr || plr == nullptr) {
        sendTaskEndFail(sock, task, 1, "missing mission reward data");
        return -1;
    }

    // Reborn sends a one-bit field selecting one of four reward entries.
    // Reject malformed values before log2() can produce an invalid index.
    if (choice < 0 || (choice != 0 && ((choice & (choice - 1)) != 0 || choice > 8))) {
        sendTaskEndFail(sock, task, 1, "invalid reward choice");
        return -1;
    }

    std::vector<int> rewardIndices;
    if (choice != 0) {
        int selected = choice == 1 ? 0 : choice == 2 ? 1 : choice == 4 ? 2 : 3;
        if (reward->itemIds[selected] == 0) {
            sendTaskEndFail(sock, task, 1, "selected mission reward does not exist");
            return -1;
        }
        rewardIndices.push_back(selected);
    } else {
        for (int i = 0; i < 4; i++) {
            if (reward->itemIds[i] != 0)
                rewardIndices.push_back(i);
        }
    }

    const int nrewards = static_cast<int>(rewardIndices.size());
    int slots[4] = {};
    sItemBase resultingItems[4] = {};

    // Reserve rewards against a staged inventory. Repeatedly probing the live
    // inventory can select the same final free slot for multiple rewards and
    // then partially commit currency/mission state when the second insert
    // fails. Only the inventory bytes are copied back after every insertion
    // succeeds.
    Player stagedInventory = *plr;
    for (int i = 0; i < nrewards; i++) {
        const int rewardIndex = rewardIndices[i];
        sItemBase pending = {};
        pending.iType = reward->itemTypes[rewardIndex];
        pending.iID = reward->itemIds[rewardIndex];
        pending.iOpt = 1;
        if (Items::getItemData(pending.iID, pending.iType) == nullptr
            || (slots[i] = Items::addItem(&stagedInventory, pending,
                &resultingItems[i])) < 0) {
            std::cout << "Not enough room or invalid data while completing task" << std::endl;
            INITSTRUCT(sP_FE2CL_REP_PC_TASK_END_FAIL, fail);
            fail.iTaskNum = task;
            fail.iErrorCode = 13; // inventory full / unusable reward
            sock->sendPacket(fail, P_FE2CL_REP_PC_TASK_END_FAIL);
            return -1;
        }
    }

    size_t resplen = sizeof(Reborn::RewardItem) + nrewards * sizeof(Reborn::ItemReward);
    if (nrewards < 0 || nrewards > 4
        || !validOutVarPacket(sizeof(Reborn::RewardItem), nrewards,
            sizeof(Reborn::ItemReward))) {
        sendTaskEndFail(sock, task, 1, "invalid reward count");
        return -1;
    }
    respbuf.assign(resplen, 0);
    Reborn::RewardItem *resp = (Reborn::RewardItem *)respbuf.data();
    Reborn::ItemReward *item = (Reborn::ItemReward *)(respbuf.data() + sizeof(Reborn::RewardItem));

    // update player
    int32_t money = calculateTaroReward(plr, reward->money);
    plr->addCapped(CappedValueType::TAROS, money);

    int32_t fusionMatter = calculateFMReward(plr, reward->fusionmatter);
    plr->addCapped(CappedValueType::FUSIONMATTER, fusionMatter);
    plr->fusionmatter = std::min(plr->fusionmatter, (int)AvatarGrowth[plr->level]["m_iFMLimit"]);
    std::memcpy(plr->Inven, stagedInventory.Inven, sizeof(plr->Inven));

    // simple rewards
    resp->m_iCandy = plr->money;
    resp->m_iFusionMatter = plr->fusionmatter;
    resp->iFatigue = 100; // prevents warning message
    resp->iFatigue_Level = 1;
    resp->iItemCnt = nrewards;
    resp->m_iBatteryN = plr->batteryN;
    resp->m_iBatteryW = plr->batteryW;

    for (int i = 0; i < nrewards; i++) {
        item[i].sItem = Reborn::toWire(resultingItems[i]);
        item[i].iSlotNum = slots[i];
        item[i].eIL = 1;
        item[i].iNotify = 1;
    }

    return 0;
}

static bool taskObjectivesComplete(Player* plr, int taskSlot, TaskData& task) {
    if (task["m_iHTaskType"] == 6 && !Escorts::objectivesComplete(plr, taskSlot))
        return false;
    for (int i = 0; i < 3; i++) {
        if ((int)task["m_iCSUNumToKill"][i] > 0 && plr->RemainingNPCCount[taskSlot][i] > 0)
            return false;
        int itemId = task["m_iCSUItemID"][i];
        int needed = task["m_iCSUItemNumNeeded"][i];
        if (itemId != 0 && needed > 0) {
            int slot = Missions::findQSlot(plr, itemId);
            if (slot < 0 || plr->QInven[slot].iID != itemId || plr->QInven[slot].iOpt < needed)
                return false;
        }
    }
    return true;
}

static void startTaskDeadline(Player* plr, int32_t taskId, TaskData& task, time_t now) {
    plr->missionTaskCompletedAt.erase(taskId);
    int seconds = task["m_iSTGrantTimer"];
    if (seconds > 0)
        plr->missionTaskDeadlines[taskId] = now + (time_t)seconds * 1000;
    else
        plr->missionTaskDeadlines.erase(taskId);
}

static bool taskDeadlineOpen(Player* plr, int32_t taskId, time_t now) {
    auto deadline = plr->missionTaskDeadlines.find(taskId);
    return deadline == plr->missionTaskDeadlines.end() || now < deadline->second;
}

static bool taskHasCountedObjectives(TaskData& task) {
    for (int i = 0; i < 3; i++)
        if ((int)task["m_iCSUNumToKill"][i] > 0
            || ((int)task["m_iCSUItemID"][i] != 0
                && (int)task["m_iCSUItemNumNeeded"][i] > 0))
            return true;
    return false;
}

static void recordTaskCompletion(Player* plr, int taskSlot, TaskData& task, time_t now) {
    int32_t taskId = plr->tasks[taskSlot];
    auto deadline = plr->missionTaskDeadlines.find(taskId);
    if (taskId != 0 && taskHasCountedObjectives(task)
        && deadline != plr->missionTaskDeadlines.end()
        && now < deadline->second && taskObjectivesComplete(plr, taskSlot, task))
        plr->missionTaskCompletedAt.emplace(taskId, now);
}

static bool taskCompletedBeforeDeadline(Player* plr, int32_t taskId) {
    auto completed = plr->missionTaskCompletedAt.find(taskId);
    auto deadline = plr->missionTaskDeadlines.find(taskId);
    return completed != plr->missionTaskCompletedAt.end()
        && deadline != plr->missionTaskDeadlines.end()
        && completed->second < deadline->second;
}

static bool timedTaskExpired(Player* plr, int32_t taskId, TaskData& task, time_t now) {
    return (int)task["m_iSTGrantTimer"] > 0
        && (int)task["m_iFOutgoingTask"] != 0
        && !taskDeadlineOpen(plr, taskId, now)
        && !taskCompletedBeforeDeadline(plr, taskId);
}

static void issueTaskOffer(Player* plr, int32_t nextTaskId, int32_t originNpcId) {
    auto next = Missions::Tasks.find(nextTaskId);
    if (nextTaskId == 0 || next == Missions::Tasks.end())
        return;

    int32_t exactNextNpcId = 0;
    const int32_t expectedNextNpcType = (*next->second)["m_iHNPCID"];
    auto origin = NPCManager::NPCs.find(originNpcId);
    if (expectedNextNpcType > 0 && origin != NPCManager::NPCs.end()
        && origin->second != nullptr && origin->second->type == expectedNextNpcType
        && origin->second->instanceID == plr->instanceID)
        exactNextNpcId = originNpcId;

    issueMissionAuthorization(plr->missionOffers, plr, nextTaskId, exactNextNpcId,
        originNpcId);
}

static void issueSuccessorOffer(Player* plr, TaskData& completedTask, int32_t originNpcId) {
    issueTaskOffer(plr, completedTask["m_iSUOutgoingTask"], originNpcId);
}

static bool endTask(CNSocket *sock, int32_t taskNum, int choice=0, int32_t originNpcId=0) {
    Player* live = PlayerManager::getPlayer(sock);
    if (live == nullptr || live->isTrading) {
        sendTaskEndFail(sock, taskNum, 1, "mission reward unavailable during trade");
        return false;
    }
    Player staged = *live;
    Player* plr = &staged;
    std::vector<std::vector<uint8_t>> rewards;
    int repeatFlag = 0, nanoID = 0;

    if (Tasks.find(taskNum) == Tasks.end())
        return false;

    // ugly pointer/reference juggling for the sake of operator overloading...
    TaskData& task = *Tasks[taskNum];

    // sanity check
    int i;
    bool found = false;
    for (i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        if (plr->tasks[i] == taskNum) {
            found = true;
            break;
        }
    }

    if (!found)
        return false;

    if (!taskObjectivesComplete(plr, i, task)) {
        sendTaskEndFail(sock, taskNum, 2, "mission objectives are incomplete");
        return false;
    }

    // mission rewards
    if (Rewards.find(taskNum) != Rewards.end()) {
        rewards.emplace_back();
        if (prepareMissionReward(sock, plr, taskNum, choice, rewards.back()) == -1)
            return false; // we don't want to send anything
    }
    // don't take away quest items if we haven't finished the quest

    /*
     * Update player's active mission data.
     *
     * This must be done after all early returns have passed, otherwise we
     * risk introducing non-atomic changes. For example, failing to finish
     * a mission due to not having any inventory space could delete the
     * mission server-side; leading to a desync.
     */
    for (i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        if (plr->tasks[i] == taskNum) {
            plr->tasks[i] = 0;
            plr->missionGiverNpcIds[i] = 0;
            plr->missionEscortNpcIds[i] = 0;
            for (int j = 0; j < 3; j++) {
                plr->RemainingNPCCount[i][j] = 0;
            }
        }
    }

    /*
     * Give (or take away) quest items
     *
     * Some mission tasks give the player a quest item upon completion.
     * This is distinct from quest item mob drops.
     * They can be identified by a counter in the task indicator (ie. 1/1 Gravity Decelerator).
     * The server is responsible for dropping the correct item.
     * Yes, this is pretty stupid.
     *
     * iSUInstancename is the number of items to give. It is usually negative at the end of
     * a mission, to clean up its quest items.
     */

    for (int i = 0; i < 3; i++) {
        if (task["m_iSUItem"][i] != 0) {
            rewards.emplace_back();
            if (!prepareQuestItem(plr, taskNum, task["m_iSUInstancename"][i], task["m_iSUItem"][i], 0, rewards.back())) {
                sendTaskEndFail(sock, taskNum, 13, "quest inventory full");
                return false;
            }
        }
    }

    // if it's the last task
    if (task["m_iSUOutgoingTask"] == 0) {
        // save completed mission on player
        repeatFlag = task["m_iRepeatflag"];
        if (repeatFlag <= 0)
            saveMission(plr, (int)(task["m_iHMissionID"])-1);

        // if it's a nano mission, reward the nano.
        nanoID = task["m_iSTNanoID"];
        if (nanoID != 0 && !Nanos::prepareNanoReward(plr, nanoID, true)) {
            sendTaskEndFail(sock, taskNum, 1, "invalid Nano reward");
            return false;
        }

        // remove current mission
        plr->CurrentMissionID = 0;
    }

    plr->missionTaskDeadlines.erase(taskNum);
    plr->missionTaskCompletedAt.erase(taskNum);
    issueSuccessorOffer(plr, task, originNpcId);

    // Completion, inventory, currency, Nano ownership and daily mail share
    // one checked transaction. Notify clients only after it commits.
    uint64_t dailyMask = 0;
    bool mailed = false;
    if (!(repeatFlag > 0
        ? RebornFeatures::completeRepeatMission(plr, repeatFlag, dailyMask, mailed)
        : Database::updatePlayer(plr))) {
        sendTaskEndFail(sock, taskNum, 1, "mission transaction failed");
        return false;
    }
    *live = std::move(staged);
    if (task["m_iSUOutgoingTask"] == 0) RebornFeatures::onDecemberMission(sock);
    for (auto& packet : rewards)
        sock->sendPacket(packet.data(), P_FE2CL_REP_REWARD_ITEM, packet.size());
    if (repeatFlag > 0)
        RebornFeatures::notifyRepeatMission(sock, live, dailyMask, mailed);
    if (nanoID != 0)
        Nanos::notifyNanoReward(sock, nanoID, 0);
    Missions::updateFusionMatter(sock);

    return true;
}

bool Missions::startTask(Player* plr, int TaskID, int giverNpcId, int escortNpcId) {
    if (Missions::Tasks.find(TaskID) == Missions::Tasks.end()) {
        std::cout << "[WARN] Player submitted unknown task!?" << std::endl;
        return false;
    }

    TaskData& task = *Missions::Tasks[TaskID];

    if (task["m_iCTRReqLvMin"] > plr->level) {
        std::cout << "[WARN] Player tried to start a task above their level" << std::endl;
        return false;
    }

    int repeatFlag = task["m_iRepeatflag"];
    if ((repeatFlag > 0 && !RebornFeatures::canStartRepeatMission(plr, repeatFlag))
        || (repeatFlag <= 0 && isMissionCompleted(plr, (int)(task["m_iHMissionID"]) - 1))) {
        std::cout << "[WARN] Player tried to start an already completed mission" << std::endl;
        return false;
    }

    int freeSlot = -1;
    for (int i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        if (plr->tasks[i] == TaskID) {
            std::cout << "[WARN] Player tried to start an already active task" << std::endl;
            return false;
        }
        auto active = Missions::Tasks.find(plr->tasks[i]);
        if (plr->tasks[i] != 0 && active != Missions::Tasks.end()
            && (int)(*active->second)["m_iHMissionID"] == (int)task["m_iHMissionID"]) {
            std::cout << "[WARN] Player tried to start two tasks from the same mission" << std::endl;
            return false;
        }
        if (freeSlot == -1 && plr->tasks[i] == 0)
            freeSlot = i;
    }

    if (freeSlot == -1) {
        std::cout << "[WARN] Player has no free active mission slot" << std::endl;
        return false;
    }

    // The legacy client expects a newly granted nano mission in slot zero.
    // Never move slot zero unless a real destination was found first.
    if (task["m_iSTNanoID"] != 0 && plr->tasks[0] != 0) {
        plr->tasks[freeSlot] = plr->tasks[0];
        for (int i = 0; i < 3; i++) {
            plr->RemainingNPCCount[freeSlot][i] = plr->RemainingNPCCount[0][i];
            plr->RemainingNPCCount[0][i] = 0;
        }
        plr->missionGiverNpcIds[freeSlot] = plr->missionGiverNpcIds[0];
        plr->missionEscortNpcIds[freeSlot] = plr->missionEscortNpcIds[0];
        plr->missionGiverNpcIds[0] = 0;
        plr->missionEscortNpcIds[0] = 0;
        plr->tasks[0] = 0;
        freeSlot = 0;
    }

    plr->tasks[freeSlot] = TaskID;
    plr->missionGiverNpcIds[freeSlot] = giverNpcId;
    plr->missionEscortNpcIds[freeSlot] = escortNpcId;
    for (int j = 0; j < 3; j++)
        plr->RemainingNPCCount[freeSlot][j] = (int)task["m_iCSUNumToKill"][j];
    startTaskDeadline(plr, TaskID, task, getTime());

    return true;
}

bool Missions::auditMissionStartCompatibility() {
    rebuildMissionChainTargets();

    size_t directNpcOffers = 0;
    size_t graphRoots = 0;
    size_t tokenOnlySuccessors = 0;
    size_t npcOffersWithIncomingEdges = 0;
    size_t repeatableDirectReoffers = 0;

    for (const auto& pair : Tasks) {
        const int32_t taskId = pair.first;
        if (pair.second == nullptr) {
            std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] Null task row "
                      << taskId << std::endl;
            return false;
        }

        TaskData& task = *pair.second;
        const int32_t giverType = task["m_iHNPCID"];
        const bool graphTarget = MissionChainTargets.find(taskId)
            != MissionChainTargets.end();
        const bool directlyOfferable = isDirectlyOfferableTask(taskId, task);
        const int32_t syntheticGiverNpcId = giverType > 0 ? 1000000 + taskId : 0;

        Player probe;
        probe.instanceID = 0x12340000ULL + (uint32_t)taskId;

        if (giverType > 0) {
            directNpcOffers++;
            if (graphTarget)
                npcOffersWithIncomingEdges++;
            if (!directlyOfferable) {
                std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] NPC-offered task "
                          << taskId << " was classified successor-only" << std::endl;
                return false;
            }
        } else if (!graphTarget) {
            graphRoots++;
            if (!directlyOfferable) {
                std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] Graph-root task "
                          << taskId << " was not directly offerable" << std::endl;
                return false;
            }
        } else {
            tokenOnlySuccessors++;
            if (directlyOfferable
                || authorizeTaskStart(&probe, taskId, task, syntheticGiverNpcId)) {
                std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] No-giver successor "
                          << taskId << " bypassed its predecessor token" << std::endl;
                return false;
            }
            issueMissionAuthorization(probe.missionOffers, &probe, taskId,
                syntheticGiverNpcId, 0);
        }

        if (!authorizeTaskStart(&probe, taskId, task, syntheticGiverNpcId)
            || !useMissionAuthorization(probe.missionOffers, &probe, taskId,
                syntheticGiverNpcId, true)
            || useMissionAuthorization(probe.missionOffers, &probe, taskId,
                syntheticGiverNpcId, true)) {
            std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] One-shot authorization failed "
                      << "for task " << taskId << std::endl;
            return false;
        }

        // A one-shot token prevents replay of one accepted start packet; it is
        // not a permanent task lock. Repeat/daily eligibility remains owned by
        // canStartRepeatMission() and its reset-day mask. Every directly
        // offered repeatable task must therefore be able to mint a fresh token
        // after the previous authorization has been consumed.
        if ((int32_t)task["m_iRepeatflag"] > 0 && directlyOfferable) {
            if (!authorizeTaskStart(&probe, taskId, task, syntheticGiverNpcId)
                || !useMissionAuthorization(probe.missionOffers, &probe, taskId,
                    syntheticGiverNpcId, true)) {
                std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] Repeatable task "
                          << taskId << " could not issue a fresh daily offer"
                          << std::endl;
                return false;
            }
            repeatableDirectReoffers++;
        }
    }

    // Exact regression from the production screenshots: mission 501 has just
    // completed, Computress offers Shock and Ow task 467, and an alternate XDT
    // path (488 -> 467) must not make that valid NPC offer successor-only.
    auto shockFound = Tasks.find(467);
    if (shockFound == Tasks.end() || shockFound->second == nullptr) {
        std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] Shock and Ow task 467 is missing"
                  << std::endl;
        return false;
    }
    TaskData& shockTask = *shockFound->second;
    if ((int32_t)shockTask["m_iHMissionID"] != 508
        || (int32_t)shockTask["m_iHNPCID"] != 2555
        || MissionChainTargets.find(467) == MissionChainTargets.end()
        || !isDirectlyOfferableTask(467, shockTask)) {
        std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] Shock and Ow direct-offer contract "
                  << "changed" << std::endl;
        return false;
    }

    Player shockPlayer;
    shockPlayer.level = 1;
    shockPlayer.instanceID = 0x508;
    constexpr int32_t prerequisiteMission = 501;
    constexpr int32_t prerequisiteBit = prerequisiteMission - 1;
    shockPlayer.aQuestFlag[prerequisiteBit / 64]
        |= (1ULL << (prerequisiteBit % 64));

    const char* prerequisiteFailure = nullptr;
    constexpr int32_t computressNpcId = 1000467;
    if (!taskPrerequisitesMet(&shockPlayer, shockTask, &prerequisiteFailure)
        || !authorizeTaskStart(&shockPlayer, 467, shockTask, computressNpcId)
        || !startTask(&shockPlayer, 467, computressNpcId, 0)
        || !useMissionAuthorization(shockPlayer.missionOffers, &shockPlayer, 467,
            computressNpcId, true)
        || findActiveTaskSlot(&shockPlayer, 467) < 0) {
        std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] Eligible Shock and Ow offer "
                  << "could not start";
        if (prerequisiteFailure != nullptr)
            std::cerr << ": " << prerequisiteFailure;
        std::cerr << std::endl;
        return false;
    }

    const char* duplicateFailure = nullptr;
    if (taskPrerequisitesMet(&shockPlayer, shockTask, &duplicateFailure)
        || startTask(&shockPlayer, 467, computressNpcId, 0)) {
        std::cerr << "[FAIL][REBORN][MISSION_START_AUDIT] Shock and Ow replay was accepted"
                  << std::endl;
        return false;
    }

    std::cout << "[PASS][REBORN][MISSION_START_AUDIT] " << Tasks.size()
              << " task rows: direct NPC offers=" << directNpcOffers
              << ", graph roots=" << graphRoots
              << ", token-only successors=" << tokenOnlySuccessors
              << ", NPC offers with alternate/retry incoming edges="
              << npcOffersWithIncomingEdges
              << ", repeatable direct reoffers=" << repeatableDirectReoffers
              << "; Shock and Ow 501 -> 467 acceptance, one-shot replay guard, "
              << "and fresh daily/repeat offer issuance passed"
              << std::endl;
    return true;
}

static const int LAST_NANO_MISSION_LEVEL = 35;

int Missions::findNanoMissionLevel(int nanoID) {
    for (int level = 1; level <= LAST_NANO_MISSION_LEVEL; level++) {
        const int taskId = AvatarGrowth[level]["m_iNanoQuestTaskID"];
        auto taskFound = Tasks.find(taskId);
        if (taskId == 0 || taskFound == Tasks.end())
            continue;
        if ((int)(*taskFound->second)["m_iSTNanoID"] == nanoID)
            return level;
    }
    return -1;
}

static int findPendingNanoMissionLevel(Player* plr) {
    const int highestEligibleLevel = std::min(plr->level, LAST_NANO_MISSION_LEVEL);
    for (int level = 1; level <= highestEligibleLevel; level++) {
        const int taskId = Missions::AvatarGrowth[level]["m_iNanoQuestTaskID"];
        auto taskFound = Missions::Tasks.find(taskId);
        if (taskId == 0 || taskFound == Missions::Tasks.end())
            continue;

        const int nanoId = (*taskFound->second)["m_iSTNanoID"];
        if (nanoId > 0 && nanoId < NANO_COUNT && plr->Nanos[nanoId].iID == 0)
            return level;
    }
    return -1;
}

static bool isNanoMission(int missionId) {
    for (int level = 1; level <= LAST_NANO_MISSION_LEVEL; level++) {
        const int taskId = Missions::AvatarGrowth[level]["m_iNanoQuestTaskID"];
        auto taskFound = Missions::Tasks.find(taskId);
        if (taskId != 0 && taskFound != Missions::Tasks.end()
            && (int)(*taskFound->second)["m_iHMissionID"] == missionId)
            return true;
    }
    return false;
}

struct NanoMissionCandidate {
    int level;
    int requiredFM;
    int starterTaskId;
    int missionId;
    int expectedNano;
    TaskData* starter;
};

static bool resolveNanoMissionCandidate(Player* plr, NanoMissionCandidate& candidate) {
    if (plr == nullptr || plr->level < 1)
        return false;

    candidate.level = findPendingNanoMissionLevel(plr);
    if (candidate.level < 1)
        return false;

    // Blossom belongs to the Past and must not be granted during the Future.
    if (candidate.level == 4 && plr->PCStyle2.iPayzoneFlag == 0)
        return false;

    candidate.requiredFM = Missions::AvatarGrowth[candidate.level]["m_iReqBlob_NanoCreate"];
    candidate.starterTaskId = Missions::AvatarGrowth[candidate.level]["m_iNanoQuestTaskID"];
    auto starterFound = Missions::Tasks.find(candidate.starterTaskId);
    if (candidate.starterTaskId == 0 || starterFound == Missions::Tasks.end()) {
        std::cout << "[ERROR][NANO_MISSION] Missing starter task " << candidate.starterTaskId
                  << " for progression level " << candidate.level << std::endl;
        return false;
    }

    candidate.starter = starterFound->second;
    candidate.missionId = (*candidate.starter)["m_iHMissionID"];
    candidate.expectedNano = (*candidate.starter)["m_iSTNanoID"];
    if (candidate.expectedNano <= 0 || candidate.expectedNano >= NANO_COUNT) {
        std::cout << "[ERROR][NANO_MISSION] Invalid Nano " << candidate.expectedNano
                  << " on starter task " << candidate.starterTaskId << std::endl;
        return false;
    }

    return true;
}

static bool hasActiveOrOfferedNanoMission(Player* plr, int candidateMissionId) {
    // Intermediate rows in many nano chains do not carry m_iSTNanoID. Match
    // every active mission against the complete XDT nano-mission set so two
    // nano chains can never run concurrently.
    for (int i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        const int activeTaskId = plr->tasks[i];
        if (activeTaskId == 0)
            continue;
        auto activeFound = Missions::Tasks.find(activeTaskId);
        if (activeFound == Missions::Tasks.end()) {
            std::cout << "[WARN][NANO_MISSION] Ignoring unknown active task "
                      << activeTaskId << " in slot " << i << std::endl;
            continue;
        }
        TaskData& active = *activeFound->second;
        if ((int)active["m_iHMissionID"] == candidateMissionId
            || isNanoMission((int)active["m_iHMissionID"]))
            return true;
    }
    // Completion removes the old task before the client requests its successor.
    // Reserve the Nano chain during that authorized transition so FM updates
    // cannot restart its first task and block the offered successor.
    for (const MissionAuthorization& offer : plr->missionOffers) {
        auto task = Missions::Tasks.find(offer.taskId);
        if (offer.expiresAt > getTime() && offer.instanceId == plr->instanceID
            && task != Missions::Tasks.end() && isNanoMission((*task->second)["m_iHMissionID"]))
            return true;
    }
    return false;
}

static bool hasNanoMissionFusionMatter(Player* plr, const NanoMissionCandidate& candidate) {
    // If the character is already above this progression tier, the old FM
    // threshold was crossed (and spent) before its Nano ownership was lost.
    return plr->level > candidate.level || plr->fusionmatter >= candidate.requiredFM;
}

static bool startNanoMissionCandidate(Player* plr, const NanoMissionCandidate& candidate,
    const char* reason) {
    if (!Missions::startTask(plr, candidate.starterTaskId))
        return false;

    std::cout << "[INFO][NANO_MISSION] Started task " << candidate.starterTaskId
              << " for nano " << candidate.expectedNano
              << " at progression level " << candidate.level
              << " for player " << plr->iID;
    if (reason != nullptr)
        std::cout << " (" << reason << ")";
    std::cout << std::endl;
    return true;
}

static int recoverInstancedNanoMissionOnLogin(Player* plr) {
    for (int i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        auto active = Missions::Tasks.find(plr->tasks[i]);
        if (active == Missions::Tasks.end()
            || !isNanoMission((int)(*active->second)["m_iHMissionID"])
            || (int)(*active->second)["m_iRequireInstanceID"] == 0)
            continue;

        const int activeTaskId = plr->tasks[i];
        const int retryTaskId = (*active->second)["m_iFOutgoingTask"];
        auto retry = Missions::Tasks.find(retryTaskId);
        if (retryTaskId == 0 || retry == Missions::Tasks.end()
            || (int)(*retry->second)["m_iHMissionID"] != (int)(*active->second)["m_iHMissionID"]
            || (int)(*retry->second)["m_iRequireInstanceID"] != 0)
            continue;

        Player staged = *plr;
        staged.tasks[i] = 0;
        staged.missionGiverNpcIds[i] = 0;
        staged.missionEscortNpcIds[i] = 0;
        for (int j = 0; j < 3; j++)
            staged.RemainingNPCCount[i][j] = 0;
        if (!Missions::startTask(&staged, retryTaskId))
            continue;

        *plr = std::move(staged);
        std::cout << "[INFO][NANO_MISSION] Recovered interrupted instanced task "
                  << activeTaskId << " at retry task " << retryTaskId
                  << " for player " << plr->iID << std::endl;
        return retryTaskId;
    }
    return 0;
}

int Missions::reconcileNanoMissionOnLogin(Player* plr, const char* reason) {
#if defined(ACADEMY) && !defined(REBORN)
    return 0;
#else
    int relocatedTaskId = recoverInstancedNanoMissionOnLogin(plr);
    plr->missionTaskDeadlines.clear();
    plr->missionTaskCompletedAt.clear();
    const time_t now = getTime();
    for (int i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        auto active = Tasks.find(plr->tasks[i]);
        if (active == Tasks.end())
            continue;
        startTaskDeadline(plr, plr->tasks[i], *active->second, now);
        recordTaskCompletion(plr, i, *active->second, now);
    }

    auto slotZero = Tasks.find(plr->tasks[0]);
    const bool nanoInSlotZero = slotZero != Tasks.end()
        && isNanoMission((*slotZero->second)["m_iHMissionID"]);
    if (!nanoInSlotZero) {
        for (int i = 1; i < ACTIVE_MISSION_COUNT; i++) {
            auto active = Tasks.find(plr->tasks[i]);
            if (active == Tasks.end() || !isNanoMission((*active->second)["m_iHMissionID"]))
                continue;
            std::swap(plr->tasks[0], plr->tasks[i]);
            std::swap(plr->missionGiverNpcIds[0], plr->missionGiverNpcIds[i]);
            std::swap(plr->missionEscortNpcIds[0], plr->missionEscortNpcIds[i]);
            for (int j = 0; j < 3; j++)
                std::swap(plr->RemainingNPCCount[0][j], plr->RemainingNPCCount[i][j]);
            relocatedTaskId = plr->tasks[0];
            break;
        }
    }

    NanoMissionCandidate candidate = {};
    if (!resolveNanoMissionCandidate(plr, candidate)
        || hasActiveOrOfferedNanoMission(plr, candidate.missionId)
        || isMissionCompleted(plr, candidate.missionId - 1)
        || !hasNanoMissionFusionMatter(plr, candidate))
        return relocatedTaskId;

    if (!startNanoMissionCandidate(plr, candidate, reason))
        return relocatedTaskId;

    return candidate.starterTaskId;
#endif
}

bool Missions::tryStartNanoMission(CNSocket* sock, const char* reason) {
#if defined(ACADEMY) && !defined(REBORN)
    return false;
#else
    Player* plr = PlayerManager::getPlayer(sock);
    NanoMissionCandidate candidate = {};
    if (!resolveNanoMissionCandidate(plr, candidate)
        || hasActiveOrOfferedNanoMission(plr, candidate.missionId))
        return false;

    // A disconnect could save the mission bit immediately before nano state.
    // Repair it directly instead of replaying and duplicating mission rewards.
    // If the recorded level already reached this Nano, its FM was already
    // consumed; otherwise spend the normal XDT amount when it is available.
    if (isMissionCompleted(plr, candidate.missionId - 1)) {
        const bool spendFusionMatter = plr->level < candidate.expectedNano
            && plr->fusionmatter >= candidate.requiredFM;
        std::cout << "[INFO][NANO_MISSION] Repairing completed mission "
                  << candidate.missionId << " with missing nano " << candidate.expectedNano
                  << " for player " << plr->iID
                  << " spendFM=" << (spendFusionMatter ? 1 : 0) << std::endl;
        if (!Nanos::addNano(sock, candidate.expectedNano, 0, spendFusionMatter))
            return false;
        tryStartNanoMission(sock, "continued after missing nano repair");
        return true;
    }

    // If the character is already above this progression tier, the old FM
    // threshold was crossed (and spent) before its Nano ownership was lost.
    // Requiring the current balance again makes a level-2 Buttercup-only
    // character wait for 440 FM that it can no longer naturally earn at that
    // tier. Current-tier progression still obeys the authoritative XDT gate.
    if (!hasNanoMissionFusionMatter(plr, candidate))
        return false;

    Player staged = *plr;
    if (!startNanoMissionCandidate(&staged, candidate, reason) || !Database::updatePlayer(&staged))
        return false;
    *plr = std::move(staged);

    INITSTRUCT(sP_FE2CL_REP_PC_TASK_START_SUCC, response);
    response.iTaskNum = candidate.starterTaskId;
    response.iRemainTime = (*candidate.starter)["m_iSTGrantTimer"];
    sock->sendPacket(response, P_FE2CL_REP_PC_TASK_START_SUCC);
    return true;
#endif
}

bool Missions::auditNanoLoginReconciliation() {
#if defined(ACADEMY) && !defined(REBORN)
    std::cerr << "[FAIL][REBORN][NANO_LOGIN_AUDIT] Nano mission gameplay was compiled "
              << "out by ACADEMY without REBORN" << std::endl;
    return false;
#else
    bool passed = true;

    Player historical;
    historical.iID = 2000001;
    historical.level = 2;
    historical.fusionmatter = 25;
    historical.Nanos[1].iID = 1;
    int restoredTask = reconcileNanoMissionOnLogin(&historical, "audit historical level-2 gap");
    if (restoredTask != 461 || historical.tasks[0] != 461 || historical.fusionmatter != 25) {
        std::cerr << "[FAIL][REBORN][NANO_LOGIN_AUDIT] Level-2 Buttercup-only state did not "
                  << "receive Practice Pranks task 461 without an FM charge" << std::endl;
        passed = false;
    }
    if (reconcileNanoMissionOnLogin(&historical, "audit idempotence") != 0) {
        std::cerr << "[FAIL][REBORN][NANO_LOGIN_AUDIT] Reconciliation duplicated an active "
                  << "Nano mission" << std::endl;
        passed = false;
    }

    Player displaced;
    displaced.iID = 2000003;
    displaced.level = 2;
    displaced.fusionmatter = 25;
    displaced.Nanos[1].iID = 1;
    displaced.tasks[0] = 1;
    displaced.tasks[1] = 461;
    displaced.RemainingNPCCount[0][0] = 11;
    displaced.RemainingNPCCount[1][0] = 22;
    displaced.missionGiverNpcIds[0] = 33;
    displaced.missionGiverNpcIds[1] = 44;
    if (reconcileNanoMissionOnLogin(&displaced, "audit displaced Nano mission") != 461
        || displaced.tasks[0] != 461 || displaced.tasks[1] != 1
        || displaced.RemainingNPCCount[0][0] != 22
        || displaced.RemainingNPCCount[1][0] != 11
        || displaced.missionGiverNpcIds[0] != 44
        || displaced.missionGiverNpcIds[1] != 33) {
        std::cerr << "[FAIL][REBORN][NANO_LOGIN_AUDIT] Active Practice Pranks task was not "
                  << "restored to client-visible slot zero with its slot state" << std::endl;
        passed = false;
    }

    Player interruptedEddy;
    interruptedEddy.iID = 2000004;
    interruptedEddy.level = 2;
    interruptedEddy.Nanos[1].iID = 1;
    interruptedEddy.Nanos[2].iID = 2;
    interruptedEddy.tasks[0] = 554;
    interruptedEddy.CurrentMissionID = 512;
    if (reconcileNanoMissionOnLogin(&interruptedEddy, "audit Eddy lair reconnect") != 549
        || interruptedEddy.tasks[0] != 549 || interruptedEddy.CurrentMissionID != 512
        || interruptedEddy.RemainingNPCCount[0][0] != 0
        || reconcileNanoMissionOnLogin(&interruptedEddy, "audit Eddy retry idempotence") != 0) {
        std::cerr << "[FAIL][REBORN][NANO_LOGIN_AUDIT] Interrupted Get Reddy task 554 did not "
                  << "recover once at explicit XDT retry task 549" << std::endl;
        passed = false;
    }

    Player belowThreshold;
    belowThreshold.iID = 2000002;
    belowThreshold.level = 1;
    belowThreshold.fusionmatter = 439;
    belowThreshold.Nanos[1].iID = 1;
    if (reconcileNanoMissionOnLogin(&belowThreshold, "audit threshold guard") != 0) {
        std::cerr << "[FAIL][REBORN][NANO_LOGIN_AUDIT] A normal level-1 player bypassed the "
                  << "440-FM Practice Pranks threshold" << std::endl;
        passed = false;
    }

    int auditedLevels = 0;
    for (int level = 1; level <= LAST_NANO_MISSION_LEVEL; level++) {
        Player eligible;
        eligible.iID = 2100000 + level;
        eligible.level = level;
        eligible.PCStyle2.iPayzoneFlag = 1;
        eligible.fusionmatter = AvatarGrowth[level]["m_iReqBlob_NanoCreate"];
        for (int nano = 1; nano <= level && nano < NANO_COUNT; nano++)
            eligible.Nanos[nano].iID = nano;

        const int expectedTask = AvatarGrowth[level]["m_iNanoQuestTaskID"];
        const int actualTask = reconcileNanoMissionOnLogin(&eligible, "audit all progression tiers");
        if (actualTask != expectedTask || eligible.tasks[0] != expectedTask) {
            std::cerr << "[FAIL][REBORN][NANO_LOGIN_AUDIT] Level " << level
                      << " expected task " << expectedTask << " but received " << actualTask
                      << std::endl;
            passed = false;
            continue;
        }
        auditedLevels++;
    }

    if (passed) {
        std::cout << "[PASS][REBORN][NANO_LOGIN_AUDIT] Practice Pranks historical recovery, "
                  << "Get Reddy lair reconnect, threshold guard, idempotence, and all "
                  << auditedLevels << " progression tiers passed" << std::endl;
    }
    return passed;
#endif
}

static void sendTaskStartFail(CNSocket* sock, int32_t taskId, const char* reason) {
    INITSTRUCT(sP_FE2CL_REP_PC_TASK_START_FAIL, fail);
    fail.iTaskNum = taskId;
    fail.iErrorCode = 1; // unused in the client
    sock->sendPacket(fail, P_FE2CL_REP_PC_TASK_START_FAIL);
    std::cout << "[REBORN][MISSION][START_FAIL] task=" << taskId
              << " reason=" << reason << std::endl;
}

static void taskStart(CNSocket* sock, CNPacketData* data) {
    sP_CL2FE_REQ_PC_TASK_START* missionData = (sP_CL2FE_REQ_PC_TASK_START*)data->buf;
    INITSTRUCT(sP_FE2CL_REP_PC_TASK_START_SUCC, response);
    Player *plr = PlayerManager::getPlayer(sock);

    auto found = Tasks.find(missionData->iTaskNum);
    if (found == Tasks.end()) {
        sendTaskStartFail(sock, missionData->iTaskNum, "task missing from server table");
        return;
    }

    TaskData& task = *found->second;
    const char* prereqFailure = nullptr;
    if (!taskPrerequisitesMet(plr, task, &prereqFailure)) {
        sendTaskStartFail(sock, missionData->iTaskNum, prereqFailure);
        return;
    }

    const int32_t expectedGiverType = task["m_iHNPCID"];
    int32_t giverNpcId = 0;
    if (expectedGiverType > 0) {
        if (validateMissionNPC(plr, missionData->iNPC_ID, expectedGiverType,
                MISSION_INTERACT_RANGE) == nullptr) {
            sendTaskStartFail(sock, missionData->iTaskNum,
                "giver NPC type, instance, or proximity mismatch");
            return;
        }
        giverNpcId = missionData->iNPC_ID;
    } else if (missionData->iNPC_ID != 0) {
        sendTaskStartFail(sock, missionData->iTaskNum, "task has no giver NPC");
        return;
    }

    const int32_t expectedEscortType = task["m_iCSUDEFNPCID"];
    int32_t escortNpcId = 0;
    if (expectedEscortType > 0) {
        if (validateMissionNPC(plr, missionData->iEscortNPC_ID, expectedEscortType,
                MISSION_ESCORT_RANGE) == nullptr) {
            sendTaskStartFail(sock, missionData->iTaskNum,
                "escort NPC type, instance, or proximity mismatch");
            return;
        }
        escortNpcId = missionData->iEscortNPC_ID;
    } else if (missionData->iEscortNPC_ID != 0) {
        sendTaskStartFail(sock, missionData->iTaskNum, "task has no escort NPC");
        return;
    }

    if (!authorizeTaskStart(plr, missionData->iTaskNum, task, giverNpcId)) {
        sendTaskStartFail(sock, missionData->iTaskNum,
            "no matching server-issued mission offer");
        return;
    }

    if (!startTask(plr, missionData->iTaskNum, giverNpcId, escortNpcId)) {
        sendTaskStartFail(sock, missionData->iTaskNum, "task state rejected");
        return;
    }

    // startTask() has committed the state; consume the offer exactly once.
    if (!useMissionAuthorization(plr->missionOffers, plr, missionData->iTaskNum,
            giverNpcId, true)) {
        std::cerr << "[ERROR][MISSION] Started task without consumable authorization: "
                  << missionData->iTaskNum << std::endl;
    }

    // Give player their delivery items at the start, or reset them to 0 at the start.
    for (int i = 0; i < 3; i++)
        if (task["m_iSTItemID"][i] != 0)
            dropQuestItem(sock, missionData->iTaskNum, task["m_iSTItemNumNeeded"][i], task["m_iSTItemID"][i], 0);
    std::cout << "Mission requested task: " << missionData->iTaskNum << std::endl;
    response.iTaskNum = missionData->iTaskNum;
    response.iRemainTime = task["m_iSTGrantTimer"];
    sock->sendPacket((void*)&response, P_FE2CL_REP_PC_TASK_START_SUCC, sizeof(sP_FE2CL_REP_PC_TASK_START_SUCC));

    // The authenticated NPC-group association starts the owned escort route.
}

static void taskEnd(CNSocket* sock, CNPacketData* data) {
    sP_CL2FE_REQ_PC_TASK_END* missionData = (sP_CL2FE_REQ_PC_TASK_END*)data->buf;

    std::cout << "[REBORN][MISSION][TURNIN_REQ] task=" << missionData->iTaskNum
              << " npc=" << missionData->iNPC_ID
              << " choice1=" << (int)missionData->iBox1Choice
              << " choice2=" << (int)missionData->iBox2Choice
              << " escort=" << missionData->iEscortNPC_ID << std::endl;

    if (Missions::Tasks.find(missionData->iTaskNum) == Missions::Tasks.end()) {
        sendTaskEndFail(sock, missionData->iTaskNum, 1, "task missing from server Reborn XDT");
        return;
    }

    Player* plr = PlayerManager::getPlayer(sock);
    TaskData& task = *Missions::Tasks[missionData->iTaskNum];
    const int taskSlot = findActiveTaskSlot(plr, missionData->iTaskNum);
    if (taskSlot < 0) {
        sendTaskEndFail(sock, missionData->iTaskNum, 1,
            "task is not active for authenticated player");
        return;
    }

    if (task.task["m_iSTGrantTimer"] > 0
        && plr->missionTaskDeadlines.find(missionData->iTaskNum)
            == plr->missionTaskDeadlines.end())
        startTaskDeadline(plr, missionData->iTaskNum, task, getTime());
    if (timedTaskExpired(plr, missionData->iTaskNum, task, getTime())) {
        Missions::quitTask(sock, missionData->iTaskNum, false);
        return;
    }
    if (task.task["m_iSTGrantTimer"] > 0 && missionData->iNPC_ID == 0
        && !taskCompletedBeforeDeadline(plr, missionData->iTaskNum)) {
        sendTaskEndFail(sock, missionData->iTaskNum, 2, "timed task is still active");
        return;
    }

    if (!taskObjectivesComplete(plr, taskSlot, task)) {
        sendTaskEndFail(sock, missionData->iTaskNum, 2,
            "mission objectives are incomplete");
        return;
    }

    const int32_t expectedTerminatorType = task["m_iHTerminatorNPCID"];
    int32_t terminatorNpcId = 0;
    if (expectedTerminatorType > 0) {
        if (validateMissionNPC(plr, missionData->iNPC_ID, expectedTerminatorType,
                MISSION_INTERACT_RANGE) == nullptr) {
            sendTaskEndFail(sock, missionData->iTaskNum, 1,
                "terminator NPC type, instance, or proximity mismatch");
            return;
        }
        terminatorNpcId = missionData->iNPC_ID;
    } else if (missionData->iNPC_ID != 0) {
        sendTaskEndFail(sock, missionData->iTaskNum, 1,
            "task has no terminator NPC");
        return;
    }

    const int32_t expectedEscortType = task["m_iCSUDEFNPCID"];
    if (expectedEscortType > 0) {
        const int32_t boundEscortNpcId = plr->missionEscortNpcIds[taskSlot];
        if ((boundEscortNpcId != 0 && missionData->iEscortNPC_ID != boundEscortNpcId)
            || validateMissionNPC(plr, missionData->iEscortNPC_ID, expectedEscortType,
                MISSION_ESCORT_RANGE) == nullptr) {
            sendTaskEndFail(sock, missionData->iTaskNum, 1,
                "escort NPC authorization mismatch");
            return;
        }
    } else if (missionData->iEscortNPC_ID != 0) {
        sendTaskEndFail(sock, missionData->iTaskNum, 1,
            "task has no escort NPC");
        return;
    }

    const int32_t originNpcId = terminatorNpcId != 0
        ? terminatorNpcId : plr->missionGiverNpcIds[taskSlot];
    issueMissionAuthorization(plr->missionTurnIns, plr, missionData->iTaskNum,
        terminatorNpcId, originNpcId);
    if (!useMissionAuthorization(plr->missionTurnIns, plr, missionData->iTaskNum,
            terminatorNpcId, false)) {
        sendTaskEndFail(sock, missionData->iTaskNum, 1,
            "no matching server-issued turn-in authorization");
        return;
    }

    INITSTRUCT(sP_FE2CL_REP_PC_TASK_END_SUCC, response);

    response.iTaskNum = missionData->iTaskNum;

    const bool ended = endTask(sock, missionData->iTaskNum,
        missionData->iBox1Choice, originNpcId);
    // Every authorization is one-shot. A retry after inventory/choice failure
    // must pass the authoritative checks again and receives a fresh token.
    useMissionAuthorization(plr->missionTurnIns, plr, missionData->iTaskNum,
        terminatorNpcId, true);
    if (!ended)
        return;

    sock->sendPacket((void*)&response, P_FE2CL_REP_PC_TASK_END_SUCC, sizeof(sP_FE2CL_REP_PC_TASK_END_SUCC));
    std::cout << "[REBORN][MISSION][TURNIN_OK] task=" << missionData->iTaskNum << std::endl;
    Missions::tryStartNanoMission(sock, "mission slot freed after turn-in");
}

static void setMission(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);

    sP_CL2FE_REQ_PC_SET_CURRENT_MISSION_ID* missionData = (sP_CL2FE_REQ_PC_SET_CURRENT_MISSION_ID*)data->buf;
    INITSTRUCT(sP_FE2CL_REP_PC_SET_CURRENT_MISSION_ID, response);
    response.iCurrentMissionID = missionData->iCurrentMissionID;
    plr->CurrentMissionID = missionData->iCurrentMissionID;

    sock->sendPacket((void*)&response, P_FE2CL_REP_PC_SET_CURRENT_MISSION_ID, sizeof(sP_FE2CL_REP_PC_SET_CURRENT_MISSION_ID));
}

static void quitMission(CNSocket* sock, CNPacketData* data) {
    sP_CL2FE_REQ_PC_TASK_STOP* missionData = (sP_CL2FE_REQ_PC_TASK_STOP*)data->buf;
    quitTask(sock, missionData->iTaskNum, true);
}

void Missions::quitTask(CNSocket* sock, int32_t taskNum, bool manual) {
    Player* plr = PlayerManager::getPlayer(sock);

    auto found = Tasks.find(taskNum);
    if (found == Tasks.end())
        return; // sanity check

    const int activeSlot = findActiveTaskSlot(plr, taskNum);
    if (activeSlot < 0) {
        std::cout << "[WARN] Player tried to quit a non-active mission" << std::endl;
        return;
    }

    TaskData& task = *found->second;
    const int32_t originNpcId = plr->missionGiverNpcIds[activeSlot];
    clearMissionAuthorizationsForTask(plr, taskNum);
    plr->missionTaskDeadlines.erase(taskNum);
    plr->missionTaskCompletedAt.erase(taskNum);

    if (!manual)
        issueTaskOffer(plr, task["m_iFOutgoingTask"], originNpcId);

    // update player
    int i;
    for (i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        if (plr->tasks[i] == taskNum) {
            plr->tasks[i] = 0;
            plr->missionGiverNpcIds[i] = 0;
            plr->missionEscortNpcIds[i] = 0;
            for (int j = 0; j < 3; j++) {
                plr->RemainingNPCCount[i][j] = 0;
            }
        }
    }
    // remove current mission
    plr->CurrentMissionID = 0;

    // clean up quest items
    if (manual) {
        for (i = 0; i < 3; i++) {
            if (task["m_iSUItem"][i] == 0 && task["m_iCSUItemID"][i] == 0)
                continue;

            /*
             * It's ok to do this only server-side, because the server decides which
             * slot later items will be placed in.
             */
            for (int j = 0; j < AQINVEN_COUNT; j++)
                if (plr->QInven[j].iID == task["m_iSUItem"][i] || plr->QInven[j].iID == task["m_iCSUItemID"][i] || plr->QInven[j].iID == task["m_iSTItemID"][i])
                    memset(&plr->QInven[j], 0, sizeof(sItemBase));
        }
    } else {
        for (i = 0; i < 3; i++) {
            if (task["m_iFItemID"][i] == 0)
                continue;
            dropQuestItem(sock, taskNum, task["m_iFItemNumNeeded"][i], task["m_iFItemID"][i], 0);
        }

        INITSTRUCT(sP_FE2CL_REP_PC_TASK_END_FAIL, failResp);
        failResp.iErrorCode = 1;
        failResp.iTaskNum = taskNum;
        sock->sendPacket((void*)&failResp, P_FE2CL_REP_PC_TASK_END_FAIL, sizeof(sP_FE2CL_REP_PC_TASK_END_FAIL));
    }

    INITSTRUCT(sP_FE2CL_REP_PC_TASK_STOP_SUCC, response);
    response.iTaskNum = taskNum;
    sock->sendPacket((void*)&response, P_FE2CL_REP_PC_TASK_STOP_SUCC, sizeof(sP_FE2CL_REP_PC_TASK_STOP_SUCC));
}

void Missions::updateFusionMatter(CNSocket* sock) {
    Player *plr = PlayerManager::getPlayer(sock);

    // there's a much lower FM cap in the Future
    int fmCap = AvatarGrowth[plr->level]["m_iFMLimit"];
    if (plr->fusionmatter > fmCap)
        plr->fusionmatter = fmCap;

#if !defined(ACADEMY) || defined(REBORN)
    // The helper checks the threshold for the earliest missing progression
    // Nano, which may be below plr->level for an older malformed character.
    if (!tryStartNanoMission(sock, "fusion matter updated"))
        return;
#else
    // don't run nano mission logic at level 36
    if (plr->level >= 36)
        return;

    // don't give the Blossom nano mission until the player's in the Past
    if (plr->level == 4 && plr->PCStyle2.iPayzoneFlag == 0)
        return;

    int fmNano = AvatarGrowth[plr->level]["m_iReqBlob_NanoCreate"];
    if (plr->fusionmatter < fmNano)
        return;

    plr->subtractCapped(CappedValueType::FUSIONMATTER, (int)Missions::AvatarGrowth[plr->level]["m_iReqBlob_NanoCreate"]);
    plr->level++;
    Items::setItemStats(plr);

    INITSTRUCT(sP_FE2CL_REP_PC_CHANGE_LEVEL_SUCC, response);

    response.iFusionMatter = plr->fusionmatter;
    response.iLevel = plr->level;

    sock->sendPacket((void*)&response, P_FE2CL_REP_PC_CHANGE_LEVEL_SUCC, sizeof(sP_FE2CL_REP_PC_CHANGE_LEVEL_SUCC));
    RebornFeatures::refreshPlayerStats(sock, plr);
#endif

    // play the beam animation for other players
    INITSTRUCT(sP_FE2CL_PC_EVENT, bcast);
    bcast.iEventID = 1; // beam effect
    bcast.iPC_ID = plr->iID;
    PlayerManager::sendToViewable(sock, (void*)&bcast, P_FE2CL_PC_EVENT, sizeof(sP_FE2CL_PC_EVENT));
}

void Missions::mobKilled(CNSocket *sock, int mobid, std::map<int, int>& rolls) {
    Player *plr = PlayerManager::getPlayer(sock);

    bool missionmob = false;
    bool missionSlotFreed = false;
    std::vector<int> completedQuestItemTasks;
    const time_t now = getTime();

    for (int i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        if (plr->tasks[i] == 0)
            continue;

        // tasks[] should always have valid IDs
        TaskData& task = *Tasks[plr->tasks[i]];
        if (!taskDeadlineOpen(plr, plr->tasks[i], now))
            continue;

        for (int j = 0; j < 3; j++) {
            if (task["m_iCSUEnemyID"][j] != mobid)
                continue;

            // acknowledge killing of mission mob...
            if (task["m_iCSUNumToKill"][j] != 0) {
                missionmob = true;
                if (plr->RemainingNPCCount[i][j] > 0) {
                    plr->RemainingNPCCount[i][j]--;
                }
            }

            // drop quest item
            if (task["m_iCSUItemNumNeeded"][j] != 0 && !isQuestItemFull(sock, task["m_iCSUItemID"][j], task["m_iCSUItemNumNeeded"][j]) ) {
                bool drop = rolls[plr->tasks[i]] % 100 < task["m_iSTItemDropRate"][j];
                if (drop) {
                    dropQuestItem(sock, plr->tasks[i], 1, task["m_iCSUItemID"][j], mobid);

                    // The client sends TASK_END for the first quest-item task
                    // completed by this drop. Do not preempt that request: doing
                    // so made Shock and Ow task 490 inactive before its genuine
                    // turn-in packet arrived. Record simultaneous completions so
                    // the legacy multi-task workaround can handle only extras.
                    if (isQuestItemFull(sock, task["m_iCSUItemID"][j], task["m_iCSUItemNumNeeded"][j])
                        && taskObjectivesComplete(plr, i, task)) {
                        if (std::find(completedQuestItemTasks.begin(), completedQuestItemTasks.end(),
                                plr->tasks[i]) == completedQuestItemTasks.end())
                            completedQuestItemTasks.push_back(plr->tasks[i]);
                    }
                } else {
                    // fail to drop (itemID == 0)
                    dropQuestItem(sock, plr->tasks[i], 1, 0, mobid);
                }
            }
        }
        recordTaskCompletion(plr, i, task, now);
    }

    // The kill acknowledgement is per NPC, not per matching mission.
    if (missionmob) {
        INITSTRUCT(sP_FE2CL_REP_PC_KILL_QUEST_NPCs_SUCC, kill);

        kill.iNPCID = mobid;

        sock->sendPacket((void*)&kill, P_FE2CL_REP_PC_KILL_QUEST_NPCs_SUCC, sizeof(sP_FE2CL_REP_PC_KILL_QUEST_NPCs_SUCC));
    }

    /*
     * A legacy client bug emits TASK_END for only the first of multiple tasks
     * whose quest-item requirements become complete on one kill. Leave the
     * first task active for that normal client request and proactively finish
     * only the additional tasks. The common single-task path therefore has one
     * authority and cannot race itself.
     */
    for (size_t i = 1; i < completedQuestItemTasks.size(); i++) {
        const int taskNum = completedQuestItemTasks[i];
        INITSTRUCT(sP_FE2CL_REP_PC_TASK_END_SUCC, end);
        end.iTaskNum = taskNum;
        if (!endTask(sock, taskNum))
            continue;
        sock->sendPacket(end, P_FE2CL_REP_PC_TASK_END_SUCC);
        missionSlotFreed = true;
        std::cout << "[REBORN][MISSION] Auto-completed additional simultaneous quest-item task "
                  << taskNum << std::endl;
    }

    if (missionSlotFreed)
        Missions::tryStartNanoMission(sock, "automatic mission slot freed");
}

void Missions::itemEnchanted(CNSocket* sock) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (plr == nullptr)
        return;
    for (int taskSlot = 0; taskSlot < ACTIVE_MISSION_COUNT; taskSlot++) {
        int taskId = plr->tasks[taskSlot];
        auto found = Tasks.find(taskId);
        if (taskId == 0 || found == Tasks.end())
            continue;
        TaskData& task = *found->second;
        // Numbuh 377's first enchant objective. Do not treat every generic
        // UseItems task as an enchant action.
        if (taskId != 6002 || (int)task["m_iHTaskType"] != (int)eTaskTypeProperty::UseItems)
            continue;
        for (int i = 0; i < 3; i++) {
            int itemId = task["m_iCSUItemID"][i];
            int needed = task["m_iCSUItemNumNeeded"][i];
            if (itemId == 0 || needed <= 0)
                continue;
            int slot = findQSlot(plr, itemId);
            int have = (slot >= 0 && plr->QInven[slot].iID == itemId) ? plr->QInven[slot].iOpt : 0;
            if (have < needed)
                dropQuestItem(sock, taskId, needed - have, itemId, 0);
            return;
        }
    }
}

void Missions::failInstancedMissions(CNSocket* sock) {
    // loop through all tasks; if the required instance is being left, "fail" the task
    Player* plr = PlayerManager::getPlayer(sock);
    for (int i = 0; i < 6; i++) {
        int taskNum = plr->tasks[i];
        if (Missions::Tasks.find(taskNum) == Missions::Tasks.end())
            continue; // sanity check

        TaskData* task = Missions::Tasks[taskNum];
        if (task->task["m_iRequireInstanceID"] != 0) { // mission is instanced
            int failTaskID = task->task["m_iFOutgoingTask"];
            if (failTaskID != 0) {
                Missions::quitTask(sock, taskNum, false);
                //plr->tasks[i] = failTaskID; // this causes the client to freak out and send a dupe task
            }
        }
    }
}

void Missions::onInstanceTransition(Player* plr, uint64_t fromInstance, uint64_t toInstance) {
    if (plr == nullptr || fromInstance == toInstance)
        return;

    // Transport can change maps through the low-level relocation helper.
    Escorts::failPlayerTasks(PlayerManager::getSockFromID(plr->iID));

    const time_t now = getTime();
    for (MissionAuthorization& offer : plr->missionOffers) {
        if (offer.taskId != 0 && offer.expiresAt <= now)
            clearMissionAuthorization(offer);
        else if (offer.taskId != 0 && offer.instanceId == fromInstance)
            offer.instanceId = toInstance; // server-authorized warp carries a chain offer
    }
    for (MissionAuthorization& turnIn : plr->missionTurnIns)
        clearMissionAuthorization(turnIn);

    // Runtime NPC IDs are instance-local. Active tasks loaded across a warp
    // retain their table objectives, but must revalidate any later NPC packet.
    for (int i = 0; i < ACTIVE_MISSION_COUNT; i++) {
        plr->missionGiverNpcIds[i] = 0;
        plr->missionEscortNpcIds[i] = 0;
    }
}

void Missions::init() {
    if (!auditMissionAuthority() || !auditMissionStartCompatibility())
        throw std::runtime_error("mission authorization self-audit failed");

    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TASK_START, taskStart);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TASK_END, taskEnd);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_SET_CURRENT_MISSION_ID, setMission);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TASK_STOP, quitMission);
}
