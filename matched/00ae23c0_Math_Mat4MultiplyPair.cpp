// STATUS: 90.7% exact length; left: 12 rows, all in the first row of the first inverse rotation, where the original loads v1 first
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a common constraint frame from a twist and a plane axis and stores it in the space of each of the two bodies.
#include <math.h>
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkMatrix3; struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline hkReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = dot3(*this); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void mul4A(const hkReal rs) { for (int i = 0; i < 4; i++) { hkReal& c = (*this)(i); c *= rs; } }
  __forceinline void normalize3A() { mul4A(lengthInverse3()); }
  __forceinline void mul4B(const hkReal rs) { x *= rs; y *= rs; z *= rs; w *= rs; }
  __forceinline void normalize3B() { const hkReal i = lengthInverse3(); mul4B(i); }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { hkReal nx = b.z * a.y - a.z * b.y; hkReal ny = a.z * b.x - a(0) * b.z; hkReal nz = a.x * b.y - a.y * b.x; set(nx, ny, nz, 0.0f); }
  __forceinline void _setRotatedInverseDirA(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
  __forceinline void setMulInverseMulA(const hkMatrix3& a, const hkMatrix3& b);
  __forceinline void setMulInverseMul(const hkMatrix3& a, const hkMatrix3& b);
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  
#define t (*this)

  t(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
  t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t(2) = r(1,2)*v1 + r(0,2)*v0 + r(2,2)*v2;
  t(3) = 0;
}
#undef t

__forceinline void hkVector4::_setRotatedInverseDirA(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(1,0)*v1 + r(0,0)*v0 + r(2,0)*v2;
  t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
  t(3) = 0;
}
#undef t
__forceinline void rotateInversePointsA(const hkMatrix3& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut) {
  hkMatrix3 unaliased = t;
  int i = numVectors - 1;
  do {
    vectorsOut[i]._setRotatedInverseDirA(unaliased, vectorsIn[i]);
  } while (--i >= 0);
}
__forceinline void hkMatrix3::setMulInverseMulA(const hkMatrix3& a, const hkMatrix3& b) {
  rotateInversePointsA(a, &b.getColumn(0), 3, &getColumn(0));
}
__forceinline void rotateInversePoints(const hkMatrix3& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut) {
  hkMatrix3 unaliased = t;
  int i = numVectors - 1;
  do {
    vectorsOut[i]._setRotatedInverseDir(unaliased, vectorsIn[i]);
  } while (--i >= 0);
}
__forceinline void hkMatrix3::setMulInverseMul(const hkMatrix3& a, const hkMatrix3& b) {
  rotateInversePoints(a, &b.getColumn(0), 3, &getColumn(0));
}
struct hkRotation : public hkMatrix3 { };
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
};
struct RagdollLimitsData {
    char pad[0x20];
    hkRotation frameA;
    hkRotation frameB;
    void Math_Mat4MultiplyPair(const hkTransform& a, const hkTransform& b, const hkVector4& twist, const hkVector4& plane);
};
// FUNCTION: 00ae23c0
void RagdollLimitsData::Math_Mat4MultiplyPair(const hkTransform& a, const hkTransform& b, const hkVector4& twist, const hkVector4& plane)
{
    // Build a common world-space frame, then express it in each body's coordinates.
    hkMatrix3 frame;
    
#define c0 frame.m_col0
#define c2 frame.m_col2
    hkVector4& c1 = frame.m_col1;
    c0 = twist; c0.mul4A(c0.lengthInverse3());
    c1 = plane; c1.normalize3B();
    c2.setCross(c0, c1);
    frameA.setMulInverseMulA(a.m_rotation, frame);
    frameB.setMulInverseMul(b.m_rotation, frame);
}
