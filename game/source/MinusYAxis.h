// The direction straight down. The name is ours.
#pragma once

#include "GameMath.h"

inline const Vec3& MinusYAxis()
{
    static const Vec3 axis(-0.0f, -1.0f, -0.0f);                       // 0x01942f84
    return axis;
}
