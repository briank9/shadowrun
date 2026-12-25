// STATUS: MATCH (from scratch: float wrapper around the CRT sqrt helper)
// DOES: [Math] Returns the square root of a number (calls the math library).
#include <math.h>

// FUNCTION: 004be3f0
float FUN_004be3f0(float x)
{
    return sqrtf(x);
}
