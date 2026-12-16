// STATUS: 93.8% identity joins J_ on: v1.z * v2.x - v1.x * v2.z, c.dot3(e); left: 006 sub esp, 0x2c | ff6 sub esp, 0x4c
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FLAGS: /O2 /Gy
#include <math.h>

typedef float hkReal;
namespace hkMath {
  inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}
float Math_Atan2Approx(float y, float x);   // 0xb3f3d0

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  hkVector4(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  void mul4(hkReal s) { const hkReal t = s; x = t * x; y = t * y; z = t * z; w = t * w; }
  hkReal lengthSquared3() const { return (x * x + y * y) + z * z; }
  hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1.y * v2.z - v1.z * v2.y;
    const hkReal ny = J_(v1.z * v2.x - v1.x * v2.z);
    const hkReal nz = v1.x * v2.y - v1.y * v2.x;
    set(nx, ny, nz, 0.0f);
  }
};

// FUNCTION: 00bf1ff0
void Quat_NormalizeBlendAngle(const hkVector4& a, const hkVector4& b, const hkVector4& c, const hkVector4& d,
                              hkVector4& out, hkReal& angle)
{
  hkVector4 t;
  t.setAdd4(a, b);
  hkReal len = hkMath::sqrt(t.lengthSquared3());
  if (len > 1e-16f) {
    t.mul4(1.0f / len);
  } else {
    t = b;
  }
  hkVector4 cr;
  cr.setCross(t, d);
  hkVector4 e;
  e.setCross(cr, t);
  hkReal sn = c.dot3(cr);
  hkReal cs = J_(c.dot3(e));
  angle = Math_Atan2Approx(sn, cs);
  out = t;
}
