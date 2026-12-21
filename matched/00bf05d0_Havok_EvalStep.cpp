// STATUS: 11.5% (was 7.5%) x+x doublings written as 2.0f*x (x87 doubling sweep)
// FUNCTION: 00bf05d0
// FLAGS: /O2 /Gy

extern const float g_c1;
extern const float g_c2;
extern const float g_c3;

struct S {
    float f0;
    float f4;
    float f8;
    float fc;
    float f10;
    float __cdecl Eval(float a, float b);
};

float __cdecl S::Eval(float a, float b) {
    float v = f10;
    float d = a - v;
    float lim = -f4 - d;
    float m1 = g_c1 * b;
    float m2 = -g_c2 * d;
    float step = (m1 <= m2) ? m1 : m2;
    float nv = v + step;
    float rem = d - step;
    if ((2.0f * rem) + lim < step) {
        nv -= rem;
        rem += rem;
    }
    if (nv >= g_c3) f10 = nv;
    else f10 = g_c3;
    return rem;
}
