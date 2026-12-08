#pragma once

#include <cstdint>

struct Player;

namespace PlayerMovement {
    void init();
    void initializeAuthority(Player*);
    void authorizeRelocation(Player*, int oldX, int oldY, int oldZ, std::uint64_t oldInstance);
};
