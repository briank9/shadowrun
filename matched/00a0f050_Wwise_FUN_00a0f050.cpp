// STATUS: MATCH, with the approved Wwise rounding helper (docs/INLINE_ASM.md)
// DOES: [Audio] Rounds a float minus 0.5 to the nearest whole number with the FPU (an out-of-line copy of the rounding helper).
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 00a0f050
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
int __cdecl f(float x) { return RoundSub(x); }
