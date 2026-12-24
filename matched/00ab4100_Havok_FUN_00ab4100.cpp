// STATUS: 99.7% one x87 operand pair left (fld [esi+24], fmul [esi+30] in the first cross product); padU filler only moves it to another product
// FLAGS: /O2 /Gy
// NAME: Havok_FUN_00ab4100
// NAME: setInBodySpace
// DOES: [Physics] Sets up a joint between two bodies from pivots and axes that are given in each body's own space.
#include <math.h>
typedef float hkReal;
__forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal lsq_0() const { return x * x + y * y + z * z; }
  __forceinline hkReal linv_0() const { const hkReal l2 = lsq_0(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4_0(hkReal s) { x = x * s; { hkReal& r = y; r *= s; } z *= s; w = w * s; }
  __forceinline void normalize3_0() { const hkReal s = linv_0(); mul4_0(s); }
  __forceinline hkReal lsq_1() const { return y * y + x * x + z * z; }
  __forceinline hkReal linv_1() const { hkReal l2 = lsq_1(); hkReal inv; if (l2 != 0.0f) inv = sqrtInverse(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4_1(hkReal s) { { hkReal& r = x; r *= s; } y = y * s; { hkReal& r = z; r *= s; } w = s * w; }
  __forceinline void normalize3_1() { hkReal s = linv_1(); mul4_1(s); }
  __forceinline hkReal lsq_2() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2); }
  __forceinline hkReal linv_2() const { hkReal l2 = lsq_2(); hkReal inv; if (l2 != 0.0f) inv = sqrtInverse(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4_2(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; (*this)(3) *= s; }
  __forceinline void normalize3_2() { mul4_2(linv_2()); }
  __forceinline hkReal lsq_3() const { return x * x + y * y + z * z; }
  __forceinline hkReal linv_3() const { hkReal l2 = lsq_3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4_3(hkReal s) { (*this)(0) *= s; (*this)(1) *= s; z *= s; w *= s; }
  __forceinline void normalize3_3() { const hkReal s = linv_3(); mul4_3(s); }
  __forceinline void setCross_0(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1.z * v2.y; const hkReal ny = v1(2) * v2.x - v1(0) * v2(2); const hkReal nz = v1.x * v2(1) - v1(1) * v2(0); (*this)(0) = nx; (*this)(1) = ny; (*this)(2) = nz; (*this)(3) = 0.0f; }
  __forceinline void setCross_1(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2.y; const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1.y * v2.x; set(nx, ny, nz, 0.0f); }
};
struct hkRotation { hkVector4 m_col[3]; __forceinline hkVector4& getColumn(int i) { return m_col[i]; } };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; __forceinline hkRotation& getRotation() { return m_rotation; } __forceinline hkVector4& getTranslation() { return m_translation; } };
struct hkConstraintData { char pad_00[0x20]; hkTransform m_transformA; hkTransform m_transformB;
  void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpAxisA, const hkVector4& perpAxisB); };

// FUNCTION: 00ab4100
void hkConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpAxisA, const hkVector4& perpAxisB)
{
  hkVector4* const baseA = m_transformA.m_rotation.m_col; hkVector4* const baseB = m_transformB.m_rotation.m_col; hkRotation& rA = m_transformA.m_rotation; hkRotation& rB = m_transformB.m_rotation;
  m_transformA.getTranslation() = pivotA;
  m_transformB.getTranslation() = pivotB;
  m_transformA.m_rotation.m_col[0] = axisA; m_transformA.getRotation().getColumn(0).normalize3_0();
  m_transformA.m_rotation.m_col[1] = perpAxisA; m_transformA.m_rotation.getColumn(1).normalize3_1();
  m_transformA.m_rotation.m_col[2].setCross_0(baseA[0], m_transformA.m_rotation.m_col[1]);
  m_transformB.m_rotation.m_col[0] = axisB; baseB[0].normalize3_2();
  m_transformB.m_rotation.m_col[1] = perpAxisB; m_transformB.m_rotation.m_col[1].normalize3_3();
  m_transformB.m_rotation.m_col[2].setCross_1(m_transformB.m_rotation.m_col[0], m_transformB.m_rotation.m_col[1]);
}
