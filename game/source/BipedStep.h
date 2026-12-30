// Where a character was and what it did in one step of the game. The class sr::Biped keeps such steps too. All names are ours.
#pragma once

#include "GameMath.h"

namespace sr
{
struct BipedStep
{
    // INLINE: 007b16c0 ??0BipedStep@sr@@QAE@XZ
    BipedStep() { Clear(); }
    // INLINE: 007aca10 ??4BipedStep@sr@@QAEAAU01@ABU01@@Z
    BipedStep& operator=(const BipedStep& other)
    {
        m_position = other.m_position;
        m_angles = other.m_angles;
        m_unknownBit0 = other.m_unknownBit0;
        m_unknownBit1 = other.m_unknownBit1;
        m_unknownBit2 = other.m_unknownBit2;
        m_unknownBit3 = other.m_unknownBit3;
        return *this;
    }

    void Clear();                                                      // 0x007ac950

    Vec3     m_position;                                               // +0x00
    Angles   m_angles;                                                 // +0x0c
    unsigned m_unknownBit0 : 1;                                        // +0x18
    unsigned m_unknownBit1 : 1;
    unsigned m_unknownBit2 : 1;
    unsigned m_unknownBit3 : 1;
};
}
// INSTANTIATE: sr::BipedStep* MakeBipedStep(void* place) { return new (place) sr::BipedStep; }
