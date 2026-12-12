// STATUS: MATCH
// FLAGS: /O2 /Gy
#include <math.h>

// FUNCTION: 00aa0de0
float Math_SafeAsin(float x) {
    if (fabsf(x) >= 1.0f)
        return x > 0.0f ? 1.5707964f : -1.5707964f;
    return asinf(x);
}
