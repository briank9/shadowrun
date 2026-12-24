// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the separating plane of two line segments: the unit cross product of their directions on the side of a given normal, or that normal itself when they are nearly parallel; also returns the closest point.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return hkReal(::sqrt(r)); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { (*this)(0) = a.x; (*this)(1) = a.y; (*this)(2) = a.z; (*this)(3) = a.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b(0); y = a.y + b(1); z = a.z + b(2); w = a.w + b(3); }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) * b(0); (*this)(1) = a(1) * b(1); (*this)(2) = a(2) * b(2); (*this)(3) = a(3) * b(3); }
  __forceinline void mulS(double rs) { for (int i = 0; i < 4; i++) { hkReal& c = (*this)(i); c *= rs; } }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a.y * b.z - a.z * b.y; const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a.x * b.y - a.y * b.x; x = nx; y = ny; z = nz; w = 0.0f; }
  __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkSimdReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { this->mulS(this->lengthInverse3()); }
};
struct ClosestResult { hkVector4 m_closestPointA; hkVector4 m_closestAminusClosestB; hkReal m_distanceSquared; };
int closestLineSegLineSeg(const hkVector4& A, const hkVector4& dA, const hkVector4& B, const hkVector4& dB, ClosestResult& r);
// FUNCTION: 00b061f0
static __declspec(noinline) void Tri_ComputeNormalAndSign(const hkVector4* A, const hkVector4* B, hkVector4& plane, const hkVector4& defNormal, hkVector4& out)
{
  hkVector4 dA; dA.setSub4(A[1], A[0]); hkVector4 dB; dB.setSub4(B[1], B[0]);
  ClosestResult res;
  closestLineSegLineSeg(A[0], dA, B[0], dB, res);
  plane.setCross(dA, dB);
  hkVector4 a2; a2.setMul4(dA, dA); hkVector4 b2; b2.setMul4(dB, dB); hkVector4 s; s.setAdd4(a2, b2); const hkReal l = s.horizontalAdd3();
  if (plane.lengthSquared3() * (double)0.001f > l * l) {
    if (plane.dot3(defNormal) < 0.0f) plane.setNeg4(plane);
    plane.normalize3();
  } else plane = defNormal;
  hkVector4 d; d.setSub4(A[0], B[0]); hkReal dist = d.dot3(plane);
  out = res.m_closestPointA;
  plane(3) = dist;
}
void Caller(const hkVector4* A, const hkVector4* B, hkVector4& plane, const hkVector4& n, hkVector4& out) { Tri_ComputeNormalAndSign(A, B, plane, n, out); }
