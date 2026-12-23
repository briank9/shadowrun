// STATUS: 97.6% length exact; left: x87 operand order in three normalizations
// FLAGS: /O2 /Gy /GS- /EHs-c-
// NAME: hkLinearParametricCurve::getTangent (Havok 5.1 name for this virtual)
// DOES: [Physics] Returns the unit tangent at parameter t on a piecewise linear curve, blending with the neighbouring segment near its ends.
// FUNCTION: 00ab97c0
// NOTE: normalize3A and normalize3B are copies of normalize3; padU (unused reference) and the factor held as double are knobs for the x87 order
#include <math.h>
typedef float hkReal;
extern const float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal u = t; const hkReal v = u; const hkReal s = 1.0f - v; (*this)(0) = s * a(0) + v * b(0); (*this)(1) = s * a(1) + v * b(1); (*this)(2) = s * a(2) + v * b(2); (*this)(3) = s * a(3) + v * b(3); }
  __forceinline void mul4(hkReal s) { const hkReal r = s; x *= r; y *= r; z *= r; w *= r; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l = lengthSquared3(); hkReal i; if (l != 0.0f) i = 1.0f / sqrtf(l); else i = 0.0f; return i; }
  __forceinline void normalize3() { hkReal l = lengthSquared3(); hkReal i; if (l != 0.0f) i = 1.0f / sqrtf(l); else i = 0.0f; x *= i; y *= i; z *= i; w *= i; }
  __forceinline void normalize3A() { padU(); hkReal l = lengthSquared3(); hkReal i; if (l != 0.0f) i = 1.0f / sqrtf(l); else i = 0.0f; x *= i; y *= i; z *= i; w *= i; }
  __forceinline void normalize3B() { hkReal l = lengthSquared3(); hkReal i; if (l != 0.0f) i = 1.0f / sqrtf(l); else i = 0.0f; const double r = i; x *= r; y *= r; z *= r; w *= r; }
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
void hkLinearParametricCurve::getTangent(hkReal t, hkVector4& tangent) const
{
  const hkReal smoothing = m_smoothingFactor;
  const hkReal invSmoothing = 1.0f / smoothing;
  int p0 = hkToInt(t);
  int p1 = p0 + 1;
  if (p1 >= m_points.getSize()) { p1 = m_points.getSize() - 1; p0 = p1 - 1; }
  else if (p0 < 0) { p0 = 0; p1 = 1; }
  tangent.setSub4(m_points[p1], m_points[p0]);
  tangent.normalize3();
  hkReal fromStart = t - p0;
  if (fromStart < smoothing && p0 > 0)
  {
    p1--; p0--;
    hkVector4 prev; prev.setSub4(m_points[p1], m_points[p0]);
    prev.normalize3();
    hkReal w = (smoothing - fromStart) * 0.5 * invSmoothing;
    tangent.setInterpolate4(tangent, prev, w);
    tangent.normalize3A();
  }
  fromStart = p1 - t;
  if (fromStart < smoothing && p1 < m_points.getSize() - 1)
  {
    hkVector4 next; next.setSub4(m_points[p1 + 1], m_points[p0 + 1]);
    next.normalize3();
    hkReal w = (smoothing - fromStart) * 0.5 * invSmoothing;
    tangent.setInterpolate4(tangent, next, w);
    tangent.normalize3B();
  }
}
