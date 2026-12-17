// STATUS: MATCH (unlisted_6776: cos and sin of one float, stored through two out pointers)
#include <math.h>

// FUNCTION: 00466eb0
void FUN_00466eb0(float* cosOut, float* sinOut, float x)
{
    *cosOut = cosf(x);
    *sinOut = sinf(x);
}
