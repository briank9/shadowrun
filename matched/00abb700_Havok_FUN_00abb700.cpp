// COMPILER: RTM
// STATUS: MATCH
// NAME: hkpHingeConstraintData::setInBodySpace
// NOTE: the code is the plain Havok form. What is not natural only sets x87 operand order, which here depends on the number of names in the
// function: 11 unused references and one self-assign (marked FILLER), and one copy of normalize3 per call (_a0, _a1, _b0, _b1).
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets up a hinge between two bodies from pivots and axes, and builds the two missing perpendicular axes for each body.
#include <math.h>
typedef float hkReal;
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); } __forceinline hkReal fabs(hkReal r) { return hkReal(::fabs(r)); } }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void normalize3_b1() { hkReal s = lengthInverse3(); x *= s; y *= s; hkReal& rz = z; rz *= s; w *= s; }
  __forceinline void normalize3_a1() { hkReal s = lengthInverse3(); hkReal& rx = x; rx *= s; y *= s; z *= s; hkReal& rw = w; rw *= s; }
  __forceinline void normalize3_a0() { hkReal s = lengthInverse3(); hkReal& rx = x; rx *= s; hkReal& ry = y; ry *= s; hkReal& rz = z; rz *= s; w *= s; }
  __forceinline void normalize3_b0() { hkReal r0 = lengthInverse3(); const hkReal s = r0; x *= s; hkReal& ry = y; ry *= s; hkReal& rz = z; rz *= s; hkReal& rw = w; rw *= s; }
  __forceinline void setCross_b(const hkVector4& v1, const hkVector4& v2) { const hkReal& ax = v1.x; const hkReal& az = v1.z; const hkReal& bx = v2.x; const hkReal& by = v2.y; const hkReal nx = v1.y * v2.z - az * by; const hkReal ny = az * bx - ax * v2.z; const hkReal nz = ax * by - v1.y * bx; x = nx; y = ny; z = nz; w = 0; }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
};
struct hkRotation { hkVector4 m_col[3]; hkVector4& getColumn(int i) { return m_col[i]; } };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; hkRotation& getRotation() { return m_rotation; } hkVector4& getTranslation() { return m_translation; } };
struct hkConstraintData {
  char pad_0[0x20];
  hkTransform m_transformA;                           // +0x20
  hkTransform m_transformB;                           // +0x60
  void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB);
};
__forceinline void calculatePerpendicularVector(const hkVector4& vIn, hkVector4& biasedPerpVecOut)
{
  int minIdx = 0;
  int medIdx = 1;
  int maxIdx = 2;
  hkReal a0 = hkMath::fabs(vIn(0));
  hkReal a1 = hkMath::fabs(vIn(1));
  hkReal a2 = hkMath::fabs(vIn(2));
  if (a1 < a0) { a0 = a1; medIdx = 0; minIdx = 1; }
  if (a2 < a0) { maxIdx = minIdx; minIdx = 2; }
  biasedPerpVecOut.setZero4();
  biasedPerpVecOut(medIdx) = vIn(maxIdx);
  biasedPerpVecOut(maxIdx) = -vIn(medIdx);
}

// FUNCTION: 00abb700
void hkConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB)
{
  // FILLER: 11 unused references, x87 operand order and base/index order further down
  const hkReal& p0 = axisA.x;
  const hkReal& p1 = axisA.x;
  const hkReal& p2 = axisA.x;
  const hkReal& p3 = axisA.x;
  const hkReal& p4 = axisA.x;
  const hkReal& p5 = axisA.x;
  const hkReal& p6 = axisA.x;
  const hkReal& p7 = axisA.x;
  const hkReal& p8 = axisA.x;
  const hkReal& p9 = axisA.x;
  const hkReal& p10 = axisA.x;
  m_transformA.getTranslation() = pivotA;
  m_transformB.m_translation = pivotB;
  m_transformA.m_rotation.m_col[0] = axisA;
  m_transformA.m_rotation.m_col[0].normalize3_a0();
  calculatePerpendicularVector(m_transformA.m_rotation.m_col[0], m_transformA.m_rotation.m_col[1]);
  m_transformA.m_rotation.m_col[1].normalize3_a1();
  m_transformA.m_rotation.m_col[2].setCross(m_transformA.m_rotation.m_col[0], m_transformA.m_rotation.m_col[1]);
  m_transformB.m_rotation.getColumn(0) = axisB;
  m_transformB.m_rotation.m_col[0].normalize3_b0();
  calculatePerpendicularVector(m_transformB.m_rotation.m_col[0], m_transformB.m_rotation.m_col[1]);
  m_transformB.m_rotation.m_col[0].y = m_transformB.m_rotation.m_col[0].y; // FILLER: x87 operand order
  m_transformB.m_rotation.m_col[1].normalize3_b1();
  m_transformB.m_rotation.m_col[2].setCross_b(m_transformB.m_rotation.m_col[0], m_transformB.m_rotation.m_col[1]);
}
