// STATUS: 44.7% partial (COMPILER 1310; was 31.9% with VS2005)
// COMPILER: 1310
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
extern const float g_fConst_a96c;
extern const float g_fConst_b038;
struct Obj {
    char pad[0x2c];
    float f2c;
    void Clamp(float* p);
};
// FUNCTION: 00a0f020
void Obj::Clamp(float* p)
{
    float v;
    float c1 = g_fConst_a96c;
    if (c1 > *p) {
        v = c1;
    } else {
        float f = f2c;
        if (*p < f) return;
        v = f - g_fConst_b038;
    }
    *p = v;
}
