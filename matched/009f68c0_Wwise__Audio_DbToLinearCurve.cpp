// STATUS: 69.8% (everything but the float to int rounding, see NOTE)
// NAME: Wwise::Audio_DbToLinearCurve
// DOES: [Audio] Gets a gain in decibel from the parameter node (under its lock) and converts it to a linear factor by interpolating in a table with 1 dB steps.
// FUNCTION: 009f68c0
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
extern const float g_dBToLin_b[]; // 0xf66228
// NOTE: the original rounds with fistp, which cl 13.10 with /arch:SSE only emits from inline assembly; the helper below uses the magic number addition with the same rounding (nearest) instead.
static __forceinline int RoundSub(float f) { union { double f; int i; } u; u.f = (double)(f - 0.5f) + 6755399441055744.0; return u.i; }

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
