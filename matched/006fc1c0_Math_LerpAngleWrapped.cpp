// STATUS: MATCH
// DOES: [Math] Blends between two angles along the shorter way.
extern const float g_pi;
extern const float g_twoPi;
extern const float g_one;

static __forceinline float WrapTau(float a)
{
    float s = a;
    *(unsigned*)&s = (*(unsigned*)&s & 0xc0490fdb) | 0x40490fdb;
    return a - (float)(int)((s + a) / 6.2831854820251465) * 6.2831854820251465;
}

// FUNCTION: 006fc1c0
float Math_LerpAngleWrapped(float a, float b, float t)
{
    float wa = WrapTau(a);
    float wb = WrapTau(b);
    double d = wb - wa;
    if (d > g_pi)
        wb = wb - g_twoPi;
    else if (-g_pi > d)
        wb = g_twoPi + wb;
    return t * wb + wa * (g_one - t);
}
