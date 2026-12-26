// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Tells whether two numbers differ by less than a tolerance.
// NAME: hkGeometryUtil_IsNearlyEqual_00ae44a0
#include <math.h>
// FUNCTION: 00ae44a0
static __declspec(noinline) bool Havok_FUN_00ae44a0(const float* a, const float* b, float tol)
{
  float d = *a - *b;
  float ad = fabsf(d);
  if (ad < tol) return true;
  return false;
}
bool Havok_Caller_00ae44a0(const float* a, const float* b, float tol) { return Havok_FUN_00ae44a0(a, b, tol); }
