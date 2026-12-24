// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Computes the sphere through four points (the circumsphere of a tetrahedron), with its radius grown by a margin.
#include <math.h>
typedef float hkReal;
struct hkSimdReal {
  hkReal m_real;
  __forceinline hkSimdReal() {}
  __forceinline hkSimdReal(hkReal r) : m_real(r) {}
  __forceinline operator hkReal() const { return m_real; }
};
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return hkReal(::sqrt(r)); } __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); } }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b(0); y = a.y - b.y; z = a.z - b.z; (*this)(3) = a.w - b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setZero4() { (*this)(0) = (*this)(1) = (*this)(2) = (*this)(3) = 0.0f; }
  __forceinline void addMul4(const hkReal& rs, const hkVector4& a) { const hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt(lengthSquared3()); }
};

// FUNCTION: 00ae5a50
static __declspec(noinline) hkVector4& computeSphere(hkVector4& out, const hkVector4& p0, const hkVector4& a, const hkVector4& b, const hkVector4& c, float r)
{
  hkVector4 d1; d1.setSub4(a, p0);
  hkVector4 d2; d2.setSub4(b, p0);
  hkVector4 d3; d3.setSub4(c, p0);
  hkVector4 sum; sum.setZero4();
  hkVector4 t;
  t.setCross(d1, d2);
  double l3 = d3.lengthSquared3();
  sum.addMul4(l3, t);
  t.setCross(d3, d1);
  double l2 = d2.lengthSquared3();
  sum.addMul4(l2, t);
  t.setCross(d2, d3);
  double l1 = d1.lengthSquared3();
  sum.addMul4(l1, t);
  float det = d1(0) * (d2(1) * d3(2) - d2(2) * d3(1)) - d1(1) * (d2(0) * d3(2) - d2(2) * d3(0)) + d1(2) * (d2(0) * d3(1) - d2(1) * d3(0));
  double inv = 0.5 / det;
  sum.mul4(inv);
  hkVector4 cen; cen.setAdd4(sum, p0);
  out.set(cen(0), cen(1), cen(2), cen(3));
  out(3) = sum.length3() + r;
  return out;
}
hkVector4* Caller(hkVector4* o, hkVector4* p, hkVector4* a, hkVector4* b, hkVector4* c, float r) {
  return &computeSphere(*o, *p, *a, *b, *c, r);
}
