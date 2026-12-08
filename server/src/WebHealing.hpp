#pragma once

#include "WebHealingData.hpp"
#include <cmath>

namespace WebHealing {
// Client world X,Z,Y in metres; packet/server X,Y,Z arrive in centimetres.
inline bool contact(int xCm, int yCm, int zCm) {
    const double x = xCm / 100.0, y = yCm / 100.0, z = zCm / 100.0;
    for (const auto& cell : WebHealingData::cells) {
        if (x < cell.x || x >= cell.x + 4 || y < cell.y || y >= cell.y + 4)
            continue;
        const double u = (x-cell.x)/4, v = (y-cell.y)/4;
        const auto& h = cell.ground;
        const double ground = h[0]*(1-u)*(1-v) + h[1]*u*(1-v) + h[2]*(1-u)*v + h[3]*u*v;
        if (std::abs(z-ground) < .5)
            return true;
        for (const auto& triangle : WebHealingData::water) {
            const auto& a = triangle.point[0];
            const auto& b = triangle.point[1];
            const auto& c = triangle.point[2];
            const double det = (b[2]-c[2])*(a[0]-c[0]) + (c[0]-b[0])*(a[2]-c[2]);
            if (std::abs(det) < 1e-6)
                continue;
            const double p = ((b[2]-c[2])*(x-c[0])+(c[0]-b[0])*(y-c[2]))/det;
            const double q = ((c[2]-a[2])*(x-c[0])+(a[0]-c[0])*(y-c[2]))/det;
            const double r = 1-p-q;
            if (p < -.002 || q < -.002 || r < -.002)
                continue;
            const double water = p*a[1]+q*b[1]+r*c[1];
            // Swimmers may remain in water during the captured 2.5m jump grace.
            if (water > ground && z >= water-.5 && z < water+2.5)
                return true;
        }
        return false;
    }
    return false;
}
}
