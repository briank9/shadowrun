// STATUS: MATCH
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Math] Returns e to the power of a number.
// NAME: Math_Exp_00a11210
// Wwise inline x87 exp(x) = 2^(x*log2e) (fldl2e; fmulp; frndint; f2xm1; fscale). Needs /fp:fast.
#include <math.h>

// FUNCTION: 00a11210
float Wwise_FUN_00a11210(float x) { return expf(x); }
