// Where a character was and what it did in one step of the game. The class sr::Biped keeps such steps too. All names are ours.
#pragma once

#include "GameMath.h"

namespace sr
{
struct BipedStep
{
    // INLINE: 007b16c0 ??0BipedStep@sr@@QAE@XZ
    BipedStep() { Clear(); }
    BipedStep& operator=(const BipedStep& other);                      // 0x007aca10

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
