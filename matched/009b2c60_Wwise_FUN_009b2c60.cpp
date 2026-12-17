// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// cdecl float arg widened to double and passed to an imported double function; returns its double result.
__declspec(dllimport) double __cdecl Imp_009b2c60(double x);

// FUNCTION: 009b2c60
double Wwise_FUN_009b2c60(float x) { return Imp_009b2c60(x); }
