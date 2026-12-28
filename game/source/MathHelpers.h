// Small functions for numbers that the animations need. They are not in GameMath.h, because each declaration more there changes
// 0x0060ddf0 in RayCaster.cpp.
#pragma once

#include "GameMath.h"

// Keeps a whole number between a lower and an upper limit.
// INLINE: 004b4440 ?Clamp@@YAHHHH@Z
// INSTANTIATE: int (*useClampInt)(int, int, int) = Clamp;
inline int Clamp(int value, int low, int high) { return value < low ? low : (value > high ? high : value); }
// Keeps a number between a lower and an upper limit.
// INLINE: 00408bb0 ?Clamp@@YAMMMM@Z
// INSTANTIATE: float (*useClampFloat)(float, float, float) = Clamp;
inline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
inline double Clamp(double value, double low, double high) { return value < low ? low : (value > high ? high : value); }
// For limits of another type. This one is a template and the others are not: only that explains which of them cl puts into the
// functions of AnimState.cpp.
template <class T, class L, class H> inline T Clamp(T value, L low, H high) { return Clamp(value, (T)low, (T)high); }

// INLINE: 00488590 ?IsNearZero@@YA_NMM@Z
// INSTANTIATE: bool (*useIsNearZero)(float, float) = IsNearZero;
inline bool IsNearZero(float value, float tolerance) { return fabsf(value) <= tolerance; }
bool IsNear(float a, float b, float tolerance);                         // 0x00402b50
// t: 0 for a, 1 for b.
// INLINE: 004a48c0 ?Interpolate@@YAMMMM@Z
// INSTANTIATE: float (*useInterpolate)(float, float, float) = Interpolate;
inline float Interpolate(float a, float b, float t) { return (1.0 - t) * a + b * t; }

inline float Min(float a, float b) { return a > b ? b : a; }
inline float Max(float a, float b) { return a < b ? b : a; }

// The same as IsNearZero with the number itself; the exe uses both.
inline bool IsAlmostZero(float value) { return fabsf(value) <= 0.0001f; }

// Not the same as fabsf: that one changes the registers of FollowPoint::Follow.
inline float Abs(float value) { return (float)fabs(value); }
inline float Difference(float a, float b) { return a - b; }
