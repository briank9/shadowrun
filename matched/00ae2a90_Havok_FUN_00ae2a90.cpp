// STATUS: MATCH
// FLAGS: /O2 /Gy
// FILLER: named references r in mul4_C: x87 operand order
// DOES: [Physics] Sets up a ragdoll joint between two bodies from pivots, twist axes and plane axes given in each body's own space.
// NAME: hkpRagdollConstraintData::setInBodySpace
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4(hkReal s) { (*this)(0) *= s; y *= s; (*this)(2) = (*this)(2) * s; w *= s; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline hkReal lengthSquared3_B() const { return ((*this)(0) * (*this)(0)) + ((*this)(1) * (*this)(1)) + (z * z); }
  __forceinline hkReal lengthInverse3_B() const { hkReal l2 = lengthSquared3_B(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4_B(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3_B() { mul4_B(lengthInverse3_B()); }
  __forceinline void mul4_C(hkReal s) { { hkReal& r = x; r *= s; } { hkReal& r = y; r *= s; } z *= s; (*this)(3) *= s; }  // FILLER: emits nothing, steers x87 operand order
  __forceinline void normalize3_C() { mul4_C(lengthInverse3()); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); x = nx; y = ny; z = nz; w = 0.0f; }
};
struct hkRotation { hkVector4 m_col[3]; __forceinline hkVector4& getColumn(int i) { return m_col[i]; } __forceinline void operator=(const hkRotation& r) { m_col[0] = r.m_col[0]; m_col[1] = r.m_col[1]; m_col[2] = r.m_col[2]; } };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; __forceinline hkRotation& getRotation() { return m_rotation; } __forceinline hkVector4& getTranslation() { return m_translation; } };
struct hkRagdollConstraintData { char pad_00[0x20]; hkTransform m_transformA; hkTransform m_transformB; char pad_a0[0x10]; hkRotation m_targetFrame;
  void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& planeAxisA, const hkVector4& planeAxisB, const hkVector4& twistAxisA, const hkVector4& twistAxisB); };

// FUNCTION: 00ae2a90
void hkRagdollConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& planeAxisA, const hkVector4& planeAxisB, const hkVector4& twistAxisA, const hkVector4& twistAxisB)
{
  { hkVector4& c = m_transformA.m_rotation.getColumn(0); c = twistAxisA; c.normalize3(); }
  m_transformA.m_rotation.getColumn(1) = planeAxisA; m_transformA.m_rotation.getColumn(1).normalize3_B();
  m_transformA.m_rotation.m_col[2].setCross(m_transformA.m_rotation.m_col[0], m_transformA.m_rotation.m_col[1]);
  m_transformA.m_translation = pivotA;
  m_transformB.m_rotation.m_col[0] = twistAxisB; m_transformB.m_rotation.m_col[0].normalize3_C();
  m_transformB.m_rotation.m_col[1] = planeAxisB; m_transformB.m_rotation.m_col[1].normalize3_B();
  { const hkVector4& p = m_transformB.m_rotation.m_col[0]; m_transformB.m_rotation.m_col[2].setCross(p, m_transformB.m_rotation.m_col[1]); }
  m_transformB.m_translation = pivotB;
  m_targetFrame.m_col[0] = m_transformB.m_rotation.m_col[0]; m_targetFrame.m_col[1] = m_transformB.m_rotation.m_col[1]; m_targetFrame.m_col[2] = m_transformB.m_rotation.m_col[2];
}
