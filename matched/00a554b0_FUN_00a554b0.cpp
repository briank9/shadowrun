// STATUS: MATCH
// DOES: [Physics] Rotates an axis by a table angle around a second axis, then removes the part of a vector outside the plane of both and normalizes it.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a(0) + b(0); y = a(1) + b(1); z = a(2) + b(2); w = a(3) + b(3); }
  __forceinline void setMulS(hkSimdReal rs, const hkVector4& a) { hkReal s = hkReal(rs); x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline void mulS(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); (*this)(0) = nx; y = ny; (*this)(2) = nz; (*this)(3) = 0.0f; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return x * a(0) + y * a(1) + z * a(2); }
  __forceinline void normalize3() { this->mulS(this->lengthInverse3()); }
  __forceinline void normalize4() { this->mulS(this->lengthInverse4()); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline hkSimdReal lengthInverse4() const { hkReal l2 = (x * x) + (y * y) + (z * z) + (w * w); return l2 ? hkMath::sqrtInverse(l2) : 0; }
};
extern hkReal g_table[][6];
__forceinline void rotateAxis(const hkVector4& a, const hkVector4& b, int i, int j, hkVector4& out)
{
  hkVector4 cross; cross.setCross(b, a);
  const hkReal* row = g_table[i]; const hkReal& c = row[j]; const hkReal& s = row[j + 1];
  hkVector4 t1; t1.setMulS(c, a);
  hkVector4 t2; t2.setMulS(s, cross);
  // FILLER: no code, puts t1.x before t2.x in the sum below
  t2.x = t2.x;
  out.setAdd4(t1, t2);
  out.normalize3();
}
__forceinline void project(const hkVector4& r, const hkVector4& b, hkVector4& v)
{
  hkVector4 p2; p2.setMulS(r.dot3(v), r);
  hkVector4 p1; p1.setMulS(b.dot3(v), b);
  v.setAdd4(p1, p2);
  v.normalize4();
}
// FUNCTION: 00a554b0
void projectOnRotatedPlane(const hkVector4& a, const hkVector4& b, int i, int j, hkVector4& v)
{
  hkVector4 r;
  hkVector4 r0; rotateAxis(a, b, i, j, r0);
  r = r0;
  project(r, b, v);
}
