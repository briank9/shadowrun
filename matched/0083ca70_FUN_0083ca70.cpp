// STATUS: MATCH
// DOES: [Math] Returns a 64-bit float without its sign.
// FLAGS: /O2 /Gy
#pragma intrinsic(fabs)
extern "C" double __cdecl fabs(double);

// FUNCTION: 0083ca70
double FUN_0083ca70(double x) { return fabs(x); }
