// STATUS: 88.9% CRT __CItan body (fld; fptan; fstp st(0); ret) emitted as jmp __CItan by cl; not source-reproducible
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(tan)

// FUNCTION: 009d4880
double FUN_009d4880(float x)
{
    return tan((double)x);
}
