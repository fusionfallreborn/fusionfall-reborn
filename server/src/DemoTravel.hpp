#pragma once
#include "Player.hpp"
#include "settings.hpp"

namespace DemoTravel {
// Original Future world rectangle; instances keep their own coordinate space.
inline bool future(int x, int y, uint64_t map) {
    const uint32_t id = (uint32_t)map;
    return id == 14 || id == 15 || id == 16 || id == 18
        || (id == 0 && x >= 563200 && x < 768000 && y >= 51200 && y < 256000);
}
inline bool destination(const Player* p, int x, int y, uint64_t map) {
    return settings::TESTINGAUTOADMIN || p->PCStyle2.iPayzoneFlag == 0
        || !future(x, y, map);
}
inline bool relocate(const Player* p, int x, int y, uint64_t map) {
    return destination(p, x, y, map);
}
}
