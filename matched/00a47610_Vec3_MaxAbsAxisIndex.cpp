// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Returns which of the three axes of a vector has the largest absolute value.
// NAME: hkVector4_getMajorAxis
#include <math.h>
struct __declspec(align(16)) V4 { float v[4]; };
struct Vec3 {
  float x, y, z;
  int MaxAbsAxisIndex() const;
};

// FUNCTION: 00a47610
int Vec3::MaxAbsAxisIndex() const {
  V4 a;
  a.v[0] = fabsf(x);
  a.v[1] = fabsf(y);
  a.v[2] = fabsf(z);
  int r;
  if (a.v[0] < a.v[1]) {
    if (a.v[1] < a.v[2]) r = 2; else r = 1;
  } else {
    if (a.v[0] < a.v[2]) r = 2; else r = 0;
  }
  return r;
}
