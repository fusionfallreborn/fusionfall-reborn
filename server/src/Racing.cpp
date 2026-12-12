#include "Racing.hpp"

#include "db/Database.hpp"
#include "servers/CNShardServer.hpp"

#include "NPCManager.hpp"
#include "PlayerManager.hpp"
#include "Missions.hpp"
#include "Items.hpp"
#include "Nanos.hpp"
#include "RebornFeatures.hpp"
#include "core/RebornStructs.hpp"

#include <algorithm>
#include <cstddef>
#include <cmath>
#include <cstdint>
#include <exception>
#include <limits>
#include <utility>

using namespace Racing;

std::map<int32_t, EPInfo> Racing::EPData;
std::map<CNSocket*, EPRace> Racing::EPRaces;
std::map<int32_t, std::pair<std::vector<int>, std::vector<int>>> Racing::EPRewards;

namespace {

constexpr int32_t MAX_RACE_PODS = 4096;
constexpr int32_t MAX_RACE_SECONDS = 4 * 60 * 60;
constexpr int32_t RACE_EXPIRY_GRACE_SECONDS = 10;
constexpr int32_t MIN_RACE_SECONDS = 2;
constexpr double MAX_PLAUSIBLE_RACE_SPEED = 12000.0;

void sendStartFail(CNSocket* sock) {
    INITSTRUCT(sP_FE2CL_REP_EP_RACE_START_FAIL, resp);
    resp.iErrorCode = 1;
    sock->sendPacket(resp, P_FE2CL_REP_EP_RACE_START_FAIL);
}

void sendEndFail(CNSocket* sock) {
    INITSTRUCT(sP_FE2CL_REP_EP_RACE_END_FAIL, resp);
    resp.iErrorCode = 1;
    sock->sendPacket(resp, P_FE2CL_REP_EP_RACE_END_FAIL);
}

void sendCancelFail(CNSocket* sock) {
    INITSTRUCT(sP_FE2CL_REP_EP_RACE_CANCEL_FAIL, resp);
    resp.iErrorCode = 1;
    sock->sendPacket(resp, P_FE2CL_REP_EP_RACE_CANCEL_FAIL);
}

void sendRingFail(CNSocket* sock) {
    INITSTRUCT(sP_FE2CL_REP_EP_GET_RING_FAIL, resp);
    resp.iErrorCode = 1;
    sock->sendPacket(resp, P_FE2CL_REP_EP_GET_RING_FAIL);
}

bool isRaceNpcClass(const BaseNPC* npc, int32_t expectedClass) {
    if (npc == nullptr || npc->type < 0
        || static_cast<std::size_t>(npc->type) >= NPCManager::NPCData.size())
        return false;

    try {
        const auto& npcData = NPCManager::NPCData.at(npc->type);
        auto type = npcData.find("m_iNpcType");
        return type != npcData.end() && type->get<int32_t>() == expectedClass;
    } catch (const std::exception&) {
        return false;
    }
}

BaseNPC* findCourseEndpoint(int32_t mapNum, int32_t npcClass) {
    BaseNPC* endpoint = nullptr;
    for (const auto& entry : NPCManager::NPCs) {
        BaseNPC* npc = entry.second;
        if (npc == nullptr || MAPNUM(npc->instanceID) != mapNum
            || !isRaceNpcClass(npc, npcClass))
            continue;

        // Static data IDs are lower than dynamically allocated IDs. Choosing
        // the lowest matching endpoint keeps a summoned look-alike from
        // changing the authoritative course pairing.
        if (endpoint == nullptr || npc->id < endpoint->id)
            endpoint = npc;
    }
    return endpoint;
}

bool isNear(const Player* player, const BaseNPC* npc) {
    if (player == nullptr || npc == nullptr)
        return false;

    const long double dx = static_cast<long double>(player->x) - npc->x;
    const long double dy = static_cast<long double>(player->y) - npc->y;
    const long double dz = static_cast<long double>(player->z) - npc->z;
    const long double range = CN_EP_DISTANCE_ERROR_SAFE_RANGE;
    return dx * dx + dy * dy + dz * dz <= range * range;
}

bool isValidCourse(const EPInfo& info) {
    return info.EPID > 0 && info.maxScore >= 0
        && info.maxPods > 0 && info.maxPods <= MAX_RACE_PODS
        && info.maxTime > 0 && info.maxTime <= MAX_RACE_SECONDS
        && std::isfinite(info.scaleFactor) && std::isfinite(info.podFactor)
        && std::isfinite(info.timeFactor);
}

int32_t boundedTruncate(double value, int32_t maximum) {
    if (!std::isfinite(value) || value <= 0.0 || maximum <= 0)
        return 0;
    return static_cast<int32_t>(std::min(value, static_cast<double>(maximum)));
}

int32_t calculateFMReward(Player* player, int32_t baseAmount) {
    if (player == nullptr || baseAmount <= 0)
        return 0;

    const double scavenge = player->hasBuff(ECSB_REWARD_BLOB)
        ? (Nanos::getNanoBoost(player) ? 1.23 : 1.2) : 1.0;
    const double rate = player->rateF[RATE_SLOT_RACING];
    const double raceBoost = RebornFeatures::raceFMMultiplier(player);
    if (!std::isfinite(rate) || rate <= 0.0
        || !std::isfinite(raceBoost) || raceBoost <= 0.0)
        return 0;

    // Match the legacy two-stage integer truncation, with explicit bounds
    // before either floating-point result is converted to an integer.
    const int32_t rated = boundedTruncate(
        static_cast<double>(baseAmount) * rate * scavenge, PC_FUSIONMATTER_MAX);
    return boundedTruncate(static_cast<double>(rated) * raceBoost, PC_FUSIONMATTER_MAX);
}

int32_t calculateScore(const EPInfo& info, int32_t podsCollected, int32_t elapsedSeconds) {
    const double exponent = (info.podFactor * podsCollected) / info.maxPods
        - (info.timeFactor * elapsedSeconds) / info.maxTime
        + info.scaleFactor;
    const double rawScore = std::exp(exponent);
    const int32_t maximum = settings::IZRACESCORECAPPED
        ? info.maxScore : std::numeric_limits<int32_t>::max();
    return boundedTruncate(rawScore, maximum);
}

int32_t calculateBaseFM(const EPInfo& info, int32_t podsCollected) {
    const double amount = (1.0 + std::exp(info.scaleFactor - 1.0)
        * info.podFactor * podsCollected) / info.maxPods;
    return boundedTruncate(amount, PC_FUSIONMATTER_MAX);
}

std::size_t rankForScore(const std::vector<int>& scores, int32_t score) {
    std::size_t rank = 0;
    while (rank + 1 < scores.size() && scores[rank] > score)
        ++rank;
    return rank;
}

int32_t minimumRaceTime(const EPRace& race, const BaseNPC* endNpc) {
    const double xy = std::hypot(
        static_cast<double>(race.startX) - endNpc->x,
        static_cast<double>(race.startY) - endNpc->y);
    const double distance = std::hypot(xy, static_cast<double>(race.startZ) - endNpc->z);
    const int32_t distanceFloor = boundedTruncate(
        std::ceil(distance / MAX_PLAUSIBLE_RACE_SPEED), 10);
    return std::max(MIN_RACE_SECONDS, distanceFloor);
}

} // namespace

static void racingStart(CNSocket* sock, CNPacketData* data) {
    auto req = (sP_CL2FE_REQ_EP_RACE_START*)data->buf;
    Player* player = PlayerManager::getPlayer(sock);
    const time_t now = getTime();

    auto activeRace = EPRaces.find(sock);
    if (activeRace != EPRaces.end() && now > activeRace->second.expiresAtMs) {
        EPRaces.erase(activeRace);
        activeRace = EPRaces.end();
    }

    if (player == nullptr || activeRace != EPRaces.end()
        || (req->iEPRaceMode != CN_EP_RACE_MODE_PRACTICE
            && req->iEPRaceMode != CN_EP_RACE_MODE_RECORD)
        || req->iEPTicketItemSlotNum < -1 || req->iEPTicketItemSlotNum >= AINVEN_COUNT) {
        sendStartFail(sock);
        return;
    }

    auto startEntry = NPCManager::NPCs.find(req->iStartEcomID);
    if (startEntry == NPCManager::NPCs.end()
        || !isRaceNpcClass(startEntry->second, CN_EP_SECOM_NPC_TYPE_NUM)) {
        sendStartFail(sock);
        return;
    }

    BaseNPC* startNpc = startEntry->second;
    const int32_t mapNum = MAPNUM(startNpc->instanceID);
    auto course = EPData.find(mapNum);
    auto rewards = course == EPData.end() ? EPRewards.end() : EPRewards.find(course->second.EPID);
    BaseNPC* endNpc = findCourseEndpoint(mapNum, CN_EP_EECOM_NPC_TYPE_NUM);
    if (course == EPData.end() || !isValidCourse(course->second)
        || rewards == EPRewards.end() || rewards->second.first.empty()
        || endNpc == nullptr || MAPNUM(player->instanceID) != mapNum
        || !isNear(player, startNpc)) {
        sendStartFail(sock);
        return;
    }

    EPRace race = {};
    race.collectedRings.assign(
        static_cast<std::size_t>(course->second.maxPods) + 1, false);
    race.mode = req->iEPRaceMode;
    race.ticketSlot = req->iEPTicketItemSlotNum;
    race.startEcomId = startNpc->id;
    race.endEcomId = endNpc->id;
    race.mapNum = mapNum;
    race.epId = course->second.EPID;
    race.maxTime = course->second.maxTime;
    race.startX = startNpc->x;
    race.startY = startNpc->y;
    race.startZ = startNpc->z;
    race.instanceId = player->instanceID;
    race.startTimeMs = now;
    race.expiresAtMs = now
        + static_cast<time_t>(race.maxTime + RACE_EXPIRY_GRACE_SECONDS) * 1000;
    EPRaces.emplace(sock, std::move(race));

    INITSTRUCT(sP_FE2CL_REP_EP_RACE_START_SUCC, resp);
    resp.iStartTick = 0; // ignored by the matching client
    resp.iLimitTime = course->second.maxTime;
    sock->sendPacket(resp, P_FE2CL_REP_EP_RACE_START_SUCC);
}

static void racingGetPod(CNSocket* sock, CNPacketData* data) {
    auto race = EPRaces.find(sock);
    Player* player = PlayerManager::getPlayer(sock);
    if (race == EPRaces.end() || player == nullptr) {
        sendRingFail(sock);
        return;
    }

    EPRace& state = race->second;
    auto req = (sP_CL2FE_REQ_EP_GET_RING*)data->buf;
    const time_t now = getTime();
    if (player->instanceID != state.instanceId || now > state.expiresAtMs) {
        EPRaces.erase(race);
        sendRingFail(sock);
        return;
    }

    // The matching client assigns course ring IDs sequentially beginning at
    // one. EPInfo::maxPods is the authoritative count loaded for this course.
    if (req->iRingLID <= 0
        || static_cast<std::size_t>(req->iRingLID) >= state.collectedRings.size()
        || state.collectedRings[req->iRingLID]) {
        sendRingFail(sock);
        return;
    }

    state.collectedRings[req->iRingLID] = true;
    ++state.collectedRingCount;

    INITSTRUCT(sP_FE2CL_REP_EP_GET_RING_SUCC, resp);
    resp.iRingLID = req->iRingLID;
    resp.iRingCount_Get = static_cast<int32_t>(state.collectedRingCount);
    sock->sendPacket(resp, P_FE2CL_REP_EP_GET_RING_SUCC);
}

static void racingCancel(CNSocket* sock, CNPacketData* data) {
    auto race = EPRaces.find(sock);
    Player* player = PlayerManager::getPlayer(sock);
    if (race == EPRaces.end() || player == nullptr) {
        sendCancelFail(sock);
        return;
    }

    auto req = (sP_CL2FE_REQ_EP_RACE_CANCEL*)data->buf;
    if (player->instanceID != race->second.instanceId
        || (req->iStartEcomID != 0 && req->iStartEcomID != race->second.startEcomId)) {
        sendCancelFail(sock);
        return;
    }

    EPRaces.erase(race);

    INITSTRUCT(sP_FE2CL_REP_EP_RACE_CANCEL_SUCC, resp);
    sock->sendPacket(resp, P_FE2CL_REP_EP_RACE_CANCEL_SUCC);

    // The client also uses this request when time expires and disables movement
    // until the server relocates it, so retain the established respawn behavior.
    WarpLocation* respawnLoc = PlayerManager::getRespawnPoint(player);
    if (respawnLoc != nullptr) {
        PlayerManager::sendPlayerTo(sock, respawnLoc->x, respawnLoc->y,
            respawnLoc->z, respawnLoc->instanceID);
    } else {
        PlayerManager::sendPlayerTo(sock, player->x, player->y,
            player->z, player->instanceID);
    }
}

static void racingEnd(CNSocket* sock, CNPacketData* data) {
    auto race = EPRaces.find(sock);
    Player* player = PlayerManager::getPlayer(sock);
    if (race == EPRaces.end() || player == nullptr) {
        sendEndFail(sock);
        return;
    }

    auto req = (sP_CL2FE_REQ_EP_RACE_END*)data->buf;
    EPRace& state = race->second;
    auto endEntry = NPCManager::NPCs.find(req->iEndEcomID);
    if (req->iEPTicketItemSlotNum != state.ticketSlot
        || req->iEndEcomID != state.endEcomId
        || endEntry == NPCManager::NPCs.end()
        || !isRaceNpcClass(endEntry->second, CN_EP_EECOM_NPC_TYPE_NUM)
        || MAPNUM(endEntry->second->instanceID) != state.mapNum
        || player->instanceID != state.instanceId
        || !isNear(player, endEntry->second)) {
        sendEndFail(sock);
        return;
    }

    auto course = EPData.find(state.mapNum);
    auto rewards = EPRewards.find(state.epId);
    if (course == EPData.end() || !isValidCourse(course->second)
        || course->second.EPID != state.epId || rewards == EPRewards.end()
        || rewards->second.first.empty()) {
        EPRaces.erase(race);
        sendEndFail(sock);
        return;
    }

    const time_t now = getTime();
    const time_t elapsedMs = now >= state.startTimeMs ? now - state.startTimeMs : 0;
    const int32_t elapsedSeconds = static_cast<int32_t>(std::min<time_t>(
        elapsedMs / 1000, std::numeric_limits<int32_t>::max()));
    const int32_t podsCollected = static_cast<int32_t>(state.collectedRingCount);
    const EPInfo& info = course->second;
    const int32_t score = calculateScore(info, podsCollected, elapsedSeconds);
    const int32_t baseFM = calculateBaseFM(info, podsCollected);
    const int32_t minimumSeconds = minimumRaceTime(state, endEntry->second);
    const bool withinTimeLimit = now <= state.expiresAtMs
        && elapsedSeconds <= state.maxTime + RACE_EXPIRY_GRACE_SECONDS;
    const bool eligibleForRewards = state.mode == CN_EP_RACE_MODE_RECORD
        && withinTimeLimit && elapsedSeconds >= minimumSeconds && podsCollected > 0;

    Database::RaceRanking currentRanking = {};
    currentRanking.EPID = state.epId;
    currentRanking.PlayerID = player->iID;
    currentRanking.RingCount = podsCollected;
    currentRanking.Score = score;
    currentRanking.Time = elapsedSeconds;
    currentRanking.Timestamp = getTimestamp();
    if (eligibleForRewards)
        Database::postRaceRanking(currentRanking);

    // Avoid a database query for packet-only instant finishes, while retaining
    // rankings for legitimate practice runs and reward-eligible record runs.
    const bool completedCourse = withinTimeLimit
        && elapsedSeconds >= minimumSeconds && podsCollected > 0;
    const Database::RaceRanking topRanking = completedCourse
        ? Database::getTopRaceRanking(state.epId, player->iID)
        : Database::RaceRanking {};
    const std::vector<int>& rankScores = rewards->second.first;
    const std::size_t topRank = rankForScore(rankScores, topRanking.Score);
    const std::size_t rank = rankForScore(rankScores, currentRanking.Score);

    Reborn::RaceEndSuccess resp = {};
    resp.RewardItem.eIL = 4; // no item unless authoritative insertion succeeds
    resp.RewardItem.iSlotNum = -1;
    resp.iEPTopRank = static_cast<int32_t>(topRank + 1);
    resp.iEPTopRingCount = topRanking.RingCount;
    resp.iEPTopScore = topRanking.Score;
    resp.iEPTopTime = static_cast<int32_t>(std::min<uint64_t>(
        topRanking.Time, std::numeric_limits<int32_t>::max()));
    resp.iEPRank = static_cast<int32_t>(rank + 1);
    resp.iEPRingCnt = currentRanking.RingCount;
    resp.iEPScore = currentRanking.Score;
    resp.iEPRaceTime = elapsedSeconds;
    resp.iEPRaceMode = state.mode;
    resp.iEPRewardFM = eligibleForRewards ? baseFM : 0;

    const int32_t fmReward = eligibleForRewards
        ? calculateFMReward(player, resp.iEPRewardFM) : 0;
    if (fmReward > 0) {
        player->addCapped(CappedValueType::FUSIONMATTER, fmReward);
        Missions::updateFusionMatter(sock);
    }

    resp.iFusionMatter = player->fusionmatter;
    resp.iFatigue = 50;
    resp.iFatigue_Level = 1;

    if (eligibleForRewards) {
        const bool fastRun = info.maxTime > 0 && elapsedSeconds <= (info.maxTime / 2);
        RebornFeatures::onRaceCompleted(sock, player, podsCollected, info.maxPods, rank == 0, fastRun);
        const double coinMultiplier = RebornFeatures::raceCoinMultiplier(player);
        const int32_t baseCoins = static_cast<int32_t>(
            std::max<std::size_t>(1, 6 - std::min<std::size_t>(rank, 5)));
        const int32_t coinReward = std::isfinite(coinMultiplier) && coinMultiplier > 0.0
            ? boundedTruncate(baseCoins * coinMultiplier, std::numeric_limits<int32_t>::max()) : 0;
        if (coinReward > 0) {
            sItemBase coinItem = {};
            coinItem.iType = 7;
            coinItem.iID = 161;
            coinItem.iOpt = coinReward;
            sItemBase resultingItem = {};
            const int rewardSlot = Items::addItem(player, coinItem, &resultingItem);
            if (rewardSlot >= 0) {
                resp.iEPRewardCoin = coinReward;
                resp.RewardItem.sItem = Reborn::toWire(resultingItem);
                resp.RewardItem.eIL = 1;
                resp.RewardItem.iNotify = 1;
                resp.RewardItem.iSlotNum = rewardSlot;
            }
        }
    }

    EPRaces.erase(race);
    sock->sendPacket(&resp, P_FE2CL_REP_EP_RACE_END_SUCC, sizeof(resp));
}

static void racingRankDetail(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(sP_CL2FE_REQ_EP_RANK_GET_DETAIL))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr)
        return;
    const time_t now = getTime();
    if (now - player->raceRankWindowAt >= 1000) {
        player->raceRankWindowAt = now;
        player->raceRankRequests = 0;
    }
    if (++player->raceRankRequests > 8) {
        sock->protocolViolation("race ranking request rate exceeded", data->type);
        return;
    }
    const int epID = reinterpret_cast<sP_CL2FE_REQ_EP_RANK_GET_DETAIL*>(data->buf)->iEP_ID;
    Reborn::RaceRankDetail response = {};
    response.iEP_ID = epID;
    const bool known = epID > 0 && std::any_of(EPData.begin(), EPData.end(),
        [epID](const auto& entry) { return entry.second.EPID == epID; });
    if (known && !Database::getRaceRankDetail(epID, player->iID, getTimestamp(), response)) {
        std::cerr << "[WARN] Database: race ranking query failed" << std::endl;
        sock->kill(); // Do not cache a database failure as an empty leaderboard.
        return;
    }
    sock->sendPacket(&response, P_FE2CL_REP_EP_RANK_DETAIL, sizeof(response));
}

void Racing::init() {
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_EP_RANK_GET_DETAIL, racingRankDetail);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_EP_RACE_START, racingStart);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_EP_GET_RING, racingGetPod);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_EP_RACE_CANCEL, racingCancel);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_EP_RACE_END, racingEnd);
}
