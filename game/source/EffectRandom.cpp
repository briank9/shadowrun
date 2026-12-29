// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EffectRandom.cpp - the name is ours, the exe does not give the original one away.
// The random numbers of the particle effects. The functions are at 0x006e6090-0x006e628e in the exe.
// Not here: 0x006e60f0, the copy of time() from the header of the C library.
#include "EffectRandom.h"
#include <stdlib.h>
#include <time.h>

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long* target, long value, long expected);

enum { kNumRandoms = 370, kOffset = 103 };

// Both are volatile: NextEffectRandom, called by several threads at the same time, changes them without a lock.
static volatile long     s_position = -1;                              // 0x01100ce4  of the next number; -1 before the start and after the end
static volatile unsigned s_randoms[kNumRandoms];                       // 0x019421d0
static unsigned          s_seed = 1;                                   // 0x01100ce8  1: take the time of the day
float                    g_effectRandomScale;                          // 0x01942798
static EffectRandom*     s_effectRandom;                               // 0x0194279c

// A shift register: every number is replaced by itself XOR the one 103 places on. Several threads may call this at the same time: each
// gets a place of its own, but nothing keeps the numbers themselves apart.
// FUNCTION: 006e6090 ?NextEffectRandom@@YAHXZ
int NextEffectRandom()
{
    unsigned position, next, value;
    do
    {
        position = s_position;
        unsigned other = position >= kNumRandoms - kOffset ? position - (kNumRandoms - kOffset) : position + kOffset;
        value = s_randoms[other] ^ s_randoms[position];
        next = position + 1;
        if (next >= kNumRandoms)
            next = 0;
    } while ((unsigned)InterlockedCompareExchange(&s_position, next, position) != position);
    s_randoms[position] = value;
    return value;
}

// Frees the table of random numbers.
// FUNCTION: 006e6150 ?Shutdown@EffectRandom@@SAXXZ
void EffectRandom::Shutdown()
{
    delete s_effectRandom;
    s_effectRandom = 0;
    s_position = -1;
}

// Every 11th number gets a fixed highest bit, one place lower each time, so that the numbers do not depend on each other.
// FUNCTION: 006e6180 ?Fill@EffectRandom@@SAXXZ
void EffectRandom::Fill()
{
    if (s_seed == 1)
        s_seed = (unsigned)time(0);
    srand(s_seed);
    s_position = 0;
    for (unsigned i = 0; i < kNumRandoms; ++i)
        s_randoms[i] = ((rand() << 15 | rand()) << 1) | (rand() & 1);
    unsigned mask = 0x7fffffff;
    unsigned bit = 0x40000000;
    int numLeft = 31;
    volatile unsigned* number = &s_randoms[14];
    while (numLeft != 0)
    {
        *number &= mask;
        *number |= bit;
        --numLeft;
        mask >>= 1;
        bit >>= 1;
        number += 11;
    }
}

// Prepares the random numbers of the particle effects and the factor that turns them into a fraction.
// FUNCTION: 006e6230 ?Startup@EffectRandom@@SAXXZ
void EffectRandom::Startup()
{
    s_effectRandom = new EffectRandom;
    g_effectRandomScale = 1.0f / 16777216.0f;
}
