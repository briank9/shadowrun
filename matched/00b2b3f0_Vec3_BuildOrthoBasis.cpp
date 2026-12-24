// STATUS: MATCH
// DOES: [Physics] Builds a unit vector perpendicular to the line between two points, choosing a helper axis that is not parallel to it.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return hkReal(::sqrt(r)); }
  __forceinline hkReal fabs(const hkReal& r) { return hkReal(::fabs(r)); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
    __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
    __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2); else inv = 0.0f; return inv; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
};
// FUNCTION: 00b2b3f0
void getPerpendicular(const hkVector4& a, const hkVector4& b, hkVector4& out)
{
  hkVector4 d;
  const double dx = a.x - b.x;
  d.x = (hkReal)dx;
  const double dy = a.y - b.y;
  d(1) = (hkReal)dy;
  d.z = a.z - b.z;
  const hkReal fx = hkMath::fabs((hkReal)dx);
  if (fx < 1e-6f && hkMath::fabs((hkReal)dy) < 1e-6f)
  {
    hkVector4 v; v.set(1.0f, 0.0f, 0.0f, 0.0f);
    out.setCross(d, v);
    out.normalize3();
  }
  else
  {
    d.normalize3();
    hkVector4 v; v.set(0.0f, 1.0f, 0.0f, 0.0f);
    out.setCross(d, v);
    if (out.lengthSquared3() < 1.1920929e-07f)
    {
      hkVector4 u; u.set(0.0f, 0.0f, 1.0f, 0.0f);
      out.setCross(d, u);
    }
    out.normalize3();
  }
}
