// STATUS: MATCH, with the approved Wwise rounding helper (docs/INLINE_ASM.md)
// DOES: [Audio] Rounds a float minus 0.5 to the nearest whole number with the FPU (an out-of-line copy of the rounding helper).
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 00a0f050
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
int __cdecl f(float x) { return RoundSub(x); }
