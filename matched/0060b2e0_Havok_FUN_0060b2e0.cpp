// STATUS: MATCH (scratch: sqrtf wrapper, x87 fld/call/fstp shape)
// DOES: [Math] Returns the square root of a number (calls the math library).
#include <math.h>

// FUNCTION: 0060b2e0
float FUN_0060b2e0(float x)
{
    return sqrtf(x);
}
