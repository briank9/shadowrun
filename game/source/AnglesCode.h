// The body of Angles::SetFromDirection. Only for files whose functions show that the compiler has seen it: cl calls it, but gives the
// locals of the caller other places.
#pragma once

#include "GameMath.h"

extern const float g_halfPi;                                           // 0x00f1b158  pi / 2

inline bool IsNearValue(float a, float b) { return AbsoluteValue(a - b) <= g_epsilon; }

// INLINE: 00598270 ?SetFromDirection@Angles@@QAEAAU1@ABUVec3@@@Z
inline Angles& Angles::SetFromDirection(const Vec3& direction)
{
    float zero = g_zero;
    float flatSquared = direction.x * direction.x + direction.z * direction.z;
    roll = sqrtf(direction.y * direction.y + flatSquared);
    if (IsNearValue(roll, zero))
    {
        yaw = zero;
        pitch = zero;
        return *this;
    }
    float flat = sqrtf(flatSquared);
    if (IsNearValue(flat, zero))
    {
        yaw = zero;
        pitch = direction.y > zero ? -g_halfPi : g_halfPi;
        return *this;
    }
    yaw = zero;
    pitch = zero;
    if (!IsNearValue(direction.x, zero) || !IsNearValue(direction.z, zero))
        yaw = atan2f(direction.x, direction.z);
    if (!IsNearValue(direction.y, zero) || !IsNearValue(flat, zero))
        pitch = -atan2f(direction.y, flat);
    return *this;
}
