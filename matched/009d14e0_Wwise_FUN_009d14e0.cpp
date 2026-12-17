// STATUS: MATCH
// FLAGS: /O2 /Gy /fp:fast
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_wwise_c;
// FUNCTION: 009d14e0
double Wwise_Sqrt_C_Minus_Sq(float x) { float y = *(volatile float*)&x; double t = g_wwise_c - y * x; return sqrt(t); }
