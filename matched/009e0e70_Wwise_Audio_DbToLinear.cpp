// STATUS: 29.6% partial (NOFILE -> 29.6%; COMPILER 1310)
// FUNCTION: 0x009e0e70
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE2
extern const float g_f65c48[];
struct Audio_009e0e70 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vc();
    virtual void v10(); virtual void v14(); virtual void v18();
    char pad[0x24 - 4];
    float DbToLinear();
};
float Audio_009e0e70::DbToLinear() {
    v14();
    float db = *(float*)((char*)this + 0x1c);
    v18();
    if (db <= -96.3f) return 0.0f;
    if (db >= 0.0f) return 1.0f;
    float f = db + 97.0f;
    unsigned int idx = (unsigned int)f;
    float frac = f - (float)idx;
    return frac * g_f65c48[idx + 1] + (1.0f - frac) * g_f65c48[idx];
}
