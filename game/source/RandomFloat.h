// A random number from 0 up to 1, without 1.
#pragma once

#include "RandomNumber.h"

extern float g_randomFloatScale;                                       // 0x0126e4b8  1 / 2^24

inline float RandomFloat() { return (float)(RandomNumber() & 0xffffff) * g_randomFloatScale; }
