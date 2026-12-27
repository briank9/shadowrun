// STATUS: MATCH, with the approved Wwise rounding helper (docs/INLINE_ASM.md)
// DOES: [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up).
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
// FUNCTION: 009f7f00 ?dBToLin@@YAMM@Z
extern const float g_dBToLin[]; // 0xf66590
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
float __cdecl dBToLin(float db) {
    if (db <= -96.3f) return 0.0f;
    if (db >= 0.0f) return 1.0f;
    db += 97.0f;
    unsigned int i = RoundSub(db);
    float fr = db - (float)i;
    return (1.0f - fr) * g_dBToLin[i] + fr * g_dBToLin[i + 1];
}
