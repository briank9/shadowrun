// STATUS: 80.0% original calls _CIacos then ret; cl emits a tail jmp for the same body (no form found that keeps the call)
#include <math.h>
// FUNCTION: 009cb850
double Wwise_FUN_009cb850(float x)
{
    return acos((double)x);
}
