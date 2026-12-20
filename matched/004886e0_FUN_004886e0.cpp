// STATUS: MATCH
#include <math.h>
#pragma intrinsic(fabs)
extern const float g_negz; extern const float g_eps;

// FUNCTION: 004886e0
void SolveQuadratic(float a, float b, float c, float* r1, float* r0, float eps)
{
    float disc = (float)((double)b * b - (double)a * 4.0 * c);
    *r0 = disc;
    if (disc < 0.0f || (float)fabs((double)a) <= eps) {
        *r0 = -1.0f;
        return;
    }
    float twoA = (float)((double)a * 2.0);
    *r1 = (float)((double)(-b) / twoA);
    if (*r0 < g_eps) {
        *r0 = 0.0f;
        return;
    }
    *r0 = (float)((double)(float)sqrt((double)*r0) / twoA);
}
