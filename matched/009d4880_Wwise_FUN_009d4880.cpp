// STATUS: MATCH (built with VS .NET 2003: COMPILER 1310)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Math] Returns the tangent of an angle.
// NAME: Math_Tan_009d4880
#include <math.h>
#pragma intrinsic(tan)

// FUNCTION: 009d4880
double FUN_009d4880(float x)
{
    return tan((double)x);
}
