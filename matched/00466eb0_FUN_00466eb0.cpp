// STATUS: MATCH (unlisted_6776: cos and sin of one float, stored through two out pointers)
// NAME: Math_SinCos
// DOES: [Math] Computes the sine and the cosine of an angle.
#include <math.h>

// FUNCTION: 00466eb0
void FUN_00466eb0(float* cosOut, float* sinOut, float x)
{
    *cosOut = cosf(x);
    *sinOut = sinf(x);
}
