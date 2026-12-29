// The body of FloatRange::Contains. Only for files whose functions show that the compiler has seen it: cl calls it, but knows then that it
// does not change the value.
#pragma once

#include "FloatRange.h"

// Whether the value lies between the two limits, whichever of them is larger.
// INLINE: 007a9850 ?Contains@FloatRange@@QBE_NABM@Z
inline bool FloatRange::Contains(const float& value) const
{
    if (m_low <= m_high)
        return value >= m_low && value <= m_high;
    return value >= m_high && value <= m_low;
}
