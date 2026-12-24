// STATUS: MATCH
// DOES: [Math] Tells whether two 3-float vectors are equal within an epsilon.
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 00bc26e0
#include <math.h>
#pragma intrinsic(fabs)
extern const float g_eps_bc26e0;
struct V3 {
  float x, y, z;
  bool Near(const V3& o) const;
};
static __forceinline bool diff_gt(float a, float b, float eps) {
  float d = a - b;
  return !((double)(float)fabs((double)d) <= (double)eps);
}
bool V3::Near(const V3& o) const {
  if (diff_gt(x, o.x, g_eps_bc26e0) || diff_gt(z, o.z, g_eps_bc26e0) || diff_gt(y, o.y, g_eps_bc26e0))
    return false;
  return true;
}
