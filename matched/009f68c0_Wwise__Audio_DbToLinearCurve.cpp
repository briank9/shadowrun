// STATUS: MATCH, with the approved Wwise rounding helper (docs/INLINE_ASM.md)
// NAME: Wwise::Audio_DbToLinearCurve
// DOES: [Audio] Gets a gain in decibel from the parameter node (under its lock) and converts it to a linear factor by interpolating in a table with 1 dB steps.
// FUNCTION: 009f68c0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
extern const float g_dBToLin_b[]; // 0xf66228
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

static __forceinline float ToLin(float db) { if (db <= -96.3f) return 0.0f; if (db >= 0.0f) return 1.0f; db += 97.0f; unsigned int i = RoundSub(db); float fr = db - (float)i; return (1.0f - fr) * g_dBToLin_b[i] + fr * g_dBToLin_b[i + 1]; }

struct ParamNode {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void Lock() = 0;
    virtual void Unlock() = 0;
    char pad04[0x20];
    float m_fGainDb; // 0x24
    float GetLinearGain();
};

float ParamNode::GetLinearGain() {
    Lock();
    float db = m_fGainDb;
    Unlock();
    return ToLin(db);
}
