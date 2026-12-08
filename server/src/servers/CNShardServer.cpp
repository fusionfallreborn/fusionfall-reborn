#include "servers/CNShardServer.hpp"

#include "core/Core.hpp"
#include "core/CNShared.hpp"
#include "core/PacketTrace.hpp"
#include "core/RebornStructs.hpp"
#include "db/Database.hpp"
#include "servers/Monitor.hpp"

#include "PlayerManager.hpp"
#include "MobAI.hpp"
#include "settings.hpp"
#include "TableData.hpp" // for flush()
#include "Items.hpp" // for checkAndRemoveExpiredItems()

#include <iostream>
#include <sstream>
#include <cstdlib>
#include <algorithm>
#include <vector>

namespace {
constexpr time_t SAVE_TICK_INTERVAL_MS = 100;
constexpr size_t SAVE_BATCH_SIZE = 8;

std::vector<int32_t> periodicSavePlayerIds;
size_t periodicSaveCursor = 0;
time_t nextPeriodicSaveAt = 0;

time_t configuredSaveIntervalMs() {
    return static_cast<time_t>(std::max(1, settings::DBSAVEINTERVAL)) * 1000;
}
}

std::map<uint32_t, PacketHandler> CNShardServer::ShardPackets;
std::list<TimerEvent> CNShardServer::Timers;

CNShardServer::CNShardServer(uint16_t p) {
    serverType = "shard";
    port = p;
    pHandler = &CNShardServer::handlePacket;
    REGISTER_SHARD_TIMER(keepAliveTimer, 4000);
    REGISTER_SHARD_TIMER(periodicSaveTimer, SAVE_TICK_INTERVAL_MS);
    REGISTER_SHARD_TIMER(periodicItemExpireTimer, 60000);
    init();

    if (settings::MONITORENABLED)
        fds.push_back({Monitor::init(), POLLIN, 0});
}

void CNShardServer::handlePacket(CNSocket* sock, CNPacketData* data) {
    printPacket(data);

    if (packetDirection(data->type) != CL2FE) {
        sock->protocolViolation("non-shard packet on shard connection", data->type);
        return;
    }

    // if it's a valid packet
    if (ShardPackets.find(data->type) != ShardPackets.end()) {

        // reject gameplay packets if not yet fully connected
        auto registered = PlayerManager::players.find(sock);
        if (registered == PlayerManager::players.end()
            && data->type != P_CL2FE_REQ_PC_ENTER && data->type != P_CL2FE_REP_LIVE_CHECK) {
            sock->protocolViolation("shard packet out of sequence", data->type);
            return;
        }

        // Entry authenticates and registers the player inside its handler.
        // An early heartbeat has no player to refresh and must not establish it.
        if (registered == PlayerManager::players.end() && data->type == P_CL2FE_REP_LIVE_CHECK)
            return;
        Player* player = registered == PlayerManager::players.end() ? nullptr : registered->second;
        // run the appropriate packet handler
        ShardPackets[data->type](sock, data);
    } else {
        PacketTrace::record(sock, "client_to_server", data->type, data->buf,
            data->size, "shard_unimplemented");
        if (settings::VERBOSITY > 1)
            std::cerr << "OpenFusion: SHARD UNIMPLM ERR. PacketType: "
                << Packets::p2str(data->type) << " (" << data->type << ')'
                << std::endl;
    }

    /*
     * We must re-check if the player is still connected in case
     * they were dropped when handling the packet.
     */
    if (PlayerManager::players.find(sock) != PlayerManager::players.end())
        PlayerManager::players[sock]->lastHeartbeat = getTime();
}

void CNShardServer::keepAliveTimer(CNServer*, time_t currTime) {
    int32_t visiblePlayers = static_cast<int32_t>(PlayerManager::getVisiblePlayerCount());

    for (auto& pair : PlayerManager::players) {
        if (pair.second->lastHeartbeat != 0 && currTime - pair.second->lastHeartbeat > settings::TIMEOUT) {
            // Configurable AFK/dead-connection window (30 minutes by default).
            pair.first->kill();
            continue;
        }

        // Redemption's client extends the stock heartbeat with iOnCount and
        // uses it for the built-in server-info player counter. Send it on the
        // normal four-second timer so the UI stays in sync with Computress.
        Reborn::LiveCheck data = {};
        data.iOnCount = visiblePlayers;
        pair.first->sendPacket((void*)&data, P_FE2CL_REQ_LIVE_CHECK, sizeof(data));
    }
}

void CNShardServer::periodicSaveTimer(CNServer*, time_t currTime) {
    if (nextPeriodicSaveAt == 0)
        nextPeriodicSaveAt = currTime + configuredSaveIntervalMs();

    if (periodicSavePlayerIds.empty()) {
        if (currTime < nextPeriodicSaveAt)
            return;

        periodicSaveCursor = 0;
        periodicSavePlayerIds.reserve(PlayerManager::players.size());
        for (const auto& pair : PlayerManager::players)
            periodicSavePlayerIds.push_back(pair.second->iID);

        if (periodicSavePlayerIds.empty()) {
            nextPeriodicSaveAt = currTime + configuredSaveIntervalMs();
            TableData::flush();
            return;
        }

        std::cout << "[INFO] Incrementally saving " << periodicSavePlayerIds.size()
            << " players to DB..." << std::endl;
    }

    std::vector<Player*> batch;
    batch.reserve(SAVE_BATCH_SIZE);
    size_t examined = 0;
    while (periodicSaveCursor < periodicSavePlayerIds.size()
        && examined < SAVE_BATCH_SIZE) {
        examined++;
        Player* player = PlayerManager::getPlayerFromID(
            periodicSavePlayerIds[periodicSaveCursor++]);
        if (player != nullptr)
            batch.push_back(player);
    }

    if (!batch.empty() && !Database::updatePlayers(batch))
        std::cout << "[WARN] Incremental player-save batch rolled back; "
            "live state remains intact" << std::endl;

    if (periodicSaveCursor == periodicSavePlayerIds.size()) {
        periodicSavePlayerIds.clear();
        periodicSaveCursor = 0;
        nextPeriodicSaveAt = currTime + configuredSaveIntervalMs();
        TableData::flush();
        std::cout << "[INFO] Incremental player save complete." << std::endl;
    }
}

void CNShardServer::periodicItemExpireTimer(CNServer*, time_t) {
    size_t playersWithExpiredItems = 0;
    size_t itemsRemoved = 0;

    for (const auto& [sock, player] : PlayerManager::players) {
        // check and remove expired items
        size_t removed = Items::checkAndRemoveExpiredItems(sock, player);
        itemsRemoved += removed;
        playersWithExpiredItems += (removed == 0 ? 0 : 1);
    }

    if (playersWithExpiredItems > 0) {
        std::cout << "[INFO] Removed " << itemsRemoved << " expired items from " << playersWithExpiredItems << " players." << std::endl;
    }
}

bool CNShardServer::checkExtraSockets(int i) {
    return Monitor::acceptConnection(fds[i].fd, fds[i].revents);
}

void CNShardServer::newConnection(CNSocket* cns) {
    cns->setActiveKey(SOCKETKEY_E); // by default they accept keys encrypted with the default key
}

// must be static to be called from PlayerManager::exitDuplicate()
void CNShardServer::_killConnection(CNSocket* cns) {
    // check if the player ever sent a REQ_PC_ENTER
    if (PlayerManager::players.find(cns) == PlayerManager::players.end())
        return;

    PlayerManager::removePlayer(cns); // removes the player from the list and saves it to DB
}

void CNShardServer::killConnection(CNSocket *cns) {
    _killConnection(cns);
}

// flush the DB when terminating the server
void CNShardServer::kill() {
    // CNServer::start() owns the connection map. After active becomes false it
    // drains every connection through killConnection(), whose removePlayer()
    // performs the authoritative final save without racing the shard thread.
    CNServer::kill();
}

void CNShardServer::onStep() {
    time_t currTime = getTime();

    // do not evaluate timers if the server is shutting down
    if (!active)
        return;

    for (TimerEvent& event : Timers) {
        if (event.scheduledEvent == 0) {
            // event hasn't been queued yet, go ahead and do that
            event.scheduledEvent = currTime + event.delta;
            continue;
        }

        if (event.scheduledEvent <= currTime) {
            // timer needs to be called
            event.handlr(this, currTime);
            // Preserve cadence on late polls without replaying a burst of timers.
            event.scheduledEvent += (1 + (currTime - event.scheduledEvent) / event.delta) * event.delta;
        }
    }
}
