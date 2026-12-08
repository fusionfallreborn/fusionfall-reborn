#pragma once

#include "core/Core.hpp"

#include <cstddef>
#include <map>
#include <vector>

struct EPInfo {
    // available through XDT (maxScore may be updated by drops)
    int zoneX, zoneY, EPID, maxScore;
    // available through drops
    int maxTime, maxPods;
    double scaleFactor, podFactor, timeFactor;
};

struct EPRace {
    // The matching client assigns ring IDs sequentially from one for the
    // current EP. A fixed-size bit vector makes both accepted IDs and memory
    // usage authoritative and bounded by EPInfo::maxPods.
    std::vector<bool> collectedRings;
    std::size_t collectedRingCount = 0;
    int mode = 0;
    int ticketSlot = 0;
    int startEcomId = 0;
    int endEcomId = 0;
    int mapNum = 0;
    int epId = 0;
    int maxTime = 0;
    int startX = 0;
    int startY = 0;
    int startZ = 0;
    uint64_t instanceId = 0;
    time_t startTimeMs = 0;
    time_t expiresAtMs = 0;
};

namespace Racing {
    extern std::map<int32_t, EPInfo> EPData;
    extern std::map<CNSocket*, EPRace> EPRaces;
    extern std::map<int32_t, std::pair<std::vector<int>, std::vector<int>>> EPRewards;

    void init();
}
