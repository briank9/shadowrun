// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls the system or library function _CIacos and returns the argument.
// NAME: Wwise_w__CIacos_009cb850
#include <math.h>

// FUNCTION: 009cb850
float Wwise_FUN_009cb850(float x)
{
    return acosf(x);
}
