// STATUS: MATCH
// DOES: [Audio] Calls the system or library function _CIpow and returns 1.41; its address is used by Interp_CreateTables.
// NAME: Wwise_w__CIpow_009c12f0
#include <math.h>
extern const double g_f646e8;
// FUNCTION: 009c12f0
double Wwise_FUN_009c12f0(double a)
{
    return pow(a, g_f646e8);
}
