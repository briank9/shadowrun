// STATUS: MATCH
// FUNCTION: 009c1340
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Turns a percentage into a level through its decibels, times 3 and rounded: -96 for 0 or less, 1 from 100 on.
// NAME: PercentToLevel_009c1340

#include <math.h>
#pragma intrinsic(log10)

extern double (__cdecl *g_ceil)(double);
extern double (__cdecl *g_floor)(double);

float ConvertVal(double x) {
    if (x <= 0.0) {
        return -96.0f;
    }
    if (x >= 100.0) {
        return 1.0f;
    }
    double y = (log10(x * 0.01) * 20.0 + 10.0) * 3.0;
    if (y < 0.0) {
        return (float)g_ceil(y - 0.5);
    } else {
        return (float)g_floor(y + 0.5);
    }
}
