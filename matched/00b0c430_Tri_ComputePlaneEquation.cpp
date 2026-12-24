// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] For a point and a triangle: stores the point and its offset from the first corner, computes the triangle's unit normal (turned to face along the shape's stored direction) and returns bits telling inside which of the three edges the point lies.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { (*this)(0) = a(0); (*this)(1) = a(1); (*this)(2) = a(2); (*this)(3) = a(3); }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b(3); }
  __forceinline void setNeg4(const hkVector4& a) { (*this)(0) = -a(0); y = -a(1); z = -a(2); w = -a(3); }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { hkReal nx = a.y * b.z - a.z * b.y; hkReal ny = a.z * b(0) - a.x * b.z; hkReal nz = a.x * b.y - a.y * b.x; x = nx; y = ny; (*this)(2) = nz; w = 0.0f; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return x * a.x + ((*this)(1) * a.y) + (*this)(2) * a.z; }
  __forceinline void normalize3() { this->mulS(this->lengthInverse3()); }
  __forceinline int compareLT0() const { return (((*this)(0) < 0.0f) ? 8 : 0) | (((*this)(1) < 0.0f) ? 4 : 0) | (((*this)(2) < 0.0f) ? 2 : 0) | (((*this)(3) < 0.0f) ? 1 : 0); }
  __forceinline void setCrossB(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a.z * b(1); const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a.x * b.y - b.x * a.y; x = nx; y = ny; z = nz; w = 0.0f; }
  __forceinline hkSimdReal dot3B(const hkVector4& a) const { return (x * a.x) + (y * a.y) + ((*this)(2) * a.z); }
  __forceinline void mulS(const hkReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
};
struct FeatureTri { int pad0; unsigned char point, i0, i1, i2; };
struct VertexSpace { char pad_0[0x100]; hkVector4 m_direction; __forceinline const hkVector4& vertex(int i) const { return *(const hkVector4*)((const char*)this + i); } };
struct PlaneResult { hkVector4 m_position, m_difference, m_normal; };
// FUNCTION: 00b0c430
static __declspec(noinline) int Tri_ComputePlaneEquation(const VertexSpace* s, const FeatureTri* t, PlaneResult* out)
{
  const hkVector4* pp = &s->vertex(t->point);
  const hkVector4* pa = &s->vertex(t->i0);
  const hkVector4* pb = &s->vertex(t->i1);
  const hkVector4* pc = &s->vertex(t->i2);
  out->m_position = *pp;
  out->m_difference.setSub4(*pp, *pa);
  hkVector4 ba, ac, cb;
  cb.setSub4(*pc, *pb); ac.setSub4(*pa, *pc); ba.setSub4(*pb, *pa);
  hkVector4 n; n.setCross(cb, ac); n.normalize3();
  hkVector4 dp0, dp1, dp2; dp0.setSub4(*pp, *pb); dp1.setSub4(*pp, *pc); dp2.setSub4(*pp, *pa);
  hkVector4 s0, s1, s2; s0.setCrossB(dp0, cb); s1.setCrossB(dp1, ac); s2.setCrossB(dp2, ba);
  hkVector4 dots;
  dots(0) = s0.dot3(n); dots(1) = s1.dot3(n); dots(2) = s2.dot3(n); dots(3) = s->m_direction.dot3B(n);
  out->m_normal = n;
  int mask = dots.compareLT0();
  if (mask & 1) out->m_normal.setNeg4(n);
  return ~mask & 14;
}
int Caller(const VertexSpace* s, const FeatureTri* t, PlaneResult* out) { return Tri_ComputePlaneEquation(s, t, out) + Tri_ComputePlaneEquation(s, t + 1, out + 1); }
