/*
 * core/CNShared.hpp
 *     There's some data shared between the Login Server and the Shard Server. Of course all of this needs to be thread-safe. No mucking about on this one!
 */

#pragma once

#include <map>
#include <memory>
#include <string>

#include "Player.hpp"

/*
 * Connecions time out after 5 minutes, checked every 30 seconds.
 */
#define CNSHARED_TIMEOUT 300000
#define CNSHARED_PERIOD 30000
#define CNSHARED_DISCONNECT_GRACE 30000

struct LoginMetadata {
    uint64_t FEKey;
    int32_t playerId;
    int32_t accountId;
    time_t timestamp;
    time_t expiresAt;
    std::string sourceIp;
};

namespace CNShared {
    bool replaceLoginMetadata(int64_t previousSk, int64_t newSk,
        std::unique_ptr<LoginMetadata> lm);
    void releaseLoginMetadata(int64_t sk, int32_t accountId, time_t currTime);
    std::unique_ptr<LoginMetadata> getLoginMetadata(int64_t sk, const std::string& sourceIp);
    void pruneLoginMetadata(CNServer *serv, time_t currTime);
}
