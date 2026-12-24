// STATUS: MATCH
// DOES: [Physics] Searches from parameter t along a piecewise linear curve for the point nearest to a given position and returns its parameter.
// NAME: hkLinearParametricCurve::getNearestPoint (Havok 5.1 name for this virtual)
// FLAGS: /O2 /Gy /GS- /EHs-c-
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
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdReal rt) { hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * a(0) + t * b(0); d(1) = s * a(1) + t * b(1); d(2) = s * a(2) + t * b(2); d(3) = s * a(3) + t * b(3); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { this->mul4(this->lengthInverse3()); }
};
template<class T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline T& operator[](int i) { return *(m_data + i); }
  __forceinline const T& operator[](int i) const { return *(m_data + i); }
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
    hkReal num = line.dot3(toPoint); hkReal den = line.lengthSquared3(); u = num / den;
    if (u < 0.0f)
    {
      if (p0 == 0) break;
      p0--; p1--;
      continue;
    }
    hkVector4 toEnd; toEnd.setSub4(nearPoint, m_points[p1]);
    if (toEnd.dot3(line) <= 0.0f) break;
    int p2 = p1 + 1;
    if (p2 >= m_points.getSize()) break;
    hkVector4 next; next.setSub4(m_points[p2], m_points[p1]);
    hkReal alongNext = toEnd.dot3(next);
    if (alongNext > 0.0f)
    {
      p0++; p1++;
      continue;
    }
    line.normalize3(); next.normalize3();
    hkReal alongLine = line.dot3(toEnd);
    if (-next.dot3(toEnd) > alongLine)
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
    int n = m_points.getSize() - 1; hkReal length = hkReal(n);
    if (result < 0.25f) result = getNearestPoint(length - (1.0f - result), nearPoint, pointOnCurve);
    else if (result > length - 0.25) result = getNearestPoint(1.0f - (length - result), nearPoint, pointOnCurve);
  }
  return result;
}
