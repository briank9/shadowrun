// STATUS: MATCH (x,z,y order + extern const float eps + forceinline diff_gt + single OR)
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Math] Returns 1 when one of the three parts of two vectors differs by more than a small limit.
// NAME: Vector3_Differs_00bc2790
// FUNCTION: 00bc2790
#include <math.h>
#pragma intrinsic(fabs)
extern const float g_eps_bc2790;
struct V3 {
  float x, y, z;
  bool Near(const V3& o) const;
};
static __forceinline bool diff_gt(float a, float b, float eps) {
  float d = a - b;
  return !((double)(float)fabs((double)d) <= (double)eps);
}
bool V3::Near(const V3& o) const {
  if (diff_gt(x, o.x, g_eps_bc2790) || diff_gt(z, o.z, g_eps_bc2790) || diff_gt(y, o.y, g_eps_bc2790))
    return true;
  return false;
}
