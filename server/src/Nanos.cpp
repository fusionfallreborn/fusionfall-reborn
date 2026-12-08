#include "Items.hpp"
#include "Nanos.hpp"

#include "servers/CNShardServer.hpp"

#include "PlayerManager.hpp"
#include "Missions.hpp"
#include "Abilities.hpp"
#include "NPCManager.hpp"
#include "core/RebornStructs.hpp"
#include "db/Database.hpp"

#include <algorithm>
#include <cmath>
#include <iterator>
#include <set>

using namespace Nanos;

std::map<int32_t, NanoData> Nanos::NanoTable;
std::map<int32_t, NanoTuning> Nanos::NanoTunings;

#pragma region Helper methods
bool Nanos::prepareNanoReward(Player* plr, int16_t nanoID, bool spendfm) {
    if (plr == nullptr || nanoID <= 0 || nanoID >= NANO_COUNT || !NanoTable.count(nanoID))
        return false;

    const int startingLevel = plr->level;
    int level = startingLevel;

#if !defined(ACADEMY) || defined(REBORN)
    level = nanoID < plr->level ? plr->level : nanoID;

    // Mark ownership before updateFusionMatter() looks for the next missing
    // progression Nano. Without this ordering, data-driven gap recovery can
    // observe the Nano currently being awarded as missing and replay its
    // completed mission recursively.
    plr->Nanos[nanoID].iID = nanoID;

    /*
     * Spend the necessary Fusion Matter.
     * A repaired character may be above the Nano's original progression tier,
     * so derive the cost from the XDT starter mission instead of current level.
     */
    plr->level = level;
    Items::setItemStats(plr);

    if (spendfm) {
        const int nanoMissionLevel = Missions::findNanoMissionLevel(nanoID);
        const int costLevel = nanoMissionLevel > 0 ? nanoMissionLevel : plr->level - 1;
        // A character already above this mission's progression level paid the
        // threshold before its Nano ownership became malformed. Repair the
        // missing Nano without charging that historical threshold twice.
        if (nanoMissionLevel <= 0 || startingLevel <= nanoMissionLevel) {
            plr->subtractCapped(CappedValueType::FUSIONMATTER,
                (int)Missions::AvatarGrowth[costLevel]["m_iReqBlob_NanoCreate"]);
        } else {
            std::cout << "[INFO][NANO_MISSION] Preserved Fusion Matter while repairing nano "
                      << nanoID << " for level " << startingLevel << " player "
                      << plr->iID << std::endl;
        }
    }
#endif

    plr->Nanos[nanoID] = {};
    plr->Nanos[nanoID].iID = nanoID;
    plr->Nanos[nanoID].iStamina = 150;
    return true;
}

void Nanos::notifyNanoReward(CNSocket* sock, int16_t nanoID, int16_t slot) {
    Player* plr = PlayerManager::getPlayer(sock);

    // Send to client
    INITSTRUCT(sP_FE2CL_REP_PC_NANO_CREATE_SUCC, resp);
    resp.Nano = plr->Nanos[nanoID];
    resp.iQuestItemSlotNum = slot;
    resp.iPC_Level = plr->level;
    resp.iPC_FusionMatter = plr->fusionmatter;

    if (plr->activeNano > 0 && plr->activeNano == nanoID)
        summonNano(sock, -1); // just unsummon the nano to prevent infinite buffs

    Reborn::NanoCreateSuccess wireResp = Reborn::toWire(resp);
    sock->sendPacket(&wireResp, P_FE2CL_REP_PC_NANO_CREATE_SUCC, sizeof(wireResp));

    /*
     * iPC_Level in NANO_CREATE_SUCC sets the player's level.
     * Other players must be notified of the change as well. Both P_FE2CL_REP_PC_NANO_CREATE and
     * P_FE2CL_REP_PC_CHANGE_LEVEL appear to play the same animation, but only the latter affects
     * the other player's displayed level.
     */

    INITSTRUCT(sP_FE2CL_REP_PC_CHANGE_LEVEL, resp2);

    resp2.iPC_ID = plr->iID;
    resp2.iPC_Level = plr->level;

    // Update other players' perception of the player's level
    PlayerManager::sendToViewable(sock, resp2, P_FE2CL_REP_PC_CHANGE_LEVEL);
}

bool Nanos::addNano(CNSocket* sock, int16_t nanoID, int16_t slot, bool spendfm) {
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr)
        return false;
    Player staged = *player;
    if (!prepareNanoReward(&staged, nanoID, spendfm) || !Database::updatePlayer(&staged))
        return false;
    *player = std::move(staged);
    notifyNanoReward(sock, nanoID, slot);
    if (spendfm)
        Missions::updateFusionMatter(sock);
    return true;
}

void Nanos::summonNano(CNSocket *sock, int slot, bool silent) {
    INITSTRUCT(sP_FE2CL_REP_NANO_ACTIVE_SUCC, resp);
    resp.iActiveNanoSlotNum = slot;
    Player *plr = PlayerManager::getPlayer(sock);

    if (slot > 2 || slot < -1)
        return; // sanity check

    int16_t nanoID = slot == -1 ? 0 : plr->equippedNanos[slot];

    if (nanoID < 0 || nanoID >= NANO_COUNT)
        return; // sanity check

    if (slot != -1 && (nanoID == 0 || plr->Nanos[nanoID].iID != nanoID
        || plr->Nanos[nanoID].iSkillID == 0))
        return; // prevent unowned or powerless nanos from summoning

    plr->activeNano = nanoID;
    sNano& nano = plr->Nanos[nanoID];

    SkillData* skill = Abilities::SkillTable.count(nano.iSkillID) > 0
                        ? &Abilities::SkillTable[nano.iSkillID] : nullptr;
    if (slot != -1 && skill != nullptr && skill->drainType == SkillDrainType::PASSIVE) {
        // passive buff effect
        resp.eCSTB___Add = 1;
        ICombatant* src = dynamic_cast<ICombatant*>(plr);
        int32_t targets[] = { plr->iID };
        std::vector<ICombatant*> affectedCombatants = Abilities::matchTargets(src, skill, 1, targets);
        Abilities::useNanoSkill(sock, skill, nano, affectedCombatants);
    }

    if (!silent) // silent nano death but only for the summoning player
        sock->sendPacket(resp, P_FE2CL_REP_NANO_ACTIVE_SUCC);

    // Send to other players, these players can't handle silent nano deaths so this packet needs to be sent.
    INITSTRUCT(sP_FE2CL_NANO_ACTIVE, pkt1);
    pkt1.iPC_ID = plr->iID;
    pkt1.Nano = nano;
    PlayerManager::sendToViewable(sock, pkt1, P_FE2CL_NANO_ACTIVE);
}

static void setNanoSkill(CNSocket* sock, sP_CL2FE_REQ_NANO_TUNE* skill) {
    if (skill == nullptr || skill->iNanoID <= 0 || skill->iNanoID >= NANO_COUNT)
        return;

    Player *plr = PlayerManager::getPlayer(sock);
    auto fail = [&]() {
        INITSTRUCT(sP_FE2CL_REP_NANO_TUNE_FAIL, response);
        response.iPC_ID = plr->iID;
        response.iErrorCode = 1;
        sock->sendPacket(response, P_FE2CL_REP_NANO_TUNE_FAIL);
    };

    if (plr->Nanos[skill->iNanoID].iID != skill->iNanoID) {
        fail();
        return;
    }

    auto nanoData = NanoTable.find(skill->iNanoID);
    auto tuning = NanoTunings.find(skill->iTuneID);
    auto ability = tuning == NanoTunings.end() ? Abilities::SkillTable.end()
        : Abilities::SkillTable.find(tuning->second.skillId);
    if (nanoData == NanoTable.end() || tuning == NanoTunings.end()
        || ability == Abilities::SkillTable.end()
        || tuning->second.reqItemCount < 0
        || (tuning->second.reqItemCount > 0 && tuning->second.reqItems <= 0)
        || std::find(nanoData->second.tunes.begin(), nanoData->second.tunes.end(),
            skill->iTuneID) == nanoData->second.tunes.end()
        || plr->Nanos[skill->iNanoID].iSkillID == tuning->second.skillId) {
        fail();
        return;
    }

    // The client intentionally sends an all-zero material array for a Nano's
    // first, free power selection. Later retunes must pay the authoritative
    // XDT costs and provide enough unique, matching inventory stacks.
    const bool initialTune = plr->Nanos[skill->iNanoID].iSkillID == 0;
    int fusionMatterCost = 0;
    std::vector<int> materialSlots;
    if (!initialTune) {
        if (plr->level < 0 || static_cast<size_t>(plr->level) >= std::size(Missions::AvatarGrowth)) {
            fail();
            return;
        }
        fusionMatterCost = Missions::AvatarGrowth[plr->level]["m_iReqBlob_NanoTune"];
        if (fusionMatterCost < 0 || plr->fusionmatter < fusionMatterCost) {
            fail();
            return;
        }

        std::set<int> uniqueSlots;
        int64_t availableMaterials = 0;
        for (int i = 0; i < 10; i++) {
            const int slot = skill->aiNeedItemSlotNum[i];
            if (slot < 0 || slot >= AINVEN_COUNT || !uniqueSlots.insert(slot).second)
                continue;
            const sItemBase& item = plr->Inven[slot];
            if (item.iType == 7 && item.iID == tuning->second.reqItems && item.iOpt > 0) {
                materialSlots.push_back(slot);
                availableMaterials += item.iOpt;
            }
        }
        if (availableMaterials < tuning->second.reqItemCount) {
            fail();
            return;
        }
    }

    if (plr->activeNano == skill->iNanoID)
        summonNano(sock, -1); // prevent stale passive buffs

    INITSTRUCT(sP_FE2CL_REP_NANO_TUNE_SUCC, resp);
    std::fill(std::begin(resp.aiItemSlotNum), std::end(resp.aiItemSlotNum), -1);
    resp.iNanoID = skill->iNanoID;
    resp.iSkillID = tuning->second.skillId;

    int remainingMaterials = initialTune ? 0 : tuning->second.reqItemCount;
    size_t responseItem = 0;
    for (int slot : materialSlots) {
        sItemBase& item = plr->Inven[slot];
        const int consumed = std::min(item.iOpt, remainingMaterials);
        item.iOpt -= consumed;
        remainingMaterials -= consumed;
        if (item.iOpt == 0)
            item = {};
        resp.aiItemSlotNum[responseItem] = slot;
        resp.aItem[responseItem] = item;
        responseItem++;
        if (remainingMaterials == 0)
            break;
    }

    plr->subtractCapped(CappedValueType::FUSIONMATTER, fusionMatterCost);
    plr->Nanos[skill->iNanoID].iSkillID = tuning->second.skillId;
    resp.iPC_FusionMatter = plr->fusionmatter;

    Reborn::NanoTuneSuccess wireResp = Reborn::toWire(resp);
    sock->sendPacket(&wireResp, P_FE2CL_REP_NANO_TUNE_SUCC, sizeof(wireResp));

    DEBUGLOG(
        std::cout << PlayerManager::getPlayerName(plr) << " set skill id "
                  << tuning->second.skillId << " for nano: " << skill->iNanoID << std::endl;
    )
}

// 0=A 1=B 2=C -1=Not found
int Nanos::nanoStyle(int nanoID) {
    auto found = NanoTable.find(nanoID);
    if (nanoID < 1 || found == NanoTable.end())
        return -1;
    return found->second.style;
}

bool Nanos::getNanoBoost(Player* plr) {
    for (int i = 0; i < 3; i++)
        if (plr->activeNano > 0 && plr->activeNano < NANO_COUNT
            && plr->Nanos[plr->activeNano].iID == plr->activeNano
            && plr->equippedNanos[i] == plr->activeNano)
            if (plr->hasBuff(ECSB_STIMPAKSLOT1 + i))
                return true;
    return false;
}
#pragma endregion

static void nanoEquipHandler(CNSocket* sock, CNPacketData* data) {
    auto nano = (sP_CL2FE_REQ_NANO_EQUIP*)data->buf;
    INITSTRUCT(sP_FE2CL_REP_NANO_EQUIP_SUCC, resp);
    Player *plr = PlayerManager::getPlayer(sock);

    // sanity checks
    if (nano->iNanoSlotNum > 2 || nano->iNanoSlotNum < 0)
        return;

    if (nano->iNanoID < 0 || nano->iNanoID >= NANO_COUNT)
        return;

    if (nano->iNanoID == 0 || plr->Nanos[nano->iNanoID].iID != nano->iNanoID)
        return;

    resp.iNanoID = nano->iNanoID;
    resp.iNanoSlotNum = nano->iNanoSlotNum;

    // unsummon nano if replaced
    const int oldNano = plr->equippedNanos[nano->iNanoSlotNum];
    if (oldNano != nano->iNanoID
        && (plr->activeNano == oldNano || plr->activeNano == nano->iNanoID)
        && plr->activeNano > 0) {
        resp.bNanoDeactive = 1;
        summonNano(sock, -1);
    }

    // Update player
    for (int slot = 0; slot < 3; slot++)
        if (slot != nano->iNanoSlotNum && plr->equippedNanos[slot] == nano->iNanoID)
            plr->equippedNanos[slot] = 0; // browser moves a Nano; it never duplicates it
    plr->equippedNanos[nano->iNanoSlotNum] = nano->iNanoID;

    sock->sendPacket(resp, P_FE2CL_REP_NANO_EQUIP_SUCC);
}

static void nanoUnEquipHandler(CNSocket* sock, CNPacketData* data) {
    auto nano = (sP_CL2FE_REQ_NANO_UNEQUIP*)data->buf;
    INITSTRUCT(sP_FE2CL_REP_NANO_UNEQUIP_SUCC, resp);
    Player *plr = PlayerManager::getPlayer(sock);

    // sanity check
    if (nano->iNanoSlotNum > 2 || nano->iNanoSlotNum < 0)
        return;

    resp.iNanoSlotNum = nano->iNanoSlotNum;

    // unsummon nano if removed
    if (plr->activeNano > 0 && plr->equippedNanos[nano->iNanoSlotNum] == plr->activeNano) {
        resp.bNanoDeactive = 1;
        summonNano(sock, -1);
    }

    // update player
    plr->equippedNanos[nano->iNanoSlotNum] = 0;

    sock->sendPacket(resp, P_FE2CL_REP_NANO_UNEQUIP_SUCC);
}

static bool canUseNano(Player* player) {
    return player->initialLoadDone && player->HP > 0 && !player->onMonkey
        && !player->ridingBus && !(player->iPCState & 8)
        && !player->hasBuff(ECSB_STUN) && !player->hasBuff(ECSB_MEZ);
}

static void nanoSummonHandler(CNSocket* sock, CNPacketData* data) {
    auto pkt = (sP_CL2FE_REQ_NANO_ACTIVE*)data->buf;
    Player *plr = PlayerManager::getPlayer(sock);

    const int slot = pkt->iNanoSlotNum;
    if (slot < -1 || slot > 2)
        return;
    if (slot >= 0) {
        const int nanoID = plr->equippedNanos[slot];
        if (!canUseNano(plr) || getTime() < plr->nanoActivateReadyAt
            || nanoID <= 0 || nanoID >= NANO_COUNT || plr->Nanos[nanoID].iStamina <= 30)
            return; // captured summon threshold is strictly above 20% of 150
    }
    summonNano(sock, pkt->iNanoSlotNum);
    plr->nanoActivateReadyAt = getTime() + 100;

    DEBUGLOG(
        std::cout << PlayerManager::getPlayerName(plr) << " requested to summon nano slot: " << pkt->iNanoSlotNum << std::endl;
    )
}

static void nanoSkillUseHandler(CNSocket* sock, CNPacketData* data) {
    Player *plr = PlayerManager::getPlayer(sock);

    // validate request check
    sP_CL2FE_REQ_NANO_SKILL_USE* pkt = (sP_CL2FE_REQ_NANO_SKILL_USE*)data->buf;
    if (!validInVarPacket(sizeof(sP_CL2FE_REQ_NANO_SKILL_USE), pkt->iTargetCnt, sizeof(int32_t), data->size)) {
        std::cout << "[WARN] bad sP_CL2FE_REQ_NANO_SKILL_USE packet size" << std::endl;
        return;
    }

    if (!canUseNano(plr) || plr->activeNano <= 0 || plr->activeNano >= NANO_COUNT
        || plr->Nanos[plr->activeNano].iID != plr->activeNano
        || std::find(std::begin(plr->equippedNanos), std::end(plr->equippedNanos),
            plr->activeNano) == std::end(plr->equippedNanos))
        return;

    sNano& nano = plr->Nanos[plr->activeNano];
    int16_t skillID = nano.iSkillID;
    auto ability = Abilities::SkillTable.find(skillID);
    if (ability == Abilities::SkillTable.end())
        return;
    SkillData* skillData = &ability->second;
    const time_t now = getTime();
    if (skillData->drainType != SkillDrainType::ACTIVE || nano.iStamina <= 0
        || now < plr->nanoSkillUsedAt[nano.iID] + skillData->coolTime
        || (skillData->coolType != 0
            && now < plr->nanoSharedSkillUsedAt[skillData->coolType] + skillData->coolTime))
        return;

    DEBUGLOG(
        std::cout << PlayerManager::getPlayerName(plr) << " requested to summon nano skill " << std::endl;
    )

    ICombatant* plrCombatant = dynamic_cast<ICombatant*>(plr);
    std::vector<ICombatant*> targetData = Abilities::matchTargets(plrCombatant, skillData, pkt->iTargetCnt, (int32_t*)(pkt + 1));
    if (targetData.empty())
        return;
    plr->nanoSkillUsedAt[nano.iID] = now;
    if (skillData->coolType != 0)
        plr->nanoSharedSkillUsedAt[skillData->coolType] = now;
    Abilities::useNanoSkill(sock, skillData, nano, targetData);

    if (plr->Nanos[plr->activeNano].iStamina <= 0)
        summonNano(sock, -1);
}

static void nanoSkillSetHandler(CNSocket* sock, CNPacketData* data) {
    auto skill = (sP_CL2FE_REQ_NANO_TUNE*)data->buf;
    setNanoSkill(sock, skill);
}

static void nanoSkillSetGMHandler(CNSocket* sock, CNPacketData* data) {
    if (PlayerManager::getPlayer(sock)->accountLevel > CN_ACCOUNT_LEVEL__GM)
        return;
    auto skillGM = (sP_CL2FE_REQ_NANO_TUNE*)data->buf;
    setNanoSkill(sock, skillGM);
}

static void nanoRecallRegisterHandler(CNSocket* sock, CNPacketData* data) {
    auto recallData = (sP_CL2FE_REQ_REGIST_RXCOM*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);
    auto entity = NPCManager::NPCs.find(recallData->iNPCID);
    if (plr == nullptr || entity == NPCManager::NPCs.end())
        return;

    BaseNPC* npc = entity->second;
    constexpr int64_t RECALL_INTERACTION_RANGE = 3000;
    const int64_t dx = (int64_t)npc->x - plr->x;
    const int64_t dy = (int64_t)npc->y - plr->y;
    const int64_t dz = (int64_t)npc->z - plr->z;
    const bool validNpcType = npc->type >= 0
        && (size_t)npc->type < NPCManager::NPCData.size()
        && NPCManager::NPCData[npc->type].value("m_iNpcType", -1) == 17;
    if (!validNpcType || npc->instanceID != plr->instanceID
        || dx * dx + dy * dy + dz * dz
            > RECALL_INTERACTION_RANGE * RECALL_INTERACTION_RANGE) {
        INITSTRUCT(sP_FE2CL_REP_REGIST_RXCOM_FAIL, response);
        sock->sendPacket(response, P_FE2CL_REP_REGIST_RXCOM_FAIL);
        return;
    }

    INITSTRUCT(sP_FE2CL_REP_REGIST_RXCOM, response);
    response.iMapNum = plr->recallInstance = (int32_t)npc->instanceID; // Never going to recall into a Fusion Lair
    response.iX = plr->recallX = npc->x;
    response.iY = plr->recallY = npc->y;
    response.iZ = plr->recallZ = npc->z;
    sock->sendPacket(response, P_FE2CL_REP_REGIST_RXCOM);
}

static void nanoRecallHandler(CNSocket* sock, CNPacketData* data) {
    auto recallData = (sP_CL2FE_REQ_WARP_USE_RECALL*)data->buf;

    Player* plr = PlayerManager::getPlayer(sock);
    if (plr == nullptr)
        return;

    // A zero caster ID is the stock client's explicit decline. Either answer
    // consumes the outstanding prompt authorization.
    if (recallData->iGroupMemberID == 0) {
        plr->pendingGroupRecallFrom = 0;
        plr->pendingGroupRecallInstance = 0;
        plr->pendingGroupRecallExpiresAt = 0;
        return;
    }

    const bool authorized = plr->pendingGroupRecallFrom == recallData->iGroupMemberID
        && plr->pendingGroupRecallInstance == plr->instanceID
        && plr->pendingGroupRecallExpiresAt > getTime();
    plr->pendingGroupRecallFrom = 0;
    plr->pendingGroupRecallInstance = 0;
    plr->pendingGroupRecallExpiresAt = 0;
    if (!authorized)
        return;

    Player* otherPlr = PlayerManager::getPlayerFromID(recallData->iGroupMemberID);
    if (otherPlr == nullptr || otherPlr == plr
        || plr->group == nullptr || plr->group != otherPlr->group)
        return;

    // ensure the group member is still in the same IZ
    if (otherPlr->instanceID != plr->instanceID)
        return;

    // do not allow hypothetical recall points in lairs to mess with the respawn logic
    if (PLAYERID(plr->instanceID) != 0)
        return;

    if ((int32_t)plr->instanceID == otherPlr->recallInstance)
        PlayerManager::sendPlayerTo(sock, otherPlr->recallX, otherPlr->recallY, otherPlr->recallZ, otherPlr->recallInstance);
    else {
        INITSTRUCT(sP_FE2CL_REP_WARP_USE_RECALL_FAIL, response)
        sock->sendPacket(response, P_FE2CL_REP_WARP_USE_RECALL_FAIL);
    }
}

static void nanoPotionHandler(CNSocket* sock, CNPacketData* data) {
    Player* player = PlayerManager::getPlayer(sock);

    // sanity checks
    if (!canUseNano(player) || getTime() < player->nanoChargeReadyAt
        || player->activeNano <= 0 || player->activeNano >= NANO_COUNT
        || player->Nanos[player->activeNano].iID != player->activeNano
        || player->batteryN <= 0)
        return;

    sNano nano = player->Nanos[player->activeNano];
    int difference = 150 - nano.iStamina;
    if (player->batteryN < difference)
        difference = player->batteryN;

    if (difference <= 0)
        return;

    INITSTRUCT(sP_FE2CL_REP_CHARGE_NANO_STAMINA, response);
    response.iNanoID = nano.iID;
    response.iNanoStamina = nano.iStamina + difference;
    response.iBatteryN = player->batteryN - difference;

    sock->sendPacket(response, P_FE2CL_REP_CHARGE_NANO_STAMINA);
    // now update serverside
    player->subtractCapped(CappedValueType::BATTERY_N, difference);
    player->Nanos[nano.iID].iStamina += difference;
    player->nanoChargeReadyAt = getTime() + 1000;

}

void Nanos::init() {
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NANO_ACTIVE, nanoSummonHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NANO_EQUIP, nanoEquipHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NANO_UNEQUIP, nanoUnEquipHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NANO_TUNE, nanoSkillSetHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_GIVE_NANO_SKILL, nanoSkillSetGMHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_NANO_SKILL_USE, nanoSkillUseHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_REGIST_RXCOM, nanoRecallRegisterHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_WARP_USE_RECALL, nanoRecallHandler);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_CHARGE_NANO_STAMINA, nanoPotionHandler);
}
