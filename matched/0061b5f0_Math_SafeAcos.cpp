// STATUS: MATCH
// DOES: [Math] Returns the angle for a cosine; values beyond 1 or -1 give 0 or pi.
#include <math.h>
#pragma intrinsic(fabs)
// FUNCTION: 0061b5f0
float Math_SafeAcos(float x) {
    if (fabsf(x) >= 1.0f)
        return x > 0.0f ? 0.0f : 3.14159274f;
    return acosf(x);
}
