// STATUS: MATCH
// DOES: [Core] Stores a float and returns whether it differs by more than 0.01 from the old one.
// NOTE: float literal (0.001f) matches .rdata float constant 0xf0b03c and emits comiss (exact 71/71B).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#include <math.h>
#pragma intrinsic(fabs)
// FUNCTION: 007a6930
bool __cdecl Near(float* p, float x) {
    float v = *p;
    float d = (float)((double)v - (double)x);
    float ad = (float)fabs((double)d);
    bool r = ad > 0.01f;
    *p = x;
    return r;
}
