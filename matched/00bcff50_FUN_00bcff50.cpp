// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the value of the bell curve at a distance for a given spread.
// NAME: Math_Gaussian
// Gaussian: exp(-x^2 / (2 sigma^2)) * k / sigma. Three things were needed:
//  - returns DOUBLE (no fstp/fld rounding before ret), although the args and locals are float;
//  - <math.h> C++ float overload of exp = inline (float)exp((double)x): fstp/fld, call __CIexp, fstp/fld;
//  - `2.0f * b` written as a multiply (compiler emits fld b; fld st0; fadd st,st1). Writing `b + b` in the
//    source makes the compiler load b first and CSE it (fld st(1)/faddp/fxch, 4 bytes longer).
extern "C" double __cdecl exp(double);
#pragma intrinsic(exp)
inline float expf_(float x) { return (float)exp((double)x); }
extern const double g_0bcff50_k;

// FUNCTION: 00bcff50
double __cdecl FUN_00bcff50(float x, float sigma) {
  float t = -x * x / (2.0f * sigma * sigma);
  float e = expf_(t);
  return e * g_0bcff50_k / sigma;
}
