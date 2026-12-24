// STATUS: 99.1% left: base/index order of three [eax+ecx] operands in next = points[p1+1] - points[p1], one x87 operand pair
// DOES: [Physics] Searches from parameter t along a piecewise linear curve for the point nearest to a given position and returns its parameter.
// NAME: hkLinearParametricCurve::getNearestPoint (Havok 5.1 name for this virtual)
// NOTE: helpers with a letter at the end (setSub4B, setSub4C, normalize3N) repeat the plain one with other component accessors, for the x87 operand order at one call
// FLAGS: /O2 /Gy /GS- /EHs-c-
#include <math.h>
namespace hkMath {
    __forceinline float sqrt(float r) { return sqrtf(r); }
    __forceinline float sqrtInverse(float r) { return 1.0f / sqrtf(r); }
}
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(hkReal r) : m_real(r) {}
    __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a(1) - b.y; (*this)(2) = a(2) - b.z; w = a.w - b.w; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; (*this)(1) = (*this)(1) - a(1); (*this)(2) -= a(2); (*this)(3) = (*this)(3) - a(3); }
    __forceinline void mul4(hkReal rs) { const hkReal r = hkReal(rs); x *= r; (*this)(1) *= r; z *= r; w *= r; }
    __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a(2)); }
    __forceinline hkSimdReal lengthSquared3() const { return dot3(*this); }
    __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, const hkSimdReal& rs) { const hkReal t = hkReal(rs); const hkReal s = 1.0f - t; (*this)(0) = s * a(0) + t * b(0); y = s * a.y + t * b.y; (*this)(2) = s * a.z + t * b.z; (*this)(3) = s * a(3) + t * b(3); }
    __forceinline void mul4N(hkReal rs) { const hkReal r = hkReal(rs); x *= r; y *= r; z *= r; w *= r; }
    __forceinline void setSub4C(const hkVector4& a, const hkVector4& b) { x = a.x - b(0); y = a.y - b(1); (*this)(2) = a.z - b(2); w = a(3) - b(3); }
    __forceinline void setSub4B(const hkVector4& a, const hkVector4& b) { (*this)(0) = a.x - b.x; (*this)(1) = a(1) - b.y; z = a.z - b(2); w = a(3) - b(3); }
    __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = lengthSquared3(); if (l2 != 0.0f) return hkMath::sqrtInverse(l2); return 0.0f; }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void normalize3N() { mul4N(lengthInverse3()); }
};
template<class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline T& operator[](int i) { return *(m_data + i); }
  __forceinline const T& operator[](int i) const { return *(m_data + i); }
  __forceinline const T* begin() const { return m_data; }
  __forceinline int getSize() const { return m_size; }
};
int __cdecl hkToInt(hkReal t); // 00b3f340
struct hkLinearParametricCurve {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual hkReal getNearestPoint(hkReal t, const hkVector4& nearPoint, hkVector4& pointOnCurve) const;
  virtual void getTangent(hkReal t, hkVector4& tangent) const;
  int m_pad4;
  hkReal m_smoothingFactor; // 0x08
  bool m_closedLoop; // 0x0c
  hkReal m_dirNotParallelToTangentAlongWholePath[4]; // 0x10
  hkArray<hkVector4> m_points; // 0x20
};
// FUNCTION: 00ab92e0
hkReal hkLinearParametricCurve::getNearestPoint(hkReal t, const hkVector4& nearPoint, hkVector4& pointOnCurve) const
{
  if (t < 0.0f) t = 0.0f;
  int p0 = hkToInt(t);
  int p1 = p0 + 1;
  if (p1 >= m_points.getSize()) { p1 = m_points.getSize() - 1; p0 = p1 - 1; }
  hkReal u;
  while (1)
  {
    hkVector4 line; line.setSub4(m_points[p1], m_points[p0]);
    hkVector4 toPoint; toPoint.setSub4(nearPoint, m_points[p0]);
    u = line.dot3(toPoint) / line.lengthSquared3();
    if (u < 0.0f)
    {
      if (p0 == 0) break;
      p0--; p1--;
      continue;
    }
    hkVector4 toEnd; toEnd(0) = nearPoint(0) - m_points[p1](0); toEnd(1) = nearPoint(1) - m_points[p1](1); toEnd(2) = nearPoint(2) - m_points[p1](2); toEnd(3) = nearPoint(3) - m_points[p1](3);
    if (toEnd.dot3(line) <= 0.0f || p1 + 1 >= m_points.getSize()) break;
      const hkVector4* pts = &m_points[0]; hkVector4 next; next.setSub4C(pts[p1 + 1], pts[p1]);
      if (toEnd.dot3(next) > 0.0f)
      {
        p0++; p1++;
        continue;
      }
      line.normalize3(); next.normalize3N();
      hkReal d0 = line.dot3(toEnd); if (-next.dot3(toEnd) > d0)
      {
        u = 0.99f;
      }
      else
      {
        p0++; p1++;
        u = 0.01f;
      }
    break;
  }
  hkReal result = p0 + u;
  pointOnCurve.setInterpolate4(m_points[p0], m_points[p1], u);
  if (m_closedLoop)
  {
    hkReal length = hkReal(m_points.getSize() - 1);
    if (result < 0.25f) result = getNearestPoint(length - (1.0f - result), nearPoint, pointOnCurve);
    else if (result > length - 0.25) result = getNearestPoint(1.0f - (length - result), nearPoint, pointOnCurve);
  }
  return result;
}
