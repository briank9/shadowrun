// The body of AnglesOfMatrix::SetFromMatrix. Only for files whose functions show that the compiler has seen it: cl calls it, but gives
// the locals of the caller other places.
#pragma once

#include "AnglesOfMatrix.h"

extern const float g_halfPi;                                           // 0x00f1b158
extern const float g_minusOne;                                         // 0x00f1b1b8

// Straight up or down only the sum of the other two turns counts; roll is 0 then.
// INLINE: 005cd520 ?SetFromMatrix@AnglesOfMatrix@@QAEAAUAngles@@ABUMatrix4x3@@@Z
inline Angles& AnglesOfMatrix::SetFromMatrix(const Matrix4x3& matrix)
{
    const float epsilon = g_epsilon;
    float up = -matrix.z.y;
    if (AbsoluteValue(up - g_one) <= epsilon)
    {
        yaw = atan2f(-matrix.x.z, matrix.x.x);
        pitch = g_halfPi;
        roll = g_zero;
    }
    else if (AbsoluteValue(up - g_minusOne) <= epsilon)
    {
        yaw = atan2f(-matrix.x.z, matrix.x.x);
        pitch = -g_halfPi;
        roll = g_zero;
    }
    else
    {
        pitch = asinf(up);
        yaw = atan2f(matrix.z.x, matrix.z.z);
        roll = atan2f(matrix.x.y, matrix.y.y);
    }
    return *this;
}
