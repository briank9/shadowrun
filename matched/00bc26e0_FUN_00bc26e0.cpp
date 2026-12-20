// STATUS: partial 93.1% (x/z/y float-cast fabs + goto fail; improved from 13.1%, exact 175/175B)
#include <math.h>
#pragma intrinsic(fabs)
extern const float g_unlisted8104_eps;
struct V3 { float x, y, z; bool Near(const V3& o) const; };
// FUNCTION: 00bc26e0
bool V3::Near(const V3& o) const {
  float d = x - o.x;
  float ad = (float)fabs((double)d);
  if ((double)ad > (double)g_unlisted8104_eps) goto fail;
  d = z - o.z;
  ad = (float)fabs((double)d);
  if ((double)ad > (double)g_unlisted8104_eps) goto fail;
  d = y - o.y;
  ad = (float)fabs((double)d);
  if ((double)ad > (double)g_unlisted8104_eps) goto fail;
  return true;
fail:
  return false;
}
