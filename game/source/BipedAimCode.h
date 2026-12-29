// The body of Biped::SetAimDirection. Only for files whose functions show that the compiler has seen it: cl calls it, but gives the
// numbers of the caller other registers (TurnLookTowardGoal).
#pragma once

#include "SrBiped.h"

namespace sr
{
// INLINE: 007acaf0 ?SetAimDirection@Biped@sr@@QAEXABUVec3@@@Z
inline void Biped::SetAimDirection(const Vec3& direction) { m_aimDirection = direction; }
}
