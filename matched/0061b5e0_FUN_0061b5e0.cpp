// STATUS: MATCH
// DOES: [Core] Returns the given value without its sign.
#include <math.h>
#pragma intrinsic(fabs)

// FUNCTION: 0061b5e0
float FUN_0061b5e0(float x)
{
    return (float)fabs((double)x);
}
