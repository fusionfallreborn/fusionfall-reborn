#pragma once

#include "Entities.hpp"

struct Player;

struct EscortNPC : CombatNPC {
    int taskId = 0;
    time_t respawnAt = 0;
    std::set<int32_t> participants;

    EscortNPC(int x, int y, int z, int angle, uint64_t instance, int type, int id);
    ~EscortNPC() override;
    int takeDamage(EntityRef source, int amount) override;
    int heal(EntityRef source, int amount) override;
    void step(time_t now) override;
    void detach();
    void reset();
};

namespace Escorts {
    void init();
    BaseNPC* create(int x, int y, int z, int angle, uint64_t instance, int type, int id);
    bool canBeAttacked(EntityRef target);
    bool canMove(BaseNPC* npc);
    bool objectivesComplete(Player* player, int slot);
    void failPlayerTasks(CNSocket* sock);
    void onRemove(BaseNPC* npc);
}
