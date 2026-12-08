#pragma once

#include "core/Core.hpp"

#include "Player.hpp"
#include "Abilities.hpp"

#include <array>
#include <map>

struct NanoData {
    int style;
    std::array<int32_t, 3> tunes;
};

struct NanoTuning {
    int reqItemCount;
    int reqItems;
    int skillId;
};

namespace Nanos {
    extern std::map<int32_t, NanoData> NanoTable;
    extern std::map<int32_t, NanoTuning> NanoTunings;
    void init();

    // Helper methods
    bool prepareNanoReward(Player* player, int16_t nanoID, bool spendfm);
    void notifyNanoReward(CNSocket* sock, int16_t nanoID, int16_t slot);
    bool addNano(CNSocket* sock, int16_t nanoID, int16_t slot, bool spendfm=false);
    void summonNano(CNSocket* sock, int slot, bool silent = false);
    int nanoStyle(int nanoID);
    bool getNanoBoost(Player* plr);
}
