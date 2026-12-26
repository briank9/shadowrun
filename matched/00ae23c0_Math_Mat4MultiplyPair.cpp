// STATUS: MATCH 100% no filler; one uniform rotation helper, by-value matrix copy through operator=, named output pointers (they set the order of the operands in the first rotation)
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
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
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
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { *this = other; }
  __forceinline void operator=(const hkMatrix3& o) { m_col0 = o.m_col0; m_col1 = o.m_col1; m_col2 = o.m_col2; }
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { const hkVector4* cols = &m_col0; return cols[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
  __forceinline void setMulInverseMul(const hkMatrix3& a, const hkMatrix3& b);
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;

  t(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
  t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
  t(3) = 0;
}

__forceinline void rotateInversePoints(const hkMatrix3& t, const hkVector4* vectorsIn, int numVectors, hkVector4* vectorsOut) {
  const hkMatrix3 unaliased(t);
  hkVector4* out = vectorsOut;
  int i = numVectors - 1;
  do {
    out[i]._setRotatedInverseDir(unaliased, vectorsIn[i]);
  } while (--i >= 0);
}
__forceinline void hkMatrix3::setMulInverseMul(const hkMatrix3& a, const hkMatrix3& b) {
  hkVector4* out = &getColumn(0); rotateInversePoints(a, &b.getColumn(0), 3, out);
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
    frame.m_col0 = twist; frame.m_col0.mul4A(frame.m_col0.lengthInverse3());
    frame.getColumn(1) = plane; frame.getColumn(1).normalize3B();
    frame.m_col2.setCross(frame.m_col0, frame.getColumn(1));
    frameA.setMulInverseMul(a.m_rotation, frame);
    frameB.setMulInverseMul(b.m_rotation, frame);
}
