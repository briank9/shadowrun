// STATUS: 7.0% partial
// FUNCTION: 00a52740
// FLAGS: /O2 /Gy /EHs-c-
#include <math.h>

void __cdecl hk_00a52740(
    const float* p1, const float* d1,
    const float* p2, const float* d2,
    float* distSqOut, float* t1Out, float* t2Out,
    float* c1Out, float* c2Out)
{
    float rx = p2[0] - p1[0];
    float ry = p2[1] - p1[1];
    float rz = p2[2] - p1[2];

    float d1d2 = d1[0] * d2[0] + d1[1] * d2[1] + d1[2] * d2[2];
    float rd2 = rx * d2[0] + ry * d2[1] + rz * d2[2];
    float d1sq = d1[0] * d1[0] + d1[1] * d1[1] + d1[2] * d1[2];
    float d2sq = d2[0] * d2[0] + d2[1] * d2[1] + d2[2] * d2[2];

    float a = d1sq * d2sq;
    float b = d1d2 * d1d2;
    float denom = a - b;
    float t1;
    if (fabsf(denom) <= (fabsf(a) + b) * 9.536743e-07f) {
        t1 = 0.0f;
    } else {
        float rd1 = rx * d1[0] + ry * d1[1] + rz * d1[2];
        t1 = (rd1 * d2sq - rd2 * d1d2) / denom;
    }
    *t1Out = t1;
    float t2 = (d1d2 * t1 - rd2) / d2sq;
    *t2Out = t2;

    float c1x = p1[0] + d1[0] * t1;
    float c1y = p1[1] + d1[1] * t1;
    float c1z = p1[2] + d1[2] * t1;
    float c1w = p1[3] + d1[3] * t1;

    float c2x = p2[0] + d2[0] * t2;
    float c2y = p2[1] + d2[1] * t2;
    float c2z = p2[2] + d2[2] * t2;
    float c2w = p2[3] + d2[3] * t2;

    float dx = c1x - c2x;
    float dy = c1y - c2y;
    float dz = c1z - c2z;

    c1Out[0] = c1x; c1Out[1] = c1y; c1Out[2] = c1z; c1Out[3] = c1w;
    c2Out[0] = c2x; c2Out[1] = c2y; c2Out[2] = c2z; c2Out[3] = c2w;
    *distSqOut = dx * dx + dy * dy + dz * dz;
}
