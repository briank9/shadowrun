// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls the system or library function _CIacos and returns the argument.
// NAME: Wwise_w__CIacos_009cb860
#include <math.h>

// FUNCTION: 009cb860
float Wwise_FUN_009cb860(float x)
{
    return acosf(x);
}
