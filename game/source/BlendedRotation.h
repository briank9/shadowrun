// Blends between two rotations. A struct of its own, as AnglesOfMatrix: RayCaster.cpp is sensitive to what GameMath.h declares.
#pragma once

#include "GameMath.h"

struct BlendedRotation : Quaternion
{
    // 0 for a, 1 for b, always on the shorter way.
    BlendedRotation& SetBlend(const Quaternion& a, const Quaternion& b, float t);           // 0x007d1eb0
};
