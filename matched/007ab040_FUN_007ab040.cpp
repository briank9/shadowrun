// STATUS: 96.7% twin of 007ab000 (same body); comisd operand order differs
#include <math.h>
#pragma intrinsic(fabs)
struct Vx { char pad[4]; float f4; };

// FUNCTION: 007ab040
int __stdcall Vx_AbsLess(const Vx* v, float t)
{
    return (double)(float)fabs((double)v->f4) < (double)t;
}
