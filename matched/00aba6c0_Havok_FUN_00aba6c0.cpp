// STATUS: 99.0% stock setInBodySpace; left: operand order of two z multiplies in normalize3 of the body B columns
// NAME: Havok_FUN_00aba6c0
// FLAGS: /O2 /Gy
// NAME: setInBodySpace
// DOES: [Physics] Sets up a joint between two bodies from pivots and axes that are given in each body's own space.
#include <math.h>
typedef float hkReal;
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); } }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline void mul4(hkReal rs) { const hkReal s = rs; x *= s; (*this)(1) *= s; (*this)(2) *= s; w *= s; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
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
  void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpAxisA, const hkVector4& perpAxisB);
};

// FUNCTION: 00aba6c0
void hkConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpAxisA, const hkVector4& perpAxisB)
{
  m_transformA.m_rotation.m_col[0] = axisA;
  m_transformA.m_rotation.m_col[0].normalize3();
  m_transformA.m_rotation.m_col[1] = perpAxisA;
  m_transformA.m_rotation.m_col[1].normalize3();
  m_transformA.m_rotation.m_col[2].setCross(axisA, perpAxisA);
  m_transformA.getTranslation() = pivotA;
  m_transformB.m_rotation.m_col[0] = axisB;
  m_transformB.m_rotation.m_col[0].normalize3();
  m_transformB.m_rotation.m_col[1] = perpAxisB;
  m_transformB.m_rotation.m_col[1].normalize3();
  m_transformB.m_rotation.m_col[2].setCross(axisB, perpAxisB);
  m_transformB.getTranslation() = pivotB;
}
