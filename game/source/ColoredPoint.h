// The corners of the lines that show the AI map and the ways on it while the map is made.
#pragma once

#include "GameMath.h"
#include "GameMemory.h"
#include <vector>

namespace gaia
{
struct ColoredPoint
{
    // Not a Vec3: the lists of the exe make copies of such a point as plain data, but assign it number by number.
    struct Place
    {
        void operator=(const Place& other)
        {
            x = other.x;
            y = other.y;
            z = other.z;
        }
        void operator=(const Vec3& place)
        {
            x = place.x;
            y = place.y;
            z = place.z;
        }

        float x, y, z;
    };

    Place    m_place;                                                  // +0x00
    unsigned m_color;                                                  // +0x0c
};
typedef std::vector<ColoredPoint> ColoredPoints;                       // two points for each line
}
