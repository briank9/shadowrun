// STATUS: 96.7% abs(f4) < t via double; original compares a<t with comisd operands in the other order
#include <math.h>
#pragma intrinsic(fabs)
struct Vx { char pad[4]; float f4; };

// FUNCTION: 007ab000
int __stdcall Vx_AbsLess(const Vx* v, float t)
{
    return (double)(float)fabs((double)v->f4) < (double)t;
}
