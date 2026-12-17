// STATUS: 80.0% original calls _CIacos then ret; cl emits a tail jmp for the same body (no form found that keeps the call)
#include <math.h>
// FUNCTION: 009cb860
double Wwise_FUN_009cb860(float x)
{
    return acos((double)x);
}
