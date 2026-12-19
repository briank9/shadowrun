// STATUS: pending
// FUNCTION: 004b2600
// FLAGS: /O2 /Gy /EHsc /MD
extern int __cdecl randNext();
extern float g_scale;
float __cdecl Math_LerpWithFactor(float a, float b) {
    float t = (float)(randNext() & 0xffffff) * g_scale;
    return a + (b - a) * t;
}
