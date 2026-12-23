// STATUS: 94.3% length exact; left: one address form, the start of the first normalization and one factor of the second
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkLinearParametricCurve::getNearestPoint (Havok 5.1 name for this virtual)
// DOES: [Physics] Searches from parameter t along a piecewise linear curve for the point nearest to a given position and returns its parameter.
// FUNCTION: 00ab92e0
// NOTE: normalize3A and normalize3B are two spellings of one normalization, for the x87 order
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) { hkReal s = 1.0f - t; (*this)(0) = s * a(0) + t * b(0); (*this)(1) = s * a(1) + t * b(1); (*this)(2) = s * a(2) + t * b(2); (*this)(3) = s * a(3) + t * b(3); }
  __forceinline void mul4(hkReal s) { const hkReal r = s; x *= r; y *= r; z *= r; w *= r; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l = lengthSquared3(); hkReal i; if (l != 0.0f) i = 1.0f / sqrtf(l); else i = 0.0f; return i; }
  __forceinline void normalize3A() { hkReal l = lengthSquared3(); hkReal i = (l != 0.0f) ? 1.0f / sqrtf(l) : 0.0f; const double r = i; x *= r; y *= r; z *= r; w *= r; }
  __forceinline void normalize3B() { hkReal l = lengthSquared3(); const hkReal i = lengthInverse3(); const hkReal r = i; x *= r; y *= r; z *= r; w *= r; }
};
template<class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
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
    u = toPoint.dot3(line) / line.lengthSquared3();
    if (u < 0.0f)
    {
      if (p0 == 0) break;
      p0--; p1--;
      continue;
    }
    hkVector4 toEnd; toEnd.setSub4(nearPoint, m_points[p1]);
    if (toEnd.dot3(line) <= 0.0f || p1 + 1 >= m_points.getSize()) break;
      const hkVector4* pts = &m_points[0]; hkVector4 next; next.setSub4(pts[p1 + 1], pts[p1]);
      if (next.dot3(toEnd) > 0.0f)
      {
        p0++; p1++;
        continue;
      }
      line.normalize3A();
      next.normalize3B();
      hkReal d0 = line.dot3(toEnd);
      if (-next.dot3(toEnd) > d0)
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
