// STATUS: 98.1% size exact, 6 masked differences; left: load of the second pointer one instruction late, load order of two multiplies in mul4
// FLAGS: /O2 /Gy
// NOTE: J_() self-joins and the volatile stores of d.x and d.y are matching aids
// DOES: [Physics] Builds a unit vector perpendicular to the line between two points, choosing a helper axis that is not parallel to it.
// FUNCTION: 00b2b3f0
#include <math.h>
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(r)); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { hkVector4& d = *this; hkReal X = a(0) - b(0); hkReal Y = a(1) - b(1); d(0) = X; d(1) = Y; d(2) = a(2) - b(2); d(3) = a(3) - b(3); }
  __forceinline hkReal lengthSquared3A() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3A() const { hkReal l2 = lengthSquared3A(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline hkReal lengthSquared3B() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3B() const { hkReal l2 = lengthSquared3B(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline hkReal lengthSquared3C() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3C() const { hkReal l2 = lengthSquared3C(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline hkReal lengthSquared3D() const { return x * x + y * y + z * z; }
  __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline void mul4A(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3A() { mul4A(lengthInverse3A()); }
  __forceinline void setCrossA(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
  __forceinline void mul4B(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3B() { mul4B(lengthInverse3B()); }
  __forceinline void setCrossB(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
  __forceinline void mul4C(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3C() { mul4C(lengthInverse3C()); }
  __forceinline void setCrossC(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
};
void getPerpendicular(const hkVector4& a, const hkVector4& b, hkVector4& out)
{
  hkVector4 d; const hkReal dx = a.x - b.x; *(volatile hkReal*)&d.x = dx; const hkReal dy = a.y - b.y; *(volatile hkReal*)&d.y = dy; d.z = a.z - b.z;
  if (hkMath::fabs(dx) < 1e-6f && hkMath::fabs(dy) < 1e-6f)
  {
    hkVector4 v; v.set(1.0f, 0.0f, 0.0f, 0.0f);
    out.setCrossA(d, v);
    out.normalize3A();
  }
  else
  {
    d.normalize3B();
    hkVector4 v; v.set(0.0f, 0.0f, 1.0f, 0.0f);
    v.set(0.0f, 1.0f, 0.0f, 0.0f);
    out.setCrossB(d, v);
    if (out.lengthSquared3D() < 1.1920929e-07f)
    {
      hkVector4 u; u.set(0.0f, 0.0f, 1.0f, 0.0f);
      out.setCrossC(d, u);
    }
    out.normalize3C();
  }
}
