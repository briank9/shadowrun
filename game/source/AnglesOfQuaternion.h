// The angles of a rotation. In the original this is surely a function of Angles; a new line in GameMath.h would change the code of
// Havok::GroupRayCaster (0x0060ddf0), so it has a small class of its own here.
#pragma once

#include <math.h>
#include "GameMath.h"

extern const float g_halfPi;                                           // 0x00f1b158
extern const float g_minusOne;                                         // 0x00f1b1b8

struct AnglesOfQuaternion : Angles
{
    AnglesOfQuaternion& SetFromRotation(const Quaternion& rotation);
};

// Straight up or down the roll is 0.
// INLINE: 008da960 ?SetFromRotation@AnglesOfQuaternion@@QAEAAU1@ABUQuaternion@@@Z
inline AnglesOfQuaternion& AnglesOfQuaternion::SetFromRotation(const Quaternion& q)
{
    const float two = g_two;
    const float epsilon = g_epsilon;
    float xz = q.x * q.z;
    float yw = q.y * q.w;
    float ww = q.w * q.w;
    float xx = q.x * q.x;
    float yy = q.y * q.y;
    float zz = q.z * q.z;
    float s = (q.w * q.x - q.y * q.z) * two;
    if (AbsoluteValue(s - g_one) <= epsilon)
    {
        yaw = atan2f((yw - xz) * two, xx + ww - yy - zz);
        pitch = g_halfPi;
        roll = g_zero;
    }
    else if (AbsoluteValue(s - g_minusOne) <= epsilon)
    {
        yaw = atan2f((yw - xz) * two, xx + ww - yy - zz);
        pitch = -g_halfPi;
        roll = g_zero;
    }
    else
    {
        pitch = asinf(s);
        yaw = atan2f((yw + xz) * two, ww - xx - yy + zz);
        roll = atan2f((q.x * q.y + q.z * q.w) * two, ww - xx + yy - zz);
    }
    return *this;
}
