// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: Havok_FUN_00ab4100
// NAME: setInBodySpace
// DOES: [Physics] Sets up a joint between two bodies from pivots and axes that are given in each body's own space.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal lengthInverse3() const { hkReal l2 = (x * x) + (y * y) + (z * z); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize3() { this->mul4(this->lengthInverse3()); }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkRotation : hkMatrix3 { __forceinline hkRotation() {} void set(const hkQuaternion& q); };
struct hkTransform {
  hkRotation m_rotation; hkVector4 m_translation;
  __forceinline hkVector4& getTranslation() { return m_translation; }
  __forceinline hkVector4& getColumn(int i) { return m_rotation.getColumn(i); }
  __forceinline const hkVector4& getTranslation() const { return m_translation; }
  __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
  __forceinline hkReal& operator()(int r, int c) { return m_rotation(r, c); }
  __forceinline const hkReal& operator()(int r, int c) const { return m_rotation(r, c); }
};
struct hkConstraintData { char pad[0x20]; hkTransform m_transformA, m_transformB; void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpA, const hkVector4& perpB); };
// FUNCTION: 00ab4100
void hkConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpA, const hkVector4& perpB)
{
  m_transformA.getTranslation() = pivotA; m_transformB.getTranslation() = pivotB;
  hkVector4* baseA = &m_transformA.getColumn(0); baseA[0] = axisA; baseA[0].normalize3(); baseA[1] = perpA; baseA[1].normalize3(); baseA[2].setCross(baseA[0], baseA[1]);
  hkVector4* baseB = &m_transformB.getColumn(0); baseB[0] = axisB; baseB[0].normalize3(); baseB[1] = perpB; baseB[1].normalize3(); baseB[2].setCross(baseB[0], baseB[1]);
}
