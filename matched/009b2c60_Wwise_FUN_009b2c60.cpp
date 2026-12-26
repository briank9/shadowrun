// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Audio] Calls the system or library function ceil with the argument and returns the result of ceil.
// NAME: Wwise_w_ceil
// cdecl float arg widened to double and passed to an imported double function; returns its double result.
__declspec(dllimport) double __cdecl Imp_009b2c60(double x);

// FUNCTION: 009b2c60
double Wwise_FUN_009b2c60(float x) { return Imp_009b2c60(x); }
