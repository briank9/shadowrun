// STATUS: MATCH
#include <math.h>
#pragma intrinsic(fabs)
// FUNCTION: 0061b5f0
float Math_SafeAcos(float x) {
    if (fabsf(x) >= 1.0f)
        return x > 0.0f ? 0.0f : 3.14159274f;
    return acosf(x);
}
