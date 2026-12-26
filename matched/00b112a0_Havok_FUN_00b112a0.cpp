// STATUS: MATCH (returns an hkBool-style 1-byte struct by hidden pointer)
// FLAGS: /O2 /Gy
// DOES: [Math] Tells whether two numbers differ by less than a tolerance.
// NAME: hkMath_equal_00b112a0
#include <math.h>
#pragma intrinsic(fabs)
struct hkBoolB { char v; hkBoolB() {} hkBoolB(bool b) : v(b) {} };
hkBoolB F(float a, float b, float c) {
  float t = a - b;
  t = (float)fabs((double)t);
  bool r = t < c;
  return hkBoolB(r);
}
// FUNCTION: 00b112a0
