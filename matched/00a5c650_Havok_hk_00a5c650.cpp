// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkAabbUtil::calcAabb
// DOES: [Physics] Computes the axis-aligned bounding box of a rotated box: rotates the half extents by the transform, takes absolute values, adds the tolerance, and places the result around the transformed centre.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
}
struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { (*this)(0) = a.x; (*this)(1) = a.y; (*this)(2) = a.z; (*this)(3) = a.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a(0) + b.x; y = a(1) + b.y; (*this)(2) = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const hkVector4& a) { (*this)(0) += a.x; (*this)(1) += a.y; z += a(2); (*this)(3) += a.w; }
  __forceinline void setMulS(hkSimdReal rs, const hkVector4& a) { for (int i = 0; i < 4; i++) (*this)(i) = rs * a(i); }
  __forceinline void setNeg4(const hkVector4& a) { (*this)(0) = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setAbs4(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); w = hkMath::fabs(a.w); }
  __forceinline void addAll(hkSimdReal rs) { hkReal s = hkReal(rs); x += s; y += s; z += s; w += s; }
  __forceinline void setMulSB(const hkReal rs, const hkVector4& a) { const hkReal& s = rs; (*this)(0) = s * a(0); (*this)(1) = s * a(1); (*this)(2) = s * a(2); (*this)(3) = s * a(3); }
  __forceinline void setMulSC(hkSimdReal rs, const hkVector4& a) { hkReal s = hkReal(rs); x = s * a.x; y = s * a.y; z = a.z * s; w = s * a.w; }
  void setTransformedPos(const hkTransform& a, const hkVector4& b);
};
struct hkRotation { hkVector4 m_col0, m_col1, m_col2; __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; } };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; __forceinline const hkRotation& getRotation() const { return m_rotation; } __forceinline const hkVector4& getTranslation() const { return m_translation; } };
struct hkAabb { hkVector4 m_min, m_max; };
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& b)
{
  const hkRotation& a = t.getRotation();
  const hkVector4& tr = t.getTranslation();
  const hkReal b0 = b(0), b1 = b(1), b2 = b(2);
  const hkReal v0 = (a.getColumn(0)(0)*b0) + (a.getColumn(1)(0)*b1) + (a.getColumn(2)(0)*b2) + tr(0);
  const hkReal v1 = (a.getColumn(0)(1)*b0) + (a.getColumn(1)(1)*b1) + (a.getColumn(2)(1)*b2) + tr(1);
  const hkReal v2 = (a.getColumn(0)(2)*b0) + (a.getColumn(1)(2)*b1) + (a.getColumn(2)(2)*b2) + tr(2);
  x = v0; y = v1; z = v2; w = 0.0f;
}
// FUNCTION: 00a5c650
void __cdecl hk_00a5c650(const hkTransform& t, const hkVector4& halfExtents, const hkVector4& center, hkReal tolerance, hkAabb& out)
{
  hkVector4 e0, e1, e2;
  hkReal h0 = halfExtents(0); hkReal h1 = halfExtents(1); hkReal h2 = halfExtents(2);
  e0.setMulS(h0, t.getRotation().getColumn(0));
  e1.setMulSB(h1, t.m_rotation.m_col1);
  e2.setMulSC(h2, t.getRotation().getColumn(2));
  e0.setAbs4(e0); e1.setAbs4(e1); e2.setAbs4(e2);
  { const hkReal& tol = tolerance; e2.addAll(tol); }
  hkVector4 ext; ext.setAdd4(e1, e0); ext.add4(e2);
  hkVector4 nExt; nExt.setNeg4(ext);
  hkVector4 c; c.setTransformedPos(t, center);
  ext.add4(c); nExt.add4(c);
  out.m_max = ext; out.m_min = nExt;
}
