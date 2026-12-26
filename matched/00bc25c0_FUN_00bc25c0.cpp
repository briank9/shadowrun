// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Works out the smallest and largest value of a straight curve piece up to a time.
// NAME: LinearKey_GetMinMax
extern const float g_eps;
struct Curve { int f0; float f4; float f8; void Eval(float* pMin, float* pMax, float t); };
// FUNCTION: 00bc25c0
void Curve::Eval(float* pMin, float* pMax, float t) {
    *pMax = *pMin = f8;
    if (t < g_eps) return;
    float v = f4 * t + f8;
    if (v > *pMax) *pMax = v; else if (v < *pMin) *pMin = v;
}
