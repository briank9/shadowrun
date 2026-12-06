// STATUS: 55.6% fabs from math.h calls _fabsf instead of inline fabs (x87 fabs not produced)
// FLAGS: /O1 /Oy- /Gy
#include <math.h>
#pragma intrinsic(fabs)
// FUNCTION: 00b7de78
float __stdcall Math_AbsFloat(float param_1)
{
    return (float)fabs(param_1);
}
