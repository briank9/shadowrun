// STATUS: MATCH
// FLAGS: /O2 /Gy /fp:fast
// DOES: [Math] Returns the decimal logarithm of a number.
// NAME: Math_Log10_009de660
#include <math.h>
// FUNCTION: 009de660
float __cdecl F_009de660(float x) { return (float)log10(x); }
