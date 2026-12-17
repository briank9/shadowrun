// STATUS: 0.0% draft (float-epsilon compare of two vector components, x87-free SSE2 double path)
#include <math.h>
#pragma intrinsic(fabs)
extern const float g_unlisted8104_eps;
struct V3 {
  float x, y, z;
  bool Near(const V3& o) const;
};
// FUNCTION: 00bc2790
bool V3::Near(const V3& o) const {
  float d = x - o.x;
  if (!((double)g_unlisted8104_eps >= fabs((double)d))) return false;
  d = z - o.z;
  if (!((double)g_unlisted8104_eps >= fabs((double)d))) return false;
  return true;
}
