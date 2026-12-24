// STATUS: MATCH
// DOES: [Math] Reads a curve at a value from -1 to 1; negative values give the mirrored result.
// NAME: Curve_EvaluateMirrored
#include <math.h>
#pragma intrinsic(fabs)
extern const float g_eps;      // 0x00f1e3fc = 0.0001f
struct Curve {
    float* data;
    int count;
};
// FUNCTION: 004887d0
float FUN_004887d0(float x, Curve* c)
{
    int cnt = c->count;
    float s;
    if (x < -g_eps) s = -1.0f;
    else if (x > g_eps) s = 1.0f;
    else s = 0.0f;
    float a = (float)fabs(x);
    int n = cnt - 1;
    float fn = (float)n;
    int i = (int)((double)fn * a);
    float r;
    if (i < n) {
        float* p = &c->data[i];
        r = (float)((((double)a - (float)((double)(float)i / fn)) * fn * ((double)p[1] - p[0]) + p[0]) * s);
    } else {
        r = (float)((double)c->data[cnt - 1] * s);
    }
    return r;
}
