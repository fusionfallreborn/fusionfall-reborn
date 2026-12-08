#pragma once

#include "Player.hpp"
#include "MobAI.hpp"

#include <map>
#include <vector>

struct Bullet {
    int pointDamage = 0;
    int groupDamage = 0;
    bool weaponBoost = false;
    int bulletType = 0;
    uint64_t instanceId = 0;
    time_t expiresAt = 0;
};

namespace Combat {
    extern std::map<int32_t, std::map<int8_t, Bullet>> Bullets;

    void init();

    void npcAttackTarget(Mob *mob, time_t currTime);
    void genQItemRolls(std::vector<Player*> players, std::map<int, int>& rolls);
}
