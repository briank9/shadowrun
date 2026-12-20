// STATUS: 31.0%
// FLAGS: /O2 /Gy
extern "C" double __cdecl exp(double);
#pragma intrinsic(exp)
extern const double g_0bcff50_k;

// FUNCTION: 00bcff50
float __cdecl FUN_00bcff50(float a, float b) {
  double r1 = (-a * a) / (b * (b + b));
  double r2 = (float)exp((double)r1);
  return (float)(((double)r2 * g_0bcff50_k) / b);
}
