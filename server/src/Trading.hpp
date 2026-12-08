#pragma once

struct Player;

namespace Trading {
    void init();
    void onDisconnect(Player* player);
}
