// Angles that turn nothing, a third variable for this beside those of Angles::Zero and Angles::None. The name is ours.
#pragma once

#include "GameMath.h"

// 0x008f1200 is the copy of its own; it lies in the range of the camera manager.
inline const Angles& NoTurn()
{
    static const Angles zero(0.0f, 0.0f, 0.0f);                        // 0x0195a100
    return zero;
}
