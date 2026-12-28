// Calculations with angles.
#pragma once

#include "GameMath.h"

extern const float g_pi;                                               // 0x00f1b148

static const float kTwoPi = 6.283185307179586f;

// Takes whole turns away, so that the angle is between -pi and pi.
// INLINE: 0049f710 ?WrapAngle@@YAMM@Z
inline float WrapAngle(float angle)
{
    // Half a turn with the sign of the angle.
    float half;
    *(unsigned*)&half = (reinterpret_cast<const unsigned&>(angle) & 0xc0490fdb) | 0x40490fdb;
    int turns = (int)((half + angle) / kTwoPi);
    return angle - turns * kTwoPi;
}
