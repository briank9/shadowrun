// The body of Matrix3x3::SetFromAngles. Only for files whose functions show that the compiler has seen it: cl calls it, but gives the
// locals of the caller other places.
#pragma once

#include "GameMath.h"

// First the roll around z, then the pitch around x, then the yaw around y.
// INLINE: 004f11a0 ?SetFromAngles@Matrix3x3@@QAEAAU1@ABUAngles@@@Z
inline Matrix3x3& Matrix3x3::SetFromAngles(const Angles& angles)
{
    float sinPitch = sinf(angles.pitch);
    float cosPitch = cosf(angles.pitch);
    float sinYaw = sinf(angles.yaw);
    float cosYaw = cosf(angles.yaw);
    float sinRoll = sinf(angles.roll);
    float cosRoll = cosf(angles.roll);
    z.x = sinYaw * cosPitch;
    x.y = sinRoll * cosPitch;
    x.x = cosRoll * cosYaw + sinRoll * (sinYaw * sinPitch);
    y.y = cosPitch * cosRoll;
    y.x = cosRoll * (sinYaw * sinPitch) - sinRoll * cosYaw;
    z.y = -sinPitch;
    x.z = sinRoll * (cosYaw * sinPitch) - cosRoll * sinYaw;
    y.z = sinRoll * sinYaw + cosRoll * (cosYaw * sinPitch);
    z.z = cosYaw * cosPitch;
    return *this;
}
