// STATUS: 31.9% fp:fast; the original loads the constant first and reloads *p for the second branch (register and order differ)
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
