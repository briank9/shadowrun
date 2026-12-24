// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: Havok_FUN_00aba6c0
// NAME: setInBodySpace
// DOES: [Physics] Sets up a joint between two bodies from pivots and axes that are given in each body's own space.
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4(hkReal rs) { const hkReal s = rs; x *= s; y *= s; (*this)(2) *= s; w *= s; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
};
struct hkRotation { hkVector4 m_col[3]; __forceinline hkVector4& getColumn(int i) { return m_col[i]; } };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; __forceinline hkRotation& getRotation() { return m_rotation; } __forceinline hkVector4& getTranslation() { return m_translation; } };
struct hkConstraintData { char pad_00[0x20]; hkTransform m_transformA; hkTransform m_transformB;
  void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpAxisA, const hkVector4& perpAxisB); };

// FUNCTION: 00aba6c0
void hkConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpAxisA, const hkVector4& perpAxisB)
{
  m_transformA.m_rotation.m_col[0] = axisA; m_transformA.m_rotation.m_col[0].normalize3();
  m_transformA.m_rotation.m_col[1] = perpAxisA; m_transformA.m_rotation.m_col[1].normalize3();
  m_transformA.m_rotation.m_col[2].setCross(axisA, perpAxisA);
  m_transformA.m_translation = pivotA;
  m_transformB.m_rotation.m_col[0] = axisB; m_transformB.m_rotation.m_col[0].normalize3();
  m_transformB.m_rotation.m_col[1] = perpAxisB; m_transformB.m_rotation.m_col[1].normalize3();
  m_transformB.m_rotation.m_col[2].setCross(axisB, perpAxisB);
  m_transformB.m_translation = pivotB;
}
