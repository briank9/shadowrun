// STATUS: MATCH
// NOTE: static function with a private calling convention (s in ecx, caller pops the floats), reached through Use().
// FLAGS: /O2 /Gy
// DOES: [Physics] Splits a target speed of a contact: moves a limited part per step into a stored value, so that bodies are pushed apart gently. Not certain in the details.
// NAME: hkSolver_LimitRecoverySpeed
// FUNCTION: 00bf05d0
extern const float g_c1;
extern const float g_c2;
extern const float g_c3;
__forceinline float Min1(float a, float b) { return a < b ? a : b; }
__forceinline float Min2(float a, float b) { return a > b ? b : a; }
struct S { float f0, f4, f8, fc, f10; };
static __declspec(noinline) float Eval(S* s, float a, float b)
{
    float v = s->f10;
    float d = a - v;
    float lim = -s->f4 - d;
    float m1 = g_c1 * b; float m2 = -g_c2 * v;
    float step = Min1(m2, m1);
    v += step; d -= step;
    if (lim > m1 + 2.0f * step) { v -= lim; d += lim; }
    s->f10 = Min2(g_c3, v);
    return d;
}
float Use(S* s, float a, float b) { return Eval(s, a, b); }
