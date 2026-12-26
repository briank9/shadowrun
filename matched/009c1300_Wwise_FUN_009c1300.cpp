// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Calls the system or library function _CIpow and returns the argument times 0.05; its address is used by Interp_CreateTables.
// NAME: Wwise_w__CIpow_009c1300
#include <math.h>
// FUNCTION: 009c1300
double Wwise_FUN_009c1300(double x) { return pow(10.0, x * 0.05); }
