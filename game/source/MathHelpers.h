// Small functions for numbers that the animations need. They are not in GameMath.h, because each declaration more there changes
// 0x0060ddf0 in RayCaster.cpp.
#pragma once

#include "GameMath.h"

// INLINE: 004b4440 ??$Clamp@H@@YAHHHH@Z
// INSTANTIATE: template int Clamp<int>(int, int, int);
// INLINE: 00408bb0 ??$Clamp@M@@YAMMMM@Z
// INSTANTIATE: template float Clamp<float>(float, float, float);
template <class T> inline T Clamp(T value, T low, T high)
{
    return value < low ? low : (value > high ? high : value);
}

inline float Min(float a, float b) { return a > b ? b : a; }
inline float Max(float a, float b) { return a < b ? b : a; }

// The same as IsNearZero with the number itself; the exe uses both.
inline bool IsAlmostZero(float value) { return fabsf(value) <= 0.0001f; }

// Not the same as fabsf: that one changes the registers of FollowPoint::Follow.
inline float Abs(float value) { return (float)fabs(value); }
inline float Difference(float a, float b) { return a - b; }
