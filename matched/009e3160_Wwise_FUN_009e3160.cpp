// STATUS: 52.5% (everything but the float to int rounding, see NOTE)
// NOTE: the original adds and rounds on the x87 stack with inline assembly (fld, fsub, fistp dword); /d2QIfist only makes cl 13.10 round to nearest with cvtss2si, so the result is the same but the instructions are not.
// DOES: [Audio] Converts a gain in decibel to a linear factor by interpolating in a table with 1 dB steps (0 below -96.3 dB, 1 from 0 dB up).
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE /d2QIfist
// FUNCTION: 009e3160 ?dBToLin@@YAMM@Z
extern const float g_dBToLin[]; // 0xf66050
static __forceinline unsigned int RoundSub(float f) { int i; i = (int)(f - 0.5f); return i; }
float __cdecl dBToLin(float db) {
    if (db <= -96.3f) return 0.0f;
    if (db >= 0.0f) return 1.0f;
    db += 97.0f;
    unsigned int i = RoundSub(db);
    float fr = db - (float)i;
    return (1.0f - fr) * g_dBToLin[i] + fr * g_dBToLin[i + 1];
}
