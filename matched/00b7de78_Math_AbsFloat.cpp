// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
#include <math.h>
#pragma intrinsic(fabs)
// FUNCTION: 00b7de78
float __stdcall Math_AbsFloat(float param_1)
{
    return (float)fabs((double)param_1);
}
