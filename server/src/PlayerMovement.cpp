#include "PlayerMovement.hpp"
#include "DemoTravel.hpp"
#include "RebornFeatures.hpp"

#include "servers/CNShardServer.hpp"

#include "NPCManager.hpp"
#include "PlayerManager.hpp"
#include "TableData.hpp"
#include "core/Core.hpp"

#include <algorithm>
#include <cmath>
#include <cstdint>

namespace {

enum class MovementProfile {
    NORMAL,
    AIRBORNE,
    CONVEYANCE,
};

constexpr int64_t MAX_WORLD_COORDINATE = 50000000;
constexpr int64_t MAX_INTEGER_VELOCITY = 1000000;
constexpr float MAX_FLOAT_COMPONENT = 1000000.0f;
constexpr int64_t MAX_REPORTED_SPEED = 100000;
constexpr time_t BUS_RIDE_LEASE_MS = 3000;
constexpr double BUS_INTERPOLATION_TOLERANCE = 1300.0;
constexpr int64_t MEANINGFUL_RELOCATION_DISTANCE = 1000;
constexpr double MAX_MOVEMENT_DISTANCE_BUDGET = 20000.0;
constexpr double INITIAL_MOVEMENT_DISTANCE_BUDGET = 6000.0;
constexpr double CHUNK_TRANSITIONS_PER_SECOND = 10.0;
constexpr double MAX_CHUNK_TRANSITION_TOKENS = 12.0;
constexpr time_t MOVEMENT_WARP_GRACE_MS = 5000;

static bool withinLimit(int32_t value, int64_t limit) {
    const int64_t widened = value;
    return widened >= -limit && widened <= limit;
}

static bool validCoordinates(int32_t x, int32_t y, int32_t z) {
    return withinLimit(x, MAX_WORLD_COORDINATE)
        && withinLimit(y, MAX_WORLD_COORDINATE)
        && withinLimit(z, MAX_WORLD_COORDINATE);
}

static bool validFloatComponent(float value) {
    return std::isfinite(value) && std::abs(value) <= MAX_FLOAT_COMPONENT;
}

static bool validFloatVector(float x, float y, float z) {
    return validFloatComponent(x) && validFloatComponent(y) && validFloatComponent(z);
}

static bool validIntegerVector(int32_t x, int32_t y, int32_t z) {
    return withinLimit(x, MAX_INTEGER_VELOCITY)
        && withinLimit(y, MAX_INTEGER_VELOCITY)
        && withinLimit(z, MAX_INTEGER_VELOCITY);
}

static bool validReportedSpeed(int32_t speed) {
    return withinLimit(speed, MAX_REPORTED_SPEED);
}

static void correctClientPosition(CNSocket* sock, Player* plr) {
    INITSTRUCT(sP_FE2CL_REP_PC_GOTO_SUCC, correction);
    correction.iX = plr->x;
    correction.iY = plr->y;
    correction.iZ = plr->z;
    sock->sendPacket(correction, P_FE2CL_REP_PC_GOTO_SUCC);
    plr->positionCorrected = true;
}

static bool rejectMovement(CNSocket* sock, Player* plr, const char* reason, bool penalize = true) {
    plr->ridingBus = 0;
    correctClientPosition(sock, plr);
    if (penalize)
        sock->protocolViolation(reason);
    return false;
}

static bool validatePosition(CNSocket* sock, Player* plr, int32_t x, int32_t y, int32_t z,
    MovementProfile profile) {
    if (!DemoTravel::relocate(plr, x, y, plr->instanceID))
        return rejectMovement(sock, plr, "movement crossed an unavailable era", false);
    if (!validCoordinates(x, y, z))
        return rejectMovement(sock, plr, "movement coordinates outside supported world bounds");

    const time_t now = getTime();
    double allowancePerSecond = 12000.0;
    if (profile == MovementProfile::AIRBORNE) {
        allowancePerSecond = 25000.0;
    } else if (profile == MovementProfile::CONVEYANCE) {
        allowancePerSecond = 30000.0;
    }

    const time_t elapsed = plr->movementBudgetAt == 0
        ? 0
        : std::clamp<time_t>(now - plr->movementBudgetAt, 0, 10000);
    plr->movementDistanceBudget = std::clamp(
        plr->movementDistanceBudget + allowancePerSecond * elapsed / 1000.0,
        0.0, MAX_MOVEMENT_DISTANCE_BUDGET);
    plr->movementBudgetAt = now;

    const double dx = static_cast<double>(x) - plr->x;
    const double dy = static_cast<double>(y) - plr->y;
    const double dz = static_cast<double>(z) - plr->z;
    const double distance = std::hypot(std::hypot(dx, dy), dz);

    if (settings::ANTICHEAT && distance > plr->movementDistanceBudget) {
        // A packet already in flight when the server warps a player is stale, not malicious.
        // Correct it once without increasing the connection's violation count.
        const bool staleAfterWarp = now <= plr->movementWarpGraceUntil;
        plr->movementWarpGraceUntil = 0;
        return rejectMovement(sock, plr, "movement displacement exceeded server-time allowance",
            !staleAfterWarp);
    }

    const ChunkPos nextChunk = Chunking::chunkPosAt(x, y, plr->instanceID);
    if (nextChunk != plr->chunkPos) {
        const time_t transitionElapsed = plr->chunkTransitionBudgetAt == 0
            ? 0
            : std::clamp<time_t>(now - plr->chunkTransitionBudgetAt, 0, 10000);
        plr->chunkTransitionTokens = std::clamp(
            plr->chunkTransitionTokens
                + CHUNK_TRANSITIONS_PER_SECOND * transitionElapsed / 1000.0,
            0.0, MAX_CHUNK_TRANSITION_TOKENS);
        plr->chunkTransitionBudgetAt = now;

        if (plr->chunkTransitionTokens < 1.0)
            return rejectMovement(sock, plr,
                "movement changed visibility chunks too rapidly");
        plr->chunkTransitionTokens -= 1.0;
    }

    if (settings::ANTICHEAT)
        plr->movementDistanceBudget -= distance;
    plr->lastValidatedMovementAt = now;
    plr->ridingBus = 0;
    plr->movementWarpGraceUntil = 0;
    return true;
}

static bool validateFloatMotion(CNSocket* sock, Player* plr, float vx, float vy, float vz,
    int32_t speed) {
    if (!validFloatVector(vx, vy, vz) || !validReportedSpeed(speed))
        return rejectMovement(sock, plr, "movement kinematics contain invalid values");
    return true;
}

static bool validateIntegerMotion(CNSocket* sock, Player* plr, int32_t vx, int32_t vy, int32_t vz,
    int32_t speed) {
    if (!validIntegerVector(vx, vy, vz) || !validReportedSpeed(speed))
        return rejectMovement(sock, plr, "movement kinematics contain invalid values");
    return true;
}

// Captured Tutorial/5187.mdl collider674, transformed into bus-local server
// axes, rounded outward with 50cm contact tolerance. See WEB-TRANSPORT.
static bool busLocalPosition(int32_t x, int32_t y, int32_t z) {
    return x >= -602 && x <= 608 && y >= -604 && y <= 606 && z >= 195 && z <= 503;
}

static Bus* findBus(const Player* plr, int32_t id) {
    auto found = NPCManager::NPCs.find(id);
    if (found == NPCManager::NPCs.end() || found->second == nullptr
        || found->second->kind != EntityKind::BUS || found->second->type != 1
        || found->second->instanceID != plr->instanceID)
        return nullptr;
    return static_cast<Bus*>(found->second);
}

static bool validateBusPosition(CNSocket* sock, Player* plr,
    const sP_CL2FE_REQ_PC_MOVETRANSPORTATION* req) {
    Bus* bus = findBus(plr, req->iT_ID);
    if (bus == nullptr || !busLocalPosition(req->iLcX, req->iLcY, req->iLcZ))
        return rejectMovement(sock, plr, "invalid bus or local ride position");

    // The browser interpolates the once-per-second route target. Its inferred
    // bus origin must lie along the most recent server-owned segment, allowing
    // one route tick of network delay; the client cannot name a remote bus.
    const bool moving = bus->movedAt > 0 && getTime() - bus->movedAt < 2000;
    const double ax = moving ? bus->previousX : bus->x;
    const double ay = moving ? bus->previousY : bus->y;
    const double az = moving ? bus->previousZ : bus->z;
    const double dx = bus->x - ax, dy = bus->y - ay, dz = bus->z - az;
    const double px = static_cast<double>(req->iX) - req->iLcX - ax;
    const double py = static_cast<double>(req->iY) - req->iLcY - ay;
    const double pz = static_cast<double>(req->iZ) - req->iLcZ - az;
    const double length2 = dx*dx + dy*dy + dz*dz;
    const double t = length2 > 0 ? std::clamp((px*dx + py*dy + pz*dz) / length2, 0.0, 1.0) : 0;
    if (std::hypot(std::hypot(px-t*dx, py-t*dy), pz-t*dz) > BUS_INTERPOLATION_TOLERANCE)
        return rejectMovement(sock, plr, "bus ride position is outside the authoritative route");
    return true;
}

static bool movementLocked(CNSocket* sock, Player* plr) {
    // Skyway/Monkey routes are advanced by the server. Accepting ordinary
    // client movement during the ride lets a forged packet escape the route
    // while the authoritative queue continues running.
    bool locked = plr != nullptr && (plr->hasBuff(ECSB_STUN) || plr->hasBuff(ECSB_MEZ)
        || plr->onMonkey);
    if (locked) {
        plr->ridingBus = 0;
        correctClientPosition(sock, plr);
    }
    return locked;
}

} // namespace

void PlayerMovement::initializeAuthority(Player* plr) {
    if (plr == nullptr)
        return;
    const time_t now = getTime();
    plr->lastValidatedMovementAt = now;
    plr->ridingBus = 0;
    plr->healingArea = false;
    plr->nextAreaHealAt = 0;
    plr->movementWarpGraceUntil = now + MOVEMENT_WARP_GRACE_MS;
    plr->movementBudgetAt = now;
    plr->movementDistanceBudget = INITIAL_MOVEMENT_DISTANCE_BUDGET;
    plr->chunkTransitionBudgetAt = now;
    plr->chunkTransitionTokens = MAX_CHUNK_TRANSITION_TOKENS;
}

void PlayerMovement::authorizeRelocation(Player* plr, int oldX, int oldY, int oldZ,
    std::uint64_t oldInstance) {
    if (plr == nullptr)
        return;

    const double dx = static_cast<double>(plr->x) - oldX;
    const double dy = static_cast<double>(plr->y) - oldY;
    const double dz = static_cast<double>(plr->z) - oldZ;
    if (oldInstance == plr->instanceID
        && std::hypot(std::hypot(dx, dy), dz) <= MEANINGFUL_RELOCATION_DISTANCE)
        return;

    initializeAuthority(plr);
}

static void movePlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;

    auto* moveData = (sP_CL2FE_REQ_PC_MOVE*)data->buf;
    if (!validateFloatMotion(sock, plr, moveData->fVX, moveData->fVY, moveData->fVZ,
            moveData->iSpeed)
        || !validatePosition(sock, plr, moveData->iX, moveData->iY, moveData->iZ,
            MovementProfile::NORMAL))
        return;
    const int prevX = plr->x, prevY = plr->y;
    PlayerManager::updatePlayerPosition(sock, moveData->iX, moveData->iY, moveData->iZ, plr->instanceID, moveData->iAngle);
    RebornFeatures::onPlayerMoved(sock, prevX, prevY, moveData->iX, moveData->iY, moveData->iZ);

    uint64_t tm = getTime();

    INITSTRUCT(sP_FE2CL_PC_MOVE, moveResponse);

    moveResponse.iID = plr->iID;
    moveResponse.cKeyValue = moveData->cKeyValue;

    moveResponse.iX = moveData->iX;
    moveResponse.iY = moveData->iY;
    moveResponse.iZ = moveData->iZ;
    moveResponse.iAngle = moveData->iAngle;
    moveResponse.fVX = moveData->fVX;
    moveResponse.fVY = moveData->fVY;
    moveResponse.fVZ = moveData->fVZ;

    moveResponse.iSpeed = moveData->iSpeed;
    moveResponse.iCliTime = moveData->iCliTime; // maybe don't send this??? seems unneeded...
    moveResponse.iSvrTime = tm;

    PlayerManager::sendToViewable(sock, moveResponse, P_FE2CL_PC_MOVE);

    // [gruntwork] check if player has a follower and move it
    if (TableData::RunningNPCPaths.find(plr->iID) != TableData::RunningNPCPaths.end()) {
        BaseNPC* follower = TableData::RunningNPCPaths[plr->iID].first;
        Transport::NPCQueues.erase(follower->id); // erase existing points
        std::queue<Vec3> queue;
        Vec3 from = { follower->x, follower->y, follower->z };
        float drag = 0.95f; // this ensures that they don't bump into the player
        Vec3 to = {
            (int)(follower->x + (moveData->iX - follower->x) * drag),
            (int)(follower->y + (moveData->iY - follower->y) * drag),
            (int)(follower->z + (moveData->iZ - follower->z) * drag)
        };

        // add a route to the queue; to be processed in Transport::stepNPCPathing()
        Transport::lerp(&queue, from, to, NPC_DEFAULT_SPEED * 1.5); // little faster than typical
        Transport::NPCQueues[follower->id] = queue;
    }
}

static void stopPlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;

    auto stopData = (sP_CL2FE_REQ_PC_STOP*)data->buf;
    if (!validatePosition(sock, plr, stopData->iX, stopData->iY, stopData->iZ,
            MovementProfile::NORMAL))
        return;
    PlayerManager::updatePlayerPosition(sock, stopData->iX, stopData->iY, stopData->iZ, plr->instanceID, plr->angle);

    uint64_t tm = getTime();

    INITSTRUCT(sP_FE2CL_PC_STOP, stopResponse);

    stopResponse.iID = plr->iID;

    stopResponse.iX = stopData->iX;
    stopResponse.iY = stopData->iY;
    stopResponse.iZ = stopData->iZ;

    stopResponse.iCliTime = stopData->iCliTime; // maybe don't send this??? seems unneeded...
    stopResponse.iSvrTime = tm;

    PlayerManager::sendToViewable(sock, stopResponse, P_FE2CL_PC_STOP);
}

static void jumpPlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;

    auto jumpData = (sP_CL2FE_REQ_PC_JUMP*)data->buf;
    if (!validateIntegerMotion(sock, plr, jumpData->iVX, jumpData->iVY, jumpData->iVZ,
            jumpData->iSpeed)
        || !validatePosition(sock, plr, jumpData->iX, jumpData->iY, jumpData->iZ,
            MovementProfile::AIRBORNE))
        return;
    PlayerManager::updatePlayerPosition(sock, jumpData->iX, jumpData->iY, jumpData->iZ, plr->instanceID, jumpData->iAngle);
    RebornFeatures::onPlayerJump(sock);

    uint64_t tm = getTime();

    INITSTRUCT(sP_FE2CL_PC_JUMP, jumpResponse);

    jumpResponse.iID = plr->iID;
    jumpResponse.cKeyValue = jumpData->cKeyValue;

    jumpResponse.iX = jumpData->iX;
    jumpResponse.iY = jumpData->iY;
    jumpResponse.iZ = jumpData->iZ;
    jumpResponse.iAngle = jumpData->iAngle;
    jumpResponse.iVX = jumpData->iVX;
    jumpResponse.iVY = jumpData->iVY;
    jumpResponse.iVZ = jumpData->iVZ;

    jumpResponse.iSpeed = jumpData->iSpeed;
    jumpResponse.iCliTime = jumpData->iCliTime; // maybe don't send this??? seems unneeded...
    jumpResponse.iSvrTime = tm;

    PlayerManager::sendToViewable(sock, jumpResponse, P_FE2CL_PC_JUMP);
}

static void jumppadPlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;

    auto jumppadData = (sP_CL2FE_REQ_PC_JUMPPAD*)data->buf;
    if (!validateIntegerMotion(sock, plr, jumppadData->iVX, jumppadData->iVY,
            jumppadData->iVZ, 0)
        || !validatePosition(sock, plr, jumppadData->iX, jumppadData->iY, jumppadData->iZ,
            MovementProfile::AIRBORNE))
        return;
    PlayerManager::updatePlayerPosition(sock, jumppadData->iX, jumppadData->iY, jumppadData->iZ, plr->instanceID, jumppadData->iAngle);

    uint64_t tm = getTime();

    INITSTRUCT(sP_FE2CL_PC_JUMPPAD, jumppadResponse);

    jumppadResponse.iPC_ID = plr->iID;
    jumppadResponse.cKeyValue = jumppadData->cKeyValue;

    jumppadResponse.iX = jumppadData->iX;
    jumppadResponse.iY = jumppadData->iY;
    jumppadResponse.iZ = jumppadData->iZ;
    jumppadResponse.iVX = jumppadData->iVX;
    jumppadResponse.iVY = jumppadData->iVY;
    jumppadResponse.iVZ = jumppadData->iVZ;

    jumppadResponse.iCliTime = jumppadData->iCliTime;
    jumppadResponse.iSvrTime = tm;

    PlayerManager::sendToViewable(sock, jumppadResponse, P_FE2CL_PC_JUMPPAD);
}

static void launchPlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;

    auto launchData = (sP_CL2FE_REQ_PC_LAUNCHER*)data->buf;
    if (!validateIntegerMotion(sock, plr, launchData->iVX, launchData->iVY, launchData->iVZ,
            launchData->iSpeed)
        || !validatePosition(sock, plr, launchData->iX, launchData->iY, launchData->iZ,
            MovementProfile::AIRBORNE))
        return;
    PlayerManager::updatePlayerPosition(sock, launchData->iX, launchData->iY, launchData->iZ, plr->instanceID, launchData->iAngle);

    uint64_t tm = getTime();

    INITSTRUCT(sP_FE2CL_PC_LAUNCHER, launchResponse);

    launchResponse.iPC_ID = plr->iID;

    launchResponse.iX = launchData->iX;
    launchResponse.iY = launchData->iY;
    launchResponse.iZ = launchData->iZ;
    launchResponse.iVX = launchData->iVX;
    launchResponse.iVY = launchData->iVY;
    launchResponse.iVZ = launchData->iVZ;
    launchResponse.iSpeed = launchData->iSpeed;
    launchResponse.iAngle = launchData->iAngle;

    launchResponse.iCliTime = launchData->iCliTime;
    launchResponse.iSvrTime = tm;

    PlayerManager::sendToViewable(sock, launchResponse, P_FE2CL_PC_LAUNCHER);
}

static void ziplinePlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;

    sP_CL2FE_REQ_PC_ZIPLINE* ziplineData = (sP_CL2FE_REQ_PC_ZIPLINE*)data->buf;
    if (!validCoordinates(ziplineData->iStX, ziplineData->iStY, ziplineData->iStZ)
        || !validFloatComponent(ziplineData->fMovDistance)
        || !validFloatComponent(ziplineData->fMaxDistance)
        || !validFloatComponent(ziplineData->fDummy)) {
        rejectMovement(sock, plr, "zipline movement contains invalid path values");
        return;
    }
    if (!validateFloatMotion(sock, plr, ziplineData->fVX, ziplineData->fVY,
            ziplineData->fVZ, ziplineData->iSpeed)
        || !validatePosition(sock, plr, ziplineData->iX, ziplineData->iY, ziplineData->iZ,
            MovementProfile::CONVEYANCE))
        return;
    PlayerManager::updatePlayerPosition(sock, ziplineData->iX, ziplineData->iY, ziplineData->iZ, plr->instanceID, ziplineData->iAngle);

    uint64_t tm = getTime();

    INITSTRUCT(sP_FE2CL_PC_ZIPLINE, ziplineResponse);

    ziplineResponse.iPC_ID = plr->iID;
    ziplineResponse.iCliTime = ziplineData->iCliTime;
    ziplineResponse.iSvrTime = tm;
    ziplineResponse.iX = ziplineData->iX;
    ziplineResponse.iY = ziplineData->iY;
    ziplineResponse.iZ = ziplineData->iZ;
    ziplineResponse.fVX = ziplineData->fVX;
    ziplineResponse.fVY = ziplineData->fVY;
    ziplineResponse.fVZ = ziplineData->fVZ;
    ziplineResponse.fMovDistance = ziplineData->fMovDistance;
    ziplineResponse.fMaxDistance = ziplineData->fMaxDistance;
    ziplineResponse.fDummy = ziplineData->fDummy; // wtf is this for?
    ziplineResponse.iStX = ziplineData->iStX;
    ziplineResponse.iStY = ziplineData->iStY;
    ziplineResponse.iStZ = ziplineData->iStZ;
    ziplineResponse.bDown = ziplineData->bDown;
    ziplineResponse.iSpeed = ziplineData->iSpeed;
    ziplineResponse.iAngle = ziplineData->iAngle;
    ziplineResponse.iRollMax = ziplineData->iRollMax;
    ziplineResponse.iRoll = ziplineData->iRoll;

    PlayerManager::sendToViewable(sock, ziplineResponse, P_FE2CL_PC_ZIPLINE);
}

static void movePlatformPlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;

    auto platformData = (sP_CL2FE_REQ_PC_MOVEPLATFORM*)data->buf;
    if (platformData->iPlatformID == 0
        || !validCoordinates(platformData->iLcX, platformData->iLcY, platformData->iLcZ)) {
        rejectMovement(sock, plr, "platform movement referenced an invalid platform");
        return;
    }
    if (!validateFloatMotion(sock, plr, platformData->fVX, platformData->fVY,
            platformData->fVZ, platformData->iSpeed)
        || !validatePosition(sock, plr, platformData->iX, platformData->iY, platformData->iZ,
            MovementProfile::CONVEYANCE))
        return;
    PlayerManager::updatePlayerPosition(sock, platformData->iX, platformData->iY, platformData->iZ, plr->instanceID, platformData->iAngle);

    uint64_t tm = getTime();

    INITSTRUCT(sP_FE2CL_PC_MOVEPLATFORM, platResponse);

    platResponse.iPC_ID = plr->iID;
    platResponse.iCliTime = platformData->iCliTime;
    platResponse.iSvrTime = tm;
    platResponse.iX = platformData->iX;
    platResponse.iY = platformData->iY;
    platResponse.iZ = platformData->iZ;
    platResponse.iAngle = platformData->iAngle;
    platResponse.fVX = platformData->fVX;
    platResponse.fVY = platformData->fVY;
    platResponse.fVZ = platformData->fVZ;
    platResponse.iLcX = platformData->iLcX;
    platResponse.iLcY = platformData->iLcY;
    platResponse.iLcZ = platformData->iLcZ;
    platResponse.iSpeed = platformData->iSpeed;
    platResponse.bDown = platformData->bDown;
    platResponse.cKeyValue = platformData->cKeyValue;
    platResponse.iPlatformID = platformData->iPlatformID;

    PlayerManager::sendToViewable(sock, platResponse, P_FE2CL_PC_MOVEPLATFORM);
}

static void moveSliderPlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;

    auto sliderData = (sP_CL2FE_REQ_PC_MOVETRANSPORTATION*)data->buf;
    if (!validCoordinates(sliderData->iLcX, sliderData->iLcY, sliderData->iLcZ)) {
        rejectMovement(sock, plr, "transport movement contains invalid local coordinates");
        return;
    }
    if (plr->HP <= 0 || !validateBusPosition(sock, plr, sliderData)
        || !validateFloatMotion(sock, plr, sliderData->fVX, sliderData->fVY,
            sliderData->fVZ, sliderData->iSpeed)
        || !validatePosition(sock, plr, sliderData->iX, sliderData->iY, sliderData->iZ,
            MovementProfile::CONVEYANCE))
        return;
    PlayerManager::updatePlayerPosition(sock, sliderData->iX, sliderData->iY, sliderData->iZ, plr->instanceID, sliderData->iAngle);
    plr->ridingBus = sliderData->iT_ID;
    plr->busRideExpiresAt = getTime() + BUS_RIDE_LEASE_MS;

    uint64_t tm = getTime();

    INITSTRUCT(sP_FE2CL_PC_MOVETRANSPORTATION, sliderResponse);

    sliderResponse.iPC_ID = plr->iID;
    sliderResponse.iCliTime = sliderData->iCliTime;
    sliderResponse.iSvrTime = tm;
    sliderResponse.iX = sliderData->iX;
    sliderResponse.iY = sliderData->iY;
    sliderResponse.iZ = sliderData->iZ;
    sliderResponse.iAngle = sliderData->iAngle;
    sliderResponse.fVX = sliderData->fVX;
    sliderResponse.fVY = sliderData->fVY;
    sliderResponse.fVZ = sliderData->fVZ;
    sliderResponse.iLcX = sliderData->iLcX;
    sliderResponse.iLcY = sliderData->iLcY;
    sliderResponse.iLcZ = sliderData->iLcZ;
    sliderResponse.iSpeed = sliderData->iSpeed;
    sliderResponse.cKeyValue = sliderData->cKeyValue;
    sliderResponse.iT_ID = sliderData->iT_ID;

    PlayerManager::sendToViewable(sock, sliderResponse, P_FE2CL_PC_MOVETRANSPORTATION);
}

static void warpBusPlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    auto* req = reinterpret_cast<sP_CL2FE_REQ_PC_TRANSPORT_WARP*>(data->buf);
    Bus* bus = findBus(plr, req->iTransport_ID);
    const bool authorized = plr->ridingBus == req->iTransport_ID
        && plr->busRideExpiresAt > getTime() && plr->HP > 0;
    plr->ridingBus = 0; // One transfer per validated ride update; never persisted.
    if (movementLocked(sock, plr))
        return;
    if (!authorized || bus == nullptr || !busLocalPosition(req->iLcX, req->iLcY, req->iLcZ)) {
        rejectMovement(sock, plr, "bus transfer requires a current validated ride");
        return;
    }
    const int64_t x = static_cast<int64_t>(bus->x) + req->iLcX;
    const int64_t y = static_cast<int64_t>(bus->y) + req->iLcY;
    const int64_t z = static_cast<int64_t>(bus->z) + req->iLcZ;
    if (std::abs(x) > MAX_WORLD_COORDINATE || std::abs(y) > MAX_WORLD_COORDINATE
        || std::abs(z) > MAX_WORLD_COORDINATE
        || std::hypot(std::hypot(double(x-plr->x), double(y-plr->y)), double(z-plr->z)) > 6000.0) {
        rejectMovement(sock, plr, "bus transfer destination is outside the current ride");
        return;
    }

    INITSTRUCT(sP_FE2CL_REP_PC_TRANSPORT_WARP_SUCC, response);
    response.TransportationAppearanceData = bus->getTransportationAppearanceData();
    response.iLcX = req->iLcX; response.iLcY = req->iLcY; response.iLcZ = req->iLcZ;
    PlayerManager::updatePlayerPositionForWarp(sock, int(x), int(y), int(z), plr->instanceID);
    sock->sendPacket(response, P_FE2CL_REP_PC_TRANSPORT_WARP_SUCC);
}

static void moveSlopePlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;

    sP_CL2FE_REQ_PC_SLOPE* slopeData = (sP_CL2FE_REQ_PC_SLOPE*)data->buf;
    if (slopeData->iSlopeID <= 0) {
        rejectMovement(sock, plr, "slope movement referenced an invalid slope");
        return;
    }
    if (!validateFloatMotion(sock, plr, slopeData->fVX, slopeData->fVY, slopeData->fVZ,
            slopeData->iSpeed)
        || !validatePosition(sock, plr, slopeData->iX, slopeData->iY, slopeData->iZ,
            MovementProfile::CONVEYANCE))
        return;
    PlayerManager::updatePlayerPosition(sock, slopeData->iX, slopeData->iY, slopeData->iZ, plr->instanceID, slopeData->iAngle);

    uint64_t tm = getTime();

    INITSTRUCT(sP_FE2CL_PC_SLOPE, slopeResponse);

    slopeResponse.iPC_ID = plr->iID;
    slopeResponse.iCliTime = slopeData->iCliTime;
    slopeResponse.iSvrTime = tm;
    slopeResponse.iX = slopeData->iX;
    slopeResponse.iY = slopeData->iY;
    slopeResponse.iZ = slopeData->iZ;
    slopeResponse.iAngle = slopeData->iAngle;
    slopeResponse.fVX = slopeData->fVX;
    slopeResponse.fVY = slopeData->fVY;
    slopeResponse.fVZ = slopeData->fVZ;
    slopeResponse.iSpeed = slopeData->iSpeed;
    slopeResponse.cKeyValue = slopeData->cKeyValue;
    slopeResponse.iSlopeID = slopeData->iSlopeID;

    PlayerManager::sendToViewable(sock, slopeResponse, P_FE2CL_PC_SLOPE);
}

static void ropePlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;
    auto* req = reinterpret_cast<sP_CL2FE_REQ_PC_ROPE*>(data->buf);
    if (req->iRopeID == 0) {
        rejectMovement(sock, plr, "rope movement referenced an invalid rope");
        return;
    }
    if (!validateFloatMotion(sock, plr, req->fVX, req->fVY, req->fVZ, req->iSpeed)
        || !validatePosition(sock, plr, req->iX, req->iY, req->iZ,
            MovementProfile::CONVEYANCE))
        return;
    PlayerManager::updatePlayerPosition(sock, req->iX, req->iY, req->iZ, plr->instanceID, req->iAngle);
    INITSTRUCT(sP_FE2CL_PC_ROPE, resp);
    resp.iCliTime = req->iCliTime;
    resp.iX = req->iX; resp.iY = req->iY; resp.iZ = req->iZ;
    resp.fVX = req->fVX; resp.fVY = req->fVY; resp.fVZ = req->fVZ;
    resp.iRopeID = req->iRopeID; resp.iAngle = req->iAngle;
    resp.cKeyValue = req->cKeyValue; resp.iSpeed = req->iSpeed;
    resp.iPC_ID = plr->iID; resp.iSvrTime = getTime();
    PlayerManager::sendToViewable(sock, resp, P_FE2CL_PC_ROPE);
}

static void beltPlayer(CNSocket* sock, CNPacketData* data) {
    Player* plr = PlayerManager::getPlayer(sock);
    if (movementLocked(sock, plr))
        return;
    auto* req = reinterpret_cast<sP_CL2FE_REQ_PC_BELT*>(data->buf);
    if (req->iBeltID == 0 || !validCoordinates(req->iLcX, req->iLcY, req->iLcZ)) {
        rejectMovement(sock, plr, "belt movement referenced an invalid belt");
        return;
    }
    if (!validateFloatMotion(sock, plr, req->fVX, req->fVY, req->fVZ, req->iSpeed)
        || !validatePosition(sock, plr, req->iX, req->iY, req->iZ,
            MovementProfile::CONVEYANCE))
        return;
    PlayerManager::updatePlayerPosition(sock, req->iX, req->iY, req->iZ, plr->instanceID, req->iAngle);
    INITSTRUCT(sP_FE2CL_PC_BELT, resp);
    resp.iCliTime = req->iCliTime;
    resp.iLcX = req->iLcX; resp.iLcY = req->iLcY; resp.iLcZ = req->iLcZ;
    resp.iX = req->iX; resp.iY = req->iY; resp.iZ = req->iZ;
    resp.fVX = req->fVX; resp.fVY = req->fVY; resp.fVZ = req->fVZ;
    resp.bDown = req->bDown; resp.iBeltID = req->iBeltID; resp.iAngle = req->iAngle;
    resp.cKeyValue = req->cKeyValue; resp.iSpeed = req->iSpeed;
    resp.iPC_ID = plr->iID; resp.iSvrTime = getTime();
    PlayerManager::sendToViewable(sock, resp, P_FE2CL_PC_BELT);
}

void PlayerMovement::init() {
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_MOVE, movePlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_STOP, stopPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_JUMP, jumpPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_JUMPPAD, jumppadPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_LAUNCHER, launchPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ZIPLINE, ziplinePlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_MOVEPLATFORM, movePlatformPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_MOVETRANSPORTATION, moveSliderPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_TRANSPORT_WARP, warpBusPlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_SLOPE, moveSlopePlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_ROPE, ropePlayer);
    REGISTER_SHARD_PACKET(P_CL2FE_REQ_PC_BELT, beltPlayer);
}
