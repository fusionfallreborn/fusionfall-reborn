#pragma once
// Stock FusionFall Reborn character creation face and hair validation.
namespace AvatarStyles {
inline bool validStyle(int gender, int face, int hair) {
    if (gender == 1 && face >= 1 && face <= 5)
        return (hair >= 1 && hair <= 23) || hair == 47;
    if (gender == 2 && face >= 6 && face <= 10)
        return hair >= 25 && hair <= 48;
    return false;
}
}
