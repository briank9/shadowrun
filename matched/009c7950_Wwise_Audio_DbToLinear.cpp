// STATUS: MATCH, with the approved Wwise rounding helper (docs/INLINE_ASM.md)
// DOES: [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up).
// FUNCTION: 0x009c7950
// COMPILER: 1310
// FLAGS: /O2 /Gy /G7

extern float g_fDbTable[];

#ifdef PLAIN_CPP // the same rounding in plain C++, for builds that need not match the exe (docs/INLINE_ASM.md)
#include <math.h>
static __forceinline int RoundSub(float r)
{
    double t = (double)r - 0.5, n = floor(t);
    if (t - n > 0.5 || (t - n == 0.5 && ((int)n & 1))) n += 1.0; // halves go to the even number, like the FPU
    return (int)n;
}
#else
static const float g_fHalf = 0.5f;
static __forceinline int RoundSub(float r)
{
    int i;
    // INLINE ASM: Wwise rounding
    __asm {
        fld r
        fsub g_fHalf
        fistp i
    }
    return i;
}
#endif
float Audio_DbToLinear(float in_fDb) {
    if (in_fDb <= -96.3f) {
        return 0.0f;
    }
    if (in_fDb >= 0.0f) {
        return 1.0f;
    }
    in_fDb += 97.0f;
    unsigned int idx = RoundSub(in_fDb);
    float frac = in_fDb - (float)idx;
    return (1.0f - frac) * g_fDbTable[idx] + frac * g_fDbTable[idx + 1];
}
