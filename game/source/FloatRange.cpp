// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// FloatRange.cpp - the name follows from ours for the class. Only this one function has a place of its own in the exe, between those
// of SrAI.cpp; there its body must not be seen, otherwise ChooseWeapon gets it inlined.
#include "GameMemory.h"
#include "FloatRange.h"

// Where a value lies in a range, from 0 at the start to 1 at the end.
// FUNCTION: 007701c0 ?GetClampedFraction@FloatRange@@QBEMABM@Z
float FloatRange::GetClampedFraction(const float& value) const
{
    if (value < m_low)
        return 0.0f;
    if (value > m_high)
        return 1.0f;
    return (value - m_low) / (m_high - m_low);
}
