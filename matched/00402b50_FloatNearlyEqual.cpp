// STATUS: MATCH
// DOES: [Math] Returns whether two floats differ by at most the given tolerance.
#include <math.h>
#pragma intrinsic(fabs)

// FUNCTION: 00402b50
int FloatNearlyEqual(float a, float b, float tolerance) {
    if (fabsf(a - b) <= tolerance)
        return 1;
    return 0;
}
