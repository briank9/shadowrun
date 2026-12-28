// One of the eight directions in which the cells of the AI map lie next to each other. The names are ours.
#pragma once

#include "GameMath.h"

namespace gaia
{
struct MapDirection
{
    // The angle to the side, with the length 1.
    void GetAngles(Angles& angles) const;                              // 0x005efe90

    int m_index;                                                       // +0x00
};
}
