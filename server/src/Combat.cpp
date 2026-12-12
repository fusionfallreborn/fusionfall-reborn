#include "Combat.hpp"
#include "core/RebornStructs.hpp"

#include "servers/CNShardServer.hpp"

#include "Rand.hpp"
#include "Player.hpp"
#include "PlayerManager.hpp"
#include "NPCManager.hpp"
#include "Nanos.hpp"
#include "Items.hpp"
#include "Abilities.hpp"
#include "Buffs.hpp"
#include "RebornFeatures.hpp"
#include "WebHealing.hpp"

#include <iostream>
#include <functional>
#include <unordered_set>

using namespace Combat;

/// Player Id -> Bullet Id -> Bullet
std::map<int32_t, std::map<int8_t, Bullet>> Combat::Bullets;

#pragma region Player
bool Player::addBuff(int buffId, BuffCallback<int, BuffStack*> onUpdate, BuffCallback<time_t> onTick, BuffStack* stack) {
    if(!isAlive())
        return false;

    if(!hasBuff(buffId)) {
        buffs[buffId] = new Buff(buffId, getRef(), onUpdate, onTick, stack);
        return true;
    }

    buffs[buffId]->updateCallbacks(onUpdate, onTick);
    buffs[buffId]->addStack(stack);
    return false;
}

Buff* Player::getBuff(int buffId) {
    if(hasBuff(buffId)) {
        return buffs[buffId];
    }
    return nullptr;
}

void Player::removeBuff(int buffId) {
    if(hasBuff(buffId)) {
        buffs[buffId]->clear();
        delete buffs[buffId];
        buffs.erase(buffId);
    }
}

void Player::removeBuff(int buffId, BuffClass buffClass) {
    if(hasBuff(buffId)) {
        buffs[buffId]->clear(buffClass);
        // buff might not be stale since another buff class might remain
        if(buffs[buffId]->isStale()) {
            delete buffs[buffId];
            buffs.erase(buffId);
        }
    }
}

void Player::clearBuffs(bool force) {
    auto it = buffs.begin();
    while(it != buffs.end()) {
        Buff* buff = (*it).second;
        if(!force) buff->clear();
        delete buff;
        it = buffs.erase(it);
    }
}

bool Player::hasBuff(int buffId) {
    auto buff = buffs.find(buffId);
    return buff != buffs.end() && !buff->second->isStale();
}

int Player::getCompositeCondition() {
    int conditionBitFlag = 0;
    for(auto buff : buffs) {
        if(!buff.second->isStale() && buff.second->id > 0)
            conditionBitFlag |= CSB_FROM_ECSB(buff.first);
    }
    return conditionBitFlag;
}

int Player::takeDamage(EntityRef src, int amt) {
    const bool wasAlive = HP > 0;
    int dmg = amt;
    if(HP - dmg < 0) dmg = HP;
    HP -= dmg;
    if (wasAlive && HP <= 0) {
        if (CNSocket* selfSock = PlayerManager::getSockFromID(iID))
            RebornFeatures::onPlayerKnockout(selfSock);
    }

    return dmg;
}

int Player::heal(EntityRef src, int amt) {
    if (!isAlive() || amt <= 0)
        return 0;
    int heal = (int)std::floor(amt * RebornFeatures::healthRegenMultiplier(this) + 0.5)
        + RebornFeatures::titleHealthRegenBonus(this);
    if(HP + heal > getMaxHP()) heal = getMaxHP() - HP;
    HP += heal;

    return heal;
}

bool Player::isAlive() {
    return HP > 0;
}

int Player::getCurrentHP() {
    return HP;
}

int Player::getMaxHP() {
    return maxHP;
}

int Player::getLevel() {
    return level;
}

std::vector<EntityRef> Player::getGroupMembers() {
    std::vector<EntityRef> members;
    if(group != nullptr)
        members = group->members;
    else
        members.push_back(PlayerManager::getSockFromID(iID));
    return members;
}

int32_t Player::getCharType() {
    return 1; // eCharType (eCT_PC)
}

int32_t Player::getID() {
    return iID;
}

EntityRef Player::getRef() {
    return EntityRef(PlayerManager::getSockFromID(iID));
}

void Player::step(time_t currTime) {
    CNSocket* sock = getRef().sock;

    // nanos
    for (int i = 0; i < 3; i++) {
        if (activeNano != 0 && equippedNanos[i] == activeNano) { // tick active nano
            sNano& nano = Nanos[activeNano];
            int drainRate = 0;

            if (Abilities::SkillTable.find(nano.iSkillID) != Abilities::SkillTable.end()) {
                // nano has skill data
                SkillData* skill = &Abilities::SkillTable[nano.iSkillID];
                int boost = Nanos::getNanoBoost(this);
                if (skill->drainType == SkillDrainType::PASSIVE)
                    drainRate = skill->batteryUse[boost * 3];
            }

            int savePct = RebornFeatures::nanoDurabilitySavePercent(this, activeNano);
            int drainAmt = 1 + drainRate / 5;
            if (savePct > 0 && Rand::rand(100) < savePct)
                drainAmt = std::max(0, drainAmt - 1);
            nano.iStamina = std::max(0, nano.iStamina - drainAmt);
            if (nano.iStamina <= 0)
                Nanos::summonNano(sock, -1, true); // unsummon nano silently

        } else if (Nanos[equippedNanos[i]].iStamina < 150) { // tick resting nano
            sNano& nano = Nanos[equippedNanos[i]];
            if (nano.iStamina < 150)
                nano.iStamina += 1;
        }
    }

    // buffs
    for(auto buffEntry : buffs) {
        buffEntry.second->combatTick(currTime);
        if(!isAlive())
            break; // unsafe to keep ticking if we're dead
    }
}
#pragma endregion

#pragma region CombatNPC
bool CombatNPC::addBuff(int buffId, BuffCallback<int, BuffStack*> onUpdate, BuffCallback<time_t> onTick, BuffStack* stack) {
    if(!isAlive())
        return false;

    if (this->state != AIState::COMBAT && this->state != AIState::ROAMING)
        return false;

    if(!hasBuff(buffId)) {
        buffs[buffId] = new Buff(buffId, getRef(), onUpdate, onTick, stack);
        return true;
    }

    buffs[buffId]->updateCallbacks(onUpdate, onTick);
    buffs[buffId]->addStack(stack);
    return false;
}

Buff* CombatNPC::getBuff(int buffId) {
    if(hasBuff(buffId)) {
        return buffs[buffId];
    }
    return nullptr;
}

void CombatNPC::removeBuff(int buffId) {
    if(hasBuff(buffId)) {
        buffs[buffId]->clear();
        delete buffs[buffId];
        buffs.erase(buffId);
    }
}

void CombatNPC::removeBuff(int buffId, BuffClass buffClass) {
    if(hasBuff(buffId)) {
        buffs[buffId]->clear(buffClass);
        // buff might not be stale since another buff class might remain
        if(buffs[buffId]->isStale()) {
            delete buffs[buffId];
            buffs.erase(buffId);
        }
    }
}

void CombatNPC::clearBuffs(bool force) {
    auto it = buffs.begin();
    while(it != buffs.end()) {
        Buff* buff = (*it).second;
        if(!force) buff->clear();
        delete buff;
        it = buffs.erase(it);
    }
}

bool CombatNPC::hasBuff(int buffId) {
    auto buff = buffs.find(buffId);
    return buff != buffs.end() && !buff->second->isStale();
}

int CombatNPC::getCompositeCondition() {
    int conditionBitFlag = 0;
    for(auto buff : buffs) {
        if(!buff.second->isStale() && buff.second->id > 0)
            conditionBitFlag |= CSB_FROM_ECSB(buff.first);
    }
    return conditionBitFlag;
}

int CombatNPC::takeDamage(EntityRef src, int amt) {
    int dmg = amt;
    if(hp - dmg < 0) dmg = hp;
    hp -= dmg;

    if(hp <= 0) transition(AIState::DEAD, src);

    return dmg;
}

int CombatNPC::heal(EntityRef src, int amt) {
    int heal = amt;
    if(hp + heal > getMaxHP()) heal = getMaxHP() - hp;
    hp += heal;

    return heal;
}

bool CombatNPC::isAlive() {
    return hp > 0;
}

int CombatNPC::getCurrentHP() {
    return hp;
}

int CombatNPC::getMaxHP() {
    return maxHealth;
}

int CombatNPC::getLevel() {
    return level;
}

std::vector<EntityRef> CombatNPC::getGroupMembers() {
    std::vector<EntityRef> members;
    if(group != nullptr)
        members = group->members;
    else
        members.push_back(id);
    return members;
}

int32_t CombatNPC::getCharType() {
    if(kind == EntityKind::MOB)
        return 4; // eCharType (eCT_MOB)
    return 2; // eCharType (eCT_NPC)
}

int32_t CombatNPC::getID() {
    return id;
}

EntityRef CombatNPC::getRef() {
    return EntityRef(id);
}

void CombatNPC::step(time_t currTime) {

    if(stateHandlers.find(state) != stateHandlers.end())
        stateHandlers[state](this, currTime);
    else {
        std::cout << "[WARN] State " << (int)state << " has no handler; going inactive" << std::endl;
        transition(AIState::INACTIVE, id);
    }
}

void CombatNPC::transition(AIState newState, EntityRef src) {
    state = newState;

    if (transitionHandlers.find(newState) != transitionHandlers.end())
        transitionHandlers[newState](this, src);
    else {
        std::cout << "[WARN] Transition to " << (int)state << " has no handler; going inactive" << std::endl;
        transition(AIState::INACTIVE, id);
    }

    // trigger special NPCEvents, if applicable
    for (NPCEvent& event : NPCManager::NPCEvents)
        if (event.triggerState == newState && event.npcType == type)
            event.handler(this);
}
#pragma endregion

static std::pair<int,int> getDamage(int attackPower, int defensePower, bool shouldCrit,
                                         bool batteryBoost, int attackerStyle,
                                         int defenderStyle, int difficulty) {
    std::pair<int,int> ret = {0, 1};
    if (attackPower + defensePower * 2 == 0)
        return ret;

    // base calculation
    int damage = attackPower * attackPower / (attackPower + defensePower);
    damage = std::max(10 + attackPower / 10, damage - (defensePower - attackPower / 6) * difficulty / 100);
    damage = damage * (Rand::rand(40) + 80) / 100;

    // Adaptium/Blastons/Cosmix
    if (attackerStyle != -1 && defenderStyle != -1 && attackerStyle != defenderStyle) {
        if (attackerStyle - defenderStyle == 2)
            defenderStyle += 3;
        if (defenderStyle - attackerStyle == 2)
            defenderStyle -= 3;
        if (attackerStyle < defenderStyle)
            damage = damage * 5 / 4;
        else
            damage = damage * 4 / 5;
    }

    // weapon boosts
    if (batteryBoost)
        damage = damage * 5 / 4;

    ret.first = damage;
    ret.second = 1;

    if (shouldCrit && Rand::rand(20) == 0) {
        ret.first *= 2; // critical hit
        ret.second = 2;
    }

    return ret;
}

static bool checkRapidFire(CNSocket *sock, int targetCount, bool allowManyTargets) {
    Player *plr = PlayerManager::getPlayer(sock);
    time_t currTime = getTime();

    if (currTime - plr->lastShot < plr->fireRate * 80)
        plr->suspicionRating += plr->fireRate * 100 + plr->lastShot - currTime; // gain suspicion for rapid firing
    else if (currTime - plr->lastShot < plr->fireRate * 180 && plr->suspicionRating > 0)
        plr->suspicionRating += plr->fireRate * 100 + plr->lastShot - currTime; // lose suspicion for delayed firing

    plr->lastShot = currTime;

    // 3+ targets should never be possible
    if (!allowManyTargets && targetCount > 3)
        plr->suspicionRating += 10001;

    // kill the socket when the player is too suspicious
    if (plr->suspicionRating > 10000) {
        sock->kill();
        CNShardServer::_killConnection(sock);
        return true;
    }

    return false;
}

static void pcAttackNpcs(CNSocket *sock, CNPacketData *data) {
    auto pkt = (sP_CL2FE_REQ_PC_ATTACK_NPCs*)data->buf;
    Player *plr = PlayerManager::getPlayer(sock);
    auto targets = (int32_t*)data->trailers;

    if (!plr->isAlive())
        return;

    if (settings::VERBOSITY > 2)
        std::cout << "[REBORN][COMBAT] player=" << plr->iID
                  << " request=PC_ATTACK_NPCs targets=" << pkt->iNPCCnt
                  << " point=" << plr->pointDamage
                  << " group=" << plr->groupDamage
                  << " battery=" << plr->batteryW << '\n';

    /*
     * IMPORTANT: This validates memory safety in addition to preventing
     * ordinary cheating. If the client sends a very large number of trailing
     * values, it could overflow the *response* buffer, which isn't otherwise
     * being validated anymore.
     */
    if (pkt->iNPCCnt <= 0 || pkt->iNPCCnt > 3 || data->trCnt != pkt->iNPCCnt)
        return;

    if (Items::weaponSwapCooling(plr->lastWeaponChange, getTime()))
        return;

    // kick the player if firing too rapidly
    if (settings::ANTICHEAT && checkRapidFire(sock, pkt->iNPCCnt, false))
        return;

    // Resolve and validate every target before mutating any NPC. Otherwise a
    // packet with one valid ID followed by one invalid ID can apply partial,
    // response-less damage and be replayed. Duplicate IDs are rejected rather
    // than granting multiple hits from one client action.
    std::vector<Mob*> mobs;
    mobs.reserve(pkt->iNPCCnt);
    std::unordered_set<int32_t> seenTargets;
    for (int i = 0; i < pkt->iNPCCnt; i++) {
        const int32_t targetId = targets[i];
        auto entity = NPCManager::NPCs.find(targetId);
        if (!seenTargets.insert(targetId).second || entity == NPCManager::NPCs.end()
            || entity->second->kind != EntityKind::MOB)
            return;
        Mob* mob = static_cast<Mob*>(entity->second);
        if (!mob->isAlive() || !Abilities::isTargetReachable(plr, mob))
            return;
        mobs.push_back(mob);
    }

    if (!validOutVarPacket(sizeof(sP_FE2CL_PC_ATTACK_NPCs_SUCC),
            pkt->iNPCCnt, sizeof(sAttackResult))) {
        std::cout << "[WARN] NPC attack response exceeds packet bounds" << std::endl;
        return;
    }

    INITVARPACKET(respbuf, sP_FE2CL_PC_ATTACK_NPCs_SUCC, resp, sAttackResult, respdata);

    resp->iNPCCnt = pkt->iNPCCnt;

    for (int i = 0; i < pkt->iNPCCnt; i++) {
        Mob* mob = mobs[i];

        std::pair<int,int> damage = {0, 0};
        int difficulty = (int)mob->data["m_iNpcLevel"];

        damage.first = pkt->iNPCCnt > 1 ? plr->groupDamage : plr->pointDamage;
        damage = getDamage(damage.first, (int)mob->data["m_iProtection"], true,
            plr->batteryW > 6 + difficulty, Nanos::nanoStyle(plr->activeNano),
            (int)mob->data["m_iNpcStyle"], difficulty);
        plr->subtractCapped(CappedValueType::BATTERY_W, 6 + difficulty);
        damage.first = mob->takeDamage(sock, damage.first);
        if (damage.first > 0)
            RebornFeatures::onMobDamaged(sock, mob, damage.first);
        if (damage.second == 2)
            RebornFeatures::onCritHit(sock);

        respdata[i].eCT = 4;
        respdata[i].iID = mob->id;
        respdata[i].iDamage = damage.first;
        respdata[i].iHP = mob->hp;
        respdata[i].iHitFlag = damage.second; // hitscan, not a rocket or a grenade

        if (settings::VERBOSITY > 2)
            std::cout << "[REBORN][COMBAT] target=" << mob->id
                      << " type=" << mob->type
                      << " level=" << difficulty
                      << " protection=" << (int)mob->data["m_iProtection"]
                      << " damage=" << damage.first
                      << " hp=" << mob->hp << "/" << mob->maxHealth << '\n';
    }

    resp->iBatteryW = plr->batteryW;
    sock->sendPacket(respbuf, P_FE2CL_PC_ATTACK_NPCs_SUCC);

    // a bit of a hack: these are the same size, so we can reuse the response packet
    static_assert(sizeof(sP_FE2CL_PC_ATTACK_NPCs_SUCC) == sizeof(sP_FE2CL_PC_ATTACK_NPCs),
        "NPC attack success/broadcast headers must remain wire-compatible");
    auto *resp1 = (sP_FE2CL_PC_ATTACK_NPCs*)respbuf;

    resp1->iPC_ID = plr->iID;

    // send to other players
    PlayerManager::sendToViewable(sock, respbuf, P_FE2CL_PC_ATTACK_NPCs);
}

void Combat::npcAttackTarget(Mob *mob, time_t currTime) {
    if (!mob->target.isValid())
        return;
    if (mob->target.kind == EntityKind::COMBAT_NPC) {
        auto* target = static_cast<CombatNPC*>(mob->target.getEntity());
        auto damage = getDamage(450 + (int)mob->data["m_iPower"],
            NPCManager::NPCData[target->type]["m_iProtection"], true, false, -1, -1, 0);
        Reborn::NPCAttackNPC attack{mob->id, target->id,
            target->takeDamage(mob->getRef(), damage.first), target->hp};
        NPCManager::sendToViewable(target, &attack, 822083889, sizeof(attack));
        return;
    }
    if (mob->target.kind != EntityKind::PLAYER)
        return;
    Player *plr = PlayerManager::getPlayer(mob->target.sock);

    INITVARPACKET(respbuf, sP_FE2CL_NPC_ATTACK_PCs, pkt, sAttackResult, atk);

    auto damage = getDamage(450 + (int)mob->data["m_iPower"], plr->defense, true, false, -1, -1, 0);

    if (!(plr->iSpecialState & CN_SPECIAL_STATE_FLAG__INVULNERABLE))
        plr->HP -= damage.first;

    pkt->iNPC_ID = mob->id;
    pkt->iPCCnt = 1;

    atk->iID = plr->iID;
    atk->eCT = 1;
    atk->iDamage = damage.first;
    atk->iHP = plr->HP;
    atk->iHitFlag = damage.second;

    mob->target.sock->sendPacket(respbuf, P_FE2CL_NPC_ATTACK_PCs);
    PlayerManager::sendToViewable(mob->target.sock, respbuf, P_FE2CL_NPC_ATTACK_PCs);

    if (settings::VERBOSITY > 2)
        std::cout << "[REBORN][COMBAT] mob=" << mob->id
                  << " type=" << mob->type
                  << " attacked player=" << plr->iID
                  << " attackPower=" << (450 + (int)mob->data["m_iPower"])
                  << " playerDefense=" << plr->defense
                  << " damage=" << damage.first
                  << " hp=" << plr->HP << '\n';

    if (plr->HP <= 0) {
        if (!MobAI::aggroCheck(mob, getTime()))
            mob->transition(AIState::RETREAT, mob->target);
    }
}

/*
 * When a group of players is doing missions together, we want them to all get
 * quest items at the same time, but we don't want the odds of quest item
 * drops from different missions to be linked together. That's why we use a
 * single RNG roll per mission task, and every group member shares that same
 * set of rolls.
 */
void Combat::genQItemRolls(std::vector<Player*> players, std::map<int, int>& rolls) {
    for (int i = 0; i < players.size(); i++) {

        Player* member = players[i];
        for (int j = 0; j < ACTIVE_MISSION_COUNT; j++)
            if (member->tasks[j] != 0)
                rolls[member->tasks[j]] = Rand::rand();
    }
}

static void combatBegin(CNSocket *sock, CNPacketData *data) {
    Player *plr = PlayerManager::getPlayer(sock);

    plr->inCombat = true;

    // HACK: make sure the player has the right weapon out for combat
    INITSTRUCT(sP_FE2CL_PC_EQUIP_CHANGE, resp);

    resp.iPC_ID = plr->iID;
    resp.iEquipSlotNum = 0;
    resp.EquipSlotItem = plr->Equip[0];

    Reborn::EquipChange wireResp = Reborn::toWire(resp);
    PlayerManager::sendToViewable(sock, &wireResp, P_FE2CL_PC_EQUIP_CHANGE, sizeof(wireResp));
}

static void combatEnd(CNSocket *sock, CNPacketData *data) {
    Player *plr = PlayerManager::getPlayer(sock);

    plr->inCombat = false;
    plr->healCooldown = 4000;
}

static void dealGooDamage(CNSocket *sock) {
    Player *plr = PlayerManager::getPlayer(sock);
    if(plr->iSpecialState & CN_SPECIAL_STATE_FLAG__INVULNERABLE)
        return; // ignore completely

    if (!validOutVarPacket(sizeof(sP_FE2CL_CHAR_TIME_BUFF_TIME_TICK),
            1, sizeof(sSkillResult_DotDamage))) {
        std::cout << "[WARN] Goo-damage response exceeds packet bounds" << std::endl;
        return;
    }
    size_t resplen = sizeof(sP_FE2CL_CHAR_TIME_BUFF_TIME_TICK) + sizeof(sSkillResult_DotDamage);
    uint8_t respbuf[CN_PACKET_BODY_SIZE];
    memset(respbuf, 0, CN_PACKET_BODY_SIZE);

    sP_FE2CL_CHAR_TIME_BUFF_TIME_TICK *pkt = (sP_FE2CL_CHAR_TIME_BUFF_TIME_TICK*)respbuf;
    sSkillResult_DotDamage *dmg = (sSkillResult_DotDamage*)(respbuf + sizeof(sP_FE2CL_CHAR_TIME_BUFF_TIME_TICK));

    int amount = plr->getMaxHP() * 3 / 20;
    Buff* protectionBuff = plr->getBuff(ECSB_PROTECT_INFECTION);
    if (protectionBuff != nullptr) {
        amount = -2; // -2 is the magic number for "Protected" to appear as the damage number
        dmg->bProtected = 1;

        // eggs allow protection without nanos
        if (protectionBuff->maxClass() <= BuffClass::NANO && plr->activeNano != -1)
            plr->Nanos[plr->activeNano].iStamina -= 3;
    } else {
        plr->HP -= amount;
    }

    if (plr->activeNano != 0) {
        dmg->iStamina = plr->Nanos[plr->activeNano].iStamina;

        if (plr->Nanos[plr->activeNano].iStamina <= 0) {
            dmg->bNanoDeactive = 1;
            plr->Nanos[plr->activeNano].iStamina = 0;
            Nanos::summonNano(PlayerManager::getSockFromID(plr->iID), -1, true);
        }
    }

    pkt->iID = plr->iID;
    pkt->eCT = 1; // player
    pkt->iTB_ID = ECSB_INFECTION; // sSkillResult_DotDamage

    dmg->eCT = 1;
    dmg->iID = plr->iID;
    dmg->iDamage = amount;
    dmg->iHP = plr->HP;
    dmg->iConditionBitFlag = plr->getCompositeCondition();

    sock->sendPacket((void*)&respbuf, P_FE2CL_CHAR_TIME_BUFF_TIME_TICK, resplen);
    PlayerManager::sendToViewable(sock, (void*)&respbuf, P_FE2CL_CHAR_TIME_BUFF_TIME_TICK, resplen);
}

static bool healingAreaContact(Player* plr) {
    return plr->HP > 0 && plr->instanceID == INSTANCE_OVERWORLD
        && !(plr->iPCState & 8) && !plr->onMonkey
        && WebHealing::contact(plr->x, plr->y, plr->z);
}

static void dotHealOnOff(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<sP_CL2FE_DOT_HEAL_ONOFF*>(data->buf);
    Player* plr = PlayerManager::getPlayer(sock);
    if (request->iFlag != 0 && request->iFlag != 1) {
        sock->protocolViolation("invalid healing-area flag");
        return;
    }
    plr->healingArea = request->iFlag == 1 && healingAreaContact(plr);
}

static bool tickHealingArea(CNSocket* sock, Player* plr, time_t now) {
    plr->healingArea = plr->healingArea && healingAreaContact(plr);
    if (!plr->healingArea) {
        plr->nextAreaHealAt = 0;
        plr->removeBuff(ECSB_HEAL, BuffClass::ENVIRONMENT);
        return false;
    }
    Buff* buff = plr->getBuff(ECSB_HEAL);
    if (buff == nullptr || !buff->hasClass(BuffClass::ENVIRONMENT)) {
        BuffStack stack = {-1, 0, sock, BuffClass::ENVIRONMENT};
        plr->addBuff(ECSB_HEAL, Buffs::timeBuffUpdate, nullptr, &stack);
    }
    if (plr->nextAreaHealAt == 0)
        plr->nextAreaHealAt = now + 4000;
    if (now < plr->nextAreaHealAt)
        return false;
    plr->nextAreaHealAt = now + 4000;
    // Same rate as the fork's regeneration; area healing also works in combat.
    const int healed = plr->heal(sock, plr->getMaxHP()/5);
    if (healed <= 0)
        return false;
    Reborn::HealingAreaTick response = {};
    response.header.eCT = response.result.eCT = 1;
    response.header.iID = response.result.iID = plr->iID;
    response.header.iTB_ID = ECSB_HEAL;
    response.result.iHealHP = healed;
    response.result.iHP = plr->HP;
    sock->sendPacket(&response, P_FE2CL_CHAR_TIME_BUFF_TIME_TICK, sizeof(response));
    PlayerManager::sendToViewable(sock, &response, P_FE2CL_CHAR_TIME_BUFF_TIME_TICK, sizeof(response));
    return true;
}

static void dotDamageOnOff(CNSocket *sock, CNPacketData *data) {
    sP_CL2FE_DOT_DAMAGE_ONOFF *pkt = (sP_CL2FE_DOT_DAMAGE_ONOFF*)data->buf;
    Player *plr = PlayerManager::getPlayer(sock);

    // infection debuff toggles as the client asks it to,
    // so we add and remove a permanent debuff
    if (pkt->iFlag && !plr->hasBuff(ECSB_INFECTION)) {
        BuffStack infection = {
            -1, // infinite
            0, // no value
            sock, // self-inflicted
            BuffClass::ENVIRONMENT
        };
        plr->addBuff(ECSB_INFECTION,
            [](EntityRef self, Buff* buff, int status, BuffStack* stack) {
                Buffs::timeBuffUpdate(self, buff, status, stack);
            },
            [](EntityRef self, Buff* buff, time_t currTime) {
                if(self.kind == EntityKind::PLAYER)
                    dealGooDamage(self.sock);
            },
            &infection);
    } else if(!pkt->iFlag && plr->hasBuff(ECSB_INFECTION)) {
        plr->removeBuff(ECSB_INFECTION);
    }
}

static void pcAttackChars(CNSocket *sock, CNPacketData *data) {
    sP_CL2FE_REQ_PC_ATTACK_CHARs* pkt = (sP_CL2FE_REQ_PC_ATTACK_CHARs*)data->buf;
    Player *plr = PlayerManager::getPlayer(sock);

    if (!plr->isAlive())
        return;

    if (settings::VERBOSITY > 2)
        std::cout << "[REBORN][COMBAT] player=" << plr->iID
                  << " request=PC_ATTACK_CHARs targets=" << pkt->iTargetCnt
                  << " point=" << plr->pointDamage
                  << " group=" << plr->groupDamage << '\n';

    // only GMs can use this variant
    if (plr->accountLevel > 30)
        return;

    if (pkt->iTargetCnt <= 0 || pkt->iTargetCnt > MAX_SKILL_TARGETS)
        return;

    if (Items::weaponSwapCooling(plr->lastWeaponChange, getTime()))
        return;

    // Unlike the attack mob packet, attacking players packet has an 8-byte trail (Instead of 4 bytes).
    if (!validInVarPacket(sizeof(sP_CL2FE_REQ_PC_ATTACK_CHARs), pkt->iTargetCnt, sizeof(sGM_PVPTarget), data->size)) {
        std::cout << "[WARN] bad sP_CL2FE_REQ_PC_ATTACK_CHARs packet size\n";
        return;
    }

    sGM_PVPTarget* pktdata = (sGM_PVPTarget*)((uint8_t*)data->buf + sizeof(sP_CL2FE_REQ_PC_ATTACK_CHARs));

    if (!validOutVarPacket(sizeof(sP_FE2CL_PC_ATTACK_CHARs_SUCC), pkt->iTargetCnt, sizeof(sAttackResult))) {
        std::cout << "[WARN] bad sP_FE2CL_PC_ATTACK_CHARs_SUCC packet size\n";
        return;
    }

    // initialize response struct
    size_t resplen = sizeof(sP_FE2CL_PC_ATTACK_CHARs_SUCC) + pkt->iTargetCnt * sizeof(sAttackResult);
    uint8_t respbuf[CN_PACKET_BODY_SIZE];

    memset(respbuf, 0, CN_PACKET_BODY_SIZE);

    sP_FE2CL_PC_ATTACK_CHARs_SUCC *resp = (sP_FE2CL_PC_ATTACK_CHARs_SUCC*)respbuf;
    sAttackResult *respdata = (sAttackResult*)(respbuf+sizeof(sP_FE2CL_PC_ATTACK_CHARs_SUCC));

    struct PendingCharacterAttack {
        ICombatant* target;
        int32_t entityType;
    };
    std::vector<PendingCharacterAttack> pendingAttacks;
    pendingAttacks.reserve(pkt->iTargetCnt);
    std::unordered_set<uint64_t> seenTargets;
    for (int i = 0; i < pkt->iTargetCnt; i++) {
        ICombatant* target = nullptr;

        if (pktdata[i].eCT != 1 && pktdata[i].eCT != 4)
            return;
        const uint64_t targetKey = (uint64_t)(uint32_t)pktdata[i].eCT << 32
            | (uint32_t)pktdata[i].iID;
        if (!seenTargets.insert(targetKey).second)
            return;

        if (pktdata[i].eCT == 1) { // eCT == 1; attack player
            target = PlayerManager::getPlayerFromID(pktdata[i].iID);

            if (target == nullptr)
                return;

            if (!RebornFeatures::canAttackPlayer(plr, (Player*)target))
                return;
        } else { // eCT == 4; attack mob
            auto entity = NPCManager::NPCs.find(pktdata[i].iID);
            if (entity == NPCManager::NPCs.end())
                return;

            BaseNPC* npc = entity->second;
            if (npc->kind != EntityKind::MOB)
                return;

            Mob* mob = (Mob*)npc;
            target = mob;
        }

        if (!target->isAlive() || !Abilities::isTargetReachable(plr, target))
            return;

        pendingAttacks.push_back({target, static_cast<int32_t>(pktdata[i].eCT)});
    }

    // Every client-supplied target has now been resolved and authorized. Apply
    // mutations only after that complete pass so an invalid later target cannot
    // leave response-less damage on an earlier target.
    resp->iTargetCnt = pkt->iTargetCnt;
    for (int i = 0; i < pkt->iTargetCnt; i++) {
        ICombatant* target = pendingAttacks[i].target;
        const int32_t entityType = pendingAttacks[i].entityType;
        int attackPower = pkt->iTargetCnt > 1 ? plr->groupDamage : plr->pointDamage;
        std::pair<int, int> damage = {0, 0};

        if (entityType == 1) {
            Player* targetPlayer = static_cast<Player*>(target);
            damage = getDamage(attackPower, targetPlayer->defense, true,
                plr->batteryW > 6 + plr->level, -1, -1, 0);
        } else {
            Mob* mob = static_cast<Mob*>(target);
            int difficulty = (int)mob->data["m_iNpcLevel"];
            damage = getDamage(attackPower, (int)mob->data["m_iProtection"], true,
                plr->batteryW > 6 + difficulty, Nanos::nanoStyle(plr->activeNano),
                (int)mob->data["m_iNpcStyle"], difficulty);
        }
        plr->subtractCapped(CappedValueType::BATTERY_W, 6 + plr->level);
        damage.first = target->takeDamage(sock, damage.first);
        if (entityType == 1)
            RebornFeatures::onPlayerDamage(plr, (Player*)target);

        respdata[i].eCT = entityType;
        respdata[i].iID = target->getID();
        respdata[i].iDamage = damage.first;
        respdata[i].iHP = target->getCurrentHP();
        respdata[i].iHitFlag = damage.second; // hitscan, not a rocket or a grenade

        if (settings::VERBOSITY > 2)
            std::cout << "[REBORN][COMBAT] target=" << target->getID()
                      << " entityType=" << entityType
                      << " damage=" << damage.first
                      << " hp=" << target->getCurrentHP() << '\n';
    }

    sock->sendPacket((void*)respbuf, P_FE2CL_PC_ATTACK_CHARs_SUCC, resplen);

    // a bit of a hack: these are the same size, so we can reuse the response packet
    static_assert(sizeof(sP_FE2CL_PC_ATTACK_CHARs_SUCC) == sizeof(sP_FE2CL_PC_ATTACK_CHARs),
        "character attack success/broadcast headers must remain wire-compatible");
    sP_FE2CL_PC_ATTACK_CHARs *resp1 = (sP_FE2CL_PC_ATTACK_CHARs*)respbuf;

    resp1->iPC_ID = plr->iID;

    // send to other players
    PlayerManager::sendToViewable(sock, (void*)respbuf, P_FE2CL_PC_ATTACK_CHARs, resplen);
}

static int8_t addBullet(Player* plr, bool isGrenade) {
    auto& bullets = Bullets[plr->iID];
    const time_t now = getTime();
    for (auto it = bullets.begin(); it != bullets.end();) {
        if (it->second.expiresAt <= now)
            it = bullets.erase(it);
        else
            ++it;
    }

    int8_t findId = 0;
    for (; findId < 127; findId++)
        if (bullets.find(findId) == bullets.end())
            break;

    // sanity check
    if (findId == 127)
        return -1;

    Bullet toAdd = {};
    toAdd.pointDamage = plr->pointDamage;
    toAdd.groupDamage = plr->groupDamage;
    // for grenade we need to send 1, for rocket - weapon id
    toAdd.bulletType = isGrenade ? 1 : plr->Equip[0].iID;
    toAdd.instanceId = plr->instanceID;
    toAdd.expiresAt = now + 10 * 1000;

    // temp solution Jade fix plz
    toAdd.weaponBoost = plr->batteryW > 0;
    if (toAdd.weaponBoost) {
        int boostCost = Rand::rand(11) + 20;
        plr->subtractCapped(CappedValueType::BATTERY_W, boostCost);
    }

    bullets[findId] = toAdd;
    return findId;
}

static void grenadeFire(CNSocket* sock, CNPacketData* data) {
    sP_CL2FE_REQ_PC_GRENADE_STYLE_FIRE* grenade = (sP_CL2FE_REQ_PC_GRENADE_STYLE_FIRE*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    if (!plr->isAlive() || Items::weaponSwapCooling(plr->lastWeaponChange, getTime()))
        return;

    INITSTRUCT(sP_FE2CL_REP_PC_GRENADE_STYLE_FIRE_SUCC, resp);
    resp.iToX = grenade->iToX;
    resp.iToY = grenade->iToY;
    resp.iToZ = grenade->iToZ;

    resp.iBulletID = addBullet(plr, true);
    resp.iBatteryW = plr->batteryW;

    // 1 means grenade
    resp.Bullet.iID = 1;
    sock->sendPacket(&resp, P_FE2CL_REP_PC_GRENADE_STYLE_FIRE_SUCC, sizeof(sP_FE2CL_REP_PC_GRENADE_STYLE_FIRE_SUCC));

    // send packet to nearby players
    INITSTRUCT(sP_FE2CL_PC_GRENADE_STYLE_FIRE, toOthers);
    toOthers.iPC_ID = plr->iID;
    toOthers.iToX = resp.iToX;
    toOthers.iToY = resp.iToY;
    toOthers.iToZ = resp.iToZ;
    toOthers.iBulletID = resp.iBulletID;
    toOthers.Bullet.iID = resp.Bullet.iID;

    PlayerManager::sendToViewable(sock, &toOthers, P_FE2CL_PC_GRENADE_STYLE_FIRE, sizeof(sP_FE2CL_PC_GRENADE_STYLE_FIRE));
}

static void rocketFire(CNSocket* sock, CNPacketData* data) {
    sP_CL2FE_REQ_PC_ROCKET_STYLE_FIRE* rocket = (sP_CL2FE_REQ_PC_ROCKET_STYLE_FIRE*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    if (!plr->isAlive() || Items::weaponSwapCooling(plr->lastWeaponChange, getTime()))
        return;

    // We should be sending back rocket succ packet, but it doesn't work, and this one works
    INITSTRUCT(sP_FE2CL_REP_PC_GRENADE_STYLE_FIRE_SUCC, resp);
    resp.iToX = rocket->iToX;
    resp.iToY = rocket->iToY;
    // rocket->iToZ is broken, this seems like a good height
    resp.iToZ = plr->z + 100;

    resp.iBulletID = addBullet(plr, false);
    // we have to send it weapon id
    resp.Bullet.iID = plr->Equip[0].iID;
    resp.iBatteryW = plr->batteryW;

    sock->sendPacket(&resp, P_FE2CL_REP_PC_GRENADE_STYLE_FIRE_SUCC, sizeof(sP_FE2CL_REP_PC_GRENADE_STYLE_FIRE_SUCC));

    // send packet to nearby players
    INITSTRUCT(sP_FE2CL_PC_GRENADE_STYLE_FIRE, toOthers);
    toOthers.iPC_ID = plr->iID;
    toOthers.iToX = resp.iToX;
    toOthers.iToY = resp.iToY;
    toOthers.iToZ = resp.iToZ;
    toOthers.iBulletID = resp.iBulletID;
    toOthers.Bullet.iID = resp.Bullet.iID;

    PlayerManager::sendToViewable(sock, &toOthers, P_FE2CL_PC_GRENADE_STYLE_FIRE, sizeof(sP_FE2CL_PC_GRENADE_STYLE_FIRE));
}

static void projectileHit(CNSocket* sock, CNPacketData* data) {
    sP_CL2FE_REQ_PC_ROCKET_STYLE_HIT* pkt = (sP_CL2FE_REQ_PC_ROCKET_STYLE_HIT*)data->buf;
    Player* plr = PlayerManager::getPlayer(sock);

    if (plr == nullptr || !plr->isAlive()) {
        return;
    }

    auto playerBullets = Bullets.find(plr->iID);
    if (playerBullets == Bullets.end())
        return;
    auto bulletIt = playerBullets->second.find(pkt->iBulletID);
    if (bulletIt == playerBullets->second.end())
        return;

    // Remove the bullet immediately to prevent leaking it in early return paths
    Bullet bullet = bulletIt->second;
    playerBullets->second.erase(bulletIt);
    if (playerBullets->second.empty())
        Bullets.erase(playerBullets);

    if (bullet.expiresAt <= getTime() || bullet.instanceId != plr->instanceID)
        return;

    if (pkt->iTargetCnt == 0) {
        // no targets hit, don't send response
        return;
    }

    if (pkt->iTargetCnt < 0 || pkt->iTargetCnt > MAX_SKILL_TARGETS)
        return;

    // sanity check
    if (!validInVarPacket(sizeof(sP_CL2FE_REQ_PC_ROCKET_STYLE_HIT), pkt->iTargetCnt, sizeof(int64_t), data->size)) {
        std::cout << "[WARN] bad sP_CL2FE_REQ_PC_ROCKET_STYLE_HIT packet size\n";
        return;
    }

    // client sends us 8 bytes, where last 4 bytes are mob ID,
    // we use int64 pointer to move around but have to remember to cast it to int32
    int64_t* pktdata = (int64_t*)((uint8_t*)data->buf + sizeof(sP_CL2FE_REQ_PC_ROCKET_STYLE_HIT));

    /*
     * Due to the possibility of multiplication overflow (and regular buffer overflow),
     * both incoming and outgoing variable-length packets must be validated, at least if
     * the number of trailing structs isn't well known (ie. it's from the client).
     */
    if (!validOutVarPacket(sizeof(sP_FE2CL_PC_GRENADE_STYLE_HIT), pkt->iTargetCnt, sizeof(sAttackResult))) {
        std::cout << "[WARN] bad sP_FE2CL_PC_GRENADE_STYLE_HIT packet size\n";
        return;
    }

    // kick the player if firing too rapidly
    if (settings::ANTICHEAT && checkRapidFire(sock, pkt->iTargetCnt, true))
        return;

    /*
     * initialize response struct
     * rocket style hit doesn't work properly, so we're always sending this one
     */

    size_t resplen = sizeof(sP_FE2CL_PC_GRENADE_STYLE_HIT) + pkt->iTargetCnt * sizeof(sAttackResult);
    uint8_t respbuf[CN_PACKET_BODY_SIZE];

    memset(respbuf, 0, CN_PACKET_BODY_SIZE);

    sP_FE2CL_PC_GRENADE_STYLE_HIT* resp = (sP_FE2CL_PC_GRENADE_STYLE_HIT*)respbuf;
    sAttackResult* respdata = (sAttackResult*)(respbuf + sizeof(sP_FE2CL_PC_GRENADE_STYLE_HIT));

    resp->iTargetCnt = pkt->iTargetCnt;

    std::vector<Mob*> mobs;
    mobs.reserve(pkt->iTargetCnt);
    std::unordered_set<int32_t> seenTargets;
    for (int i = 0; i < pkt->iTargetCnt; i++) {
        const int32_t targetId = static_cast<int32_t>(pktdata[i]);
        auto entity = NPCManager::NPCs.find(targetId);
        if (!seenTargets.insert(targetId).second || entity == NPCManager::NPCs.end()
            || entity->second->kind != EntityKind::MOB)
            return;
        Mob* mob = static_cast<Mob*>(entity->second);
        if (!mob->isAlive() || !Abilities::isTargetReachable(plr, mob))
            return;
        mobs.push_back(mob);
    }

    for (int i = 0; i < pkt->iTargetCnt; i++) {
        Mob* mob = mobs[i];
        std::pair<int, int> damage;

        damage.first = pkt->iTargetCnt > 1 ? bullet.groupDamage : bullet.pointDamage;

        int difficulty = (int)mob->data["m_iNpcLevel"];
        damage = getDamage(damage.first, (int)mob->data["m_iProtection"], true, bullet.weaponBoost, Nanos::nanoStyle(plr->activeNano), (int)mob->data["m_iNpcStyle"], difficulty);

        damage.first = mob->takeDamage(sock, damage.first);
        if (damage.first > 0)
            RebornFeatures::onMobDamaged(sock, mob, damage.first);
        if (damage.second == 2)
            RebornFeatures::onCritHit(sock);

        respdata[i].iID = mob->id;
        respdata[i].iDamage = damage.first;
        respdata[i].iHP = mob->hp;
        respdata[i].iHitFlag = damage.second;
    }

    resp->iPC_ID = plr->iID;
    resp->iBulletID = pkt->iBulletID;
    resp->Bullet.iID = bullet.bulletType;
    sock->sendPacket((void*)respbuf, P_FE2CL_PC_GRENADE_STYLE_HIT, resplen);
    PlayerManager::sendToViewable(sock, (void*)respbuf, P_FE2CL_PC_GRENADE_STYLE_HIT, resplen);
}

static void playerTick(CNServer *serv, time_t currTime) {
    static time_t lastHealTime = 0;
    static time_t lastCombatTIme = 0;

    for (auto& pair : PlayerManager::players) {
        CNSocket *sock = pair.first;
        Player *plr = pair.second;
        bool transmit = tickHealingArea(sock, plr, currTime);

        // group ticks
        if (plr->group != nullptr)
            Groups::groupTickInfo(sock);

        // do not tick dead players
        if (plr->HP <= 0)
            continue;

        // heal
        if (currTime - lastHealTime >= 4000 && !plr->healingArea && !plr->inCombat && plr->HP < plr->getMaxHP()) {
            if (currTime - lastHealTime - plr->healCooldown >= 4000) {
                if (plr->heal(sock, std::max(1, plr->getMaxHP() / 5)) > 0)
                    transmit = true;
            } else
                plr->healCooldown -= 4000;
        }

        // combat tick
        if(currTime - lastCombatTIme >= 2000) {
            plr->step(currTime);
            transmit = true;
        }

        // nanos
        if (plr->activeNano != 0) { // tick active nano
            sNano* nano = plr->getActiveNano();
            if (Abilities::SkillTable.find(nano->iSkillID) != Abilities::SkillTable.end()) {
                // nano has skill data
                SkillData* skill = &Abilities::SkillTable[nano->iSkillID];
                if (skill->drainType == SkillDrainType::PASSIVE) {
                    ICombatant* src = dynamic_cast<ICombatant*>(plr);
                    int32_t targets[] = { plr->iID };
                    std::vector<ICombatant*> affectedCombatants = Abilities::matchTargets(src, skill, 1, targets);
                    Abilities::useNanoSkill(sock, skill, *nano, affectedCombatants);
                }
            }
        }

        // check if the player has fallen out of the world
        if (plr->z < -30000) {
            INITSTRUCT(sP_FE2CL_PC_SUDDEN_DEAD, dead);

            dead.iPC_ID = plr->iID;
            dead.iDamage = plr->HP;
            dead.iHP = plr->HP = 0;

            sock->sendPacket((void*)&dead, P_FE2CL_PC_SUDDEN_DEAD, sizeof(sP_FE2CL_PC_SUDDEN_DEAD));
            PlayerManager::sendToViewable(sock, (void*)&dead, P_FE2CL_PC_SUDDEN_DEAD, sizeof(sP_FE2CL_PC_SUDDEN_DEAD));
        }

        // process buffsets
        auto it = plr->buffs.begin();
        while(it != plr->buffs.end()) {
            Buff* buff = (*it).second;
            //buff->combatTick() gets called in Player::step
            buff->tick(currTime);
            if(buff->isStale()) {
                // garbage collect
                it = plr->buffs.erase(it);
                delete buff;
            }
            else it++;
        }

        if (transmit) {
            INITSTRUCT(sP_FE2CL_REP_PC_TICK, pkt);

            pkt.iHP = plr->HP;
            pkt.iBatteryN = plr->batteryN;

            pkt.aNano[0] = plr->Nanos[plr->equippedNanos[0]];
            pkt.aNano[1] = plr->Nanos[plr->equippedNanos[1]];
            pkt.aNano[2] = plr->Nanos[plr->equippedNanos[2]];

            sock->sendPacket((void*)&pkt, P_FE2CL_REP_PC_TICK, sizeof(sP_FE2CL_REP_PC_TICK));
        }
    }

    // if this was a heal/combat tick, update the counters outside of the loop
    if (currTime - lastHealTime >= 4000)
        lastHealTime = currTime;
    if(currTime - lastCombatTIme >= 2000)
        lastCombatTIme = currTime;
}

void Combat::init() {
    REGISTER_SHARD_TIMER(playerTick, MS_PER_PLAYER_TICK);

    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ATTACK_NPCs, pcAttackNpcs);

    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_COMBAT_BEGIN, combatBegin);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_COMBAT_END, combatEnd);
    REGISTER_SHARD_PACKET(P_CL2FE_DOT_DAMAGE_ONOFF, dotDamageOnOff);
    REGISTER_SHARD_PACKET(P_CL2FE_DOT_HEAL_ONOFF, dotHealOnOff);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ATTACK_CHARs, pcAttackChars);

    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_GRENADE_STYLE_FIRE, grenadeFire);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ROCKET_STYLE_FIRE, rocketFire);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ROCKET_STYLE_HIT, projectileHit);
}
