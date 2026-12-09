#pragma once

#include "core/Core.hpp"

#include "Player.hpp"
#include "Abilities.hpp"
#include "core/RebornStructs.hpp"

#include <array>
#include <map>

struct NanoData {
    int style = 0;
    std::array<int32_t, 3> tunes = {};
    // Zero means a special Nano: its ID must never become the player's level.
    int progressionLevel = 0;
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
    bool commitNanoReward(Player* player, int16_t nanoID, bool spendfm);
    void notifyNanoReward(CNSocket* sock, int16_t nanoID, int16_t slot);
    bool addNano(CNSocket* sock, int16_t nanoID, int16_t slot, bool spendfm=false);
    // Commit resources and the selected power before sending client updates.
    bool tuneNano(Player* player, const sP_CL2FE_REQ_NANO_TUNE& request,
        Reborn::NanoTuneSuccess& response);
    bool auditNanoGameplay();
    void summonNano(CNSocket* sock, int slot, bool silent = false);
    int nanoStyle(int nanoID);
    bool getNanoBoost(Player* plr);
}
