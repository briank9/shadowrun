// How fast a character moves with a magic or a tech.
#pragma once

#include "Stream.h"

namespace sr
{
struct MoveValues
{
    float m_unknown00;                                                 // +0x00
    float m_unknown04;                                                 // +0x04
    float m_speed;                                                     // +0x08  a guess, as the next one
    float m_factors[3];                                                // +0x0c  what the speed is multiplied with

    __forceinline float& operator[](int i) { return m_factors[i]; }
};
}
