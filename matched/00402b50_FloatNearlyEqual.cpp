// STATUS: MATCH
#include <math.h>
#pragma intrinsic(fabs)

// FUNCTION: 00402b50
int FloatNearlyEqual(float a, float b, float tolerance) {
    if (fabsf(a - b) <= tolerance)
        return 1;
    return 0;
}
