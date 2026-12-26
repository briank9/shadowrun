// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the arc sine of a number; numbers beyond 1 or -1 count as 1 or -1.
// NAME: Math_SafeAsin
#include <math.h>

// FUNCTION: 00aa0de0
float Math_SafeAsin(float x) {
    if (fabsf(x) >= 1.0f)
        return x > 0.0f ? 1.5707964f : -1.5707964f;
    return asinf(x);
}
