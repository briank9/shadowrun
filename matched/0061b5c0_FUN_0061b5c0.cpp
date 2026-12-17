// STATUS: MATCH
// FUN_0061b5c0 (30 bytes): float, 1.0f / sqrt(x) through the CRT _CIsqrt
#include <math.h>

// FUNCTION: 0061b5c0
float FUN_0061b5c0(float x) {
    float s = (float)sqrt((double)x);
    return 1.0f / s;
}
