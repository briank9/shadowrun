// STATUS: 99.2% left: x87 operand order of one product (a.x*b.y) in the second cross product
// FLAGS: /O2 /Gy
// DOES: [Physics] Convex hull helper: computes the point where three planes meet and stores it with the three plane numbers, the first two sorted; returns 1 when the planes have no single common point.
// NAME: hkpPlaneEquationUtil::findTriPlaneIntersectionPoint
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { hkReal nx = a.y * b.z - a.z * b.y; hkReal ny = a.z * b.x - a.x * b.z; hkReal nz = a.x * b.y - a.y * b.x; set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setTransformedInversePos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setRotatedInverseDir(const hkRotation& r, const hkVector4& v);
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkQuaternion { hkVector4 m_vec;  };
struct hkRotation : hkMatrix3 { __forceinline hkRotation() {} void set(const hkQuaternion& q); };
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
  t(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
  t(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
  t(3) = 0;
}
struct hkTransform {
  hkRotation m_rotation; hkVector4 m_translation;
  __forceinline const hkReal& operator()(int r, int c) const { return m_rotation(r, c); }
};
__forceinline void hkVector4::_setTransformedPos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& d = *this;
  d(0) = t(0,0) * v0 + t(0,1) * v1 + t(0,2) * v2 + t(0,3);
  d(1) = t(1,0) * v0 + t(1,1) * v1 + t(1,2) * v2 + t(1,3);
  d(2) = t(2,0) * v0 + t(2,1) * v1 + t(2,2) * v2 + t(2,3);
  d(3) = 0;
}
__forceinline void hkVector4::_setTransformedInversePos(const hkTransform& t, const hkVector4& v) {
  hkReal v0 = v(0) - t(0,3); hkReal v1 = v(1) - t(1,3); hkReal v2 = v(2) - t(2,3); hkVector4& d = *this;
  d(0) = t(0,0) * v0 + t(1,0) * v1 + t(2,0) * v2;
  d(1) = t(0,1) * v0 + t(1,1) * v1 + t(2,1) * v2;
  d(2) = t(0,2) * v0 + t(1,2) * v1 + t(2,2) * v2;
  d(3) = 0.0f;
}
__forceinline void hkVector4::_setRotatedInverseDir(const hkRotation& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(1,0) * v1 + r(2,0) * v2;
  t(1) = r(0,1) * v0 + r(1,1) * v1 + r(2,1) * v2;
  t(2) = r(0,2) * v0 + r(1,2) * v1 + r(2,2) * v2;
  t(3) = 0;
}

template<class T> struct hkArray { T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline T& operator[](int i) { return m_data[i]; } __forceinline const T& operator[](int i) const { return m_data[i]; } };
template<class T> __forceinline void hkSwap(T& a, T& b) { T t = a; a = b; b = t; }
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct IntersectionPoint { hkVector4 m_location; int m_planeA; int m_planeB; int m_planeC;
  __forceinline void sort() { if (m_planeA > m_planeB) hkSwap(m_planeA, m_planeB); } };
// FUNCTION: 00b28f10
hkResult Geom_RayTriangleIntersect(const hkArray<hkVector4>& planeEquations, int planeAIndex, int planeBIndex, int planeCIndex, IntersectionPoint& intersectionPointOut)
{
  hkMatrix3 m;
  m.getColumn(0).setCross(planeEquations[planeBIndex], planeEquations[planeCIndex]);
  m.getColumn(1).setCross(planeEquations[planeCIndex], planeEquations[planeAIndex]);
  m.getColumn(2).setCross(planeEquations[planeAIndex], planeEquations[planeBIndex]);
  hkReal determinant = planeEquations[planeAIndex].dot3(m.getColumn(0));
  hkReal absDet = hkMath::fabs(determinant);
  if (absDet < 1.1920929e-07f) return HK_FAILURE;
  hkVector4 d;
  d(0) = -planeEquations[planeAIndex](3);
  d(1) = -planeEquations[planeBIndex](3);
  d(2) = -planeEquations[planeCIndex](3);
  hkReal inv = 1.0f / determinant;
  intersectionPointOut.m_location._setMul3(m, d);
  intersectionPointOut.m_location.mul4(inv);
  intersectionPointOut.m_planeA = planeAIndex;
  intersectionPointOut.m_planeB = planeBIndex;
  intersectionPointOut.m_planeC = planeCIndex;
  intersectionPointOut.sort();
  return HK_SUCCESS;
}
