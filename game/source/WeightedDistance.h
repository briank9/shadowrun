// The distance for the choices of the AI: a height upwards counts one and a half times, one downwards half. The names are ours.
#pragma once

#include "GameMath.h"

namespace gaia
{
float GetWeightedDistanceSquared(const Vec3& a, const Vec3& b);        // 0x005cd700
float GetWeightedDistance(const Vec3& a, const Vec3& b);               // 0x005cd7d0
}
