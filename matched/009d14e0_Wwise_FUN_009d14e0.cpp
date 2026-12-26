// STATUS: MATCH
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Math] Returns the square root of a constant less the square of the number (sine from cosine when the constant is 1).
// NAME: Math_SqrtOfConstantMinusSquare_009d14e0
#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_wwise_c;
// FUNCTION: 009d14e0
double Wwise_Sqrt_C_Minus_Sq(float x) { float y = *(volatile float*)&x; double t = g_wwise_c - y * x; return sqrt(t); }
