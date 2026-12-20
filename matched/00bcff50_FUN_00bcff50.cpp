// STATUS: 28.8% improved from 12.3% (66/54B). intrinsic exp() emits exact call __CIexp.
// FLAGS: /O2 /Gy
extern "C" double __cdecl exp(double);
#pragma intrinsic(exp)
extern const double g_0bcff50_k;

// FUNCTION: 00bcff50
float __cdecl FUN_00bcff50(float a, float b) {
  float r1 = (-a * a) / (b * (b + b));
  float r2 = (float)exp((double)r1);
  return (float)(((double)r2 * g_0bcff50_k) / b);
}
