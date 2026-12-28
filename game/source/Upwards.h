// The direction up. The name is ours.
#pragma once

#include "GameMath.h"

inline const Vec3& Upwards()
{
    static const Vec3 axis(0.0f, 1.0f, 0.0f);                          // 0x0127994c
    return axis;
}
