// The random numbers of the particle effects. They have a table of their own, apart from the one of the game in RandomNumber.h,
// which works the same way.
#pragma once

#include "GameMemory.h"

extern void* g_effectHeap;                                             // 0x01941a10

// Holds nothing itself, the numbers are in global variables. The names are ours.
class EffectRandom
{
public:
    // INLINE: 006e6220 ??0EffectRandom@@QAE@XZ
    EffectRandom() { Fill(); }

    // INLINE: 006e6100 ??2EffectRandom@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        void* block = Mem_AllocWithTlsHeap(size, g_effectHeap);
        if (block == 0)
            throw std::bad_alloc();
        return block;
    }
    static void operator delete(void* block) { Mem_FreeOrRelease(block, g_gameHeap); }

    // Fills the table from the seed.
    static void Fill();                                                // 0x006e6180

    static void Startup();                                             // 0x006e6230
    static void Shutdown();                                            // 0x006e6150
};

int NextEffectRandom();                                                // 0x006e6090
extern float g_effectRandomScale;                                      // 0x01942798  1 / 2^24

// From 0 up to 1, without 1.
// INLINE: 006b3bb0 ?RandomEffectFloat@@YAMXZ
// INSTANTIATE: float (*useRandomEffectFloat)() = RandomEffectFloat;
inline float RandomEffectFloat() { return (float)(NextEffectRandom() & 0xffffff) * g_effectRandomScale; }
