// STATUS: MATCH (flipped compare: fabs >= t)
// DOES: [Core] Returns whether the amount of the float at offset 4 of the given record, without its sign, is less than a given limit.
#include <math.h>
#pragma intrinsic(fabs)
struct Vx { char pad[4]; float f4; };

// FUNCTION: 007ab040
int __stdcall Vx_AbsLess(const Vx* v, float t)
{
    return (double)(float)fabs((double)v->f4) >= (double)t;
}
