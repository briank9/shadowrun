// STATUS: MATCH
// FILLER: named references r in mul4 and mul4_B: x87 operand order
// DOES: [Physics] Sets up the two reference frames of a joint from two axes per body and builds the missing third axis of each frame.
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + (*this)(2) * (*this)(2); }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; { hkReal& r = w; r *= s; } }  // FILLER: emits nothing, steers x87 operand order
  __forceinline void normalize3() { hkReal s = lengthInverse3(); mul4(s); }
  __forceinline hkReal lengthSquared3_B() const { return (x * x) + (y * y) + z * z; }
  __forceinline hkReal lengthInverse3_B() const { hkReal l2 = lengthSquared3_B(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4_B(const hkReal& rs) { const hkReal s = rs; { hkReal& r = x; r = s * r; } y *= s; z *= s; w *= s; }  // FILLER: emits nothing, steers x87 operand order
  __forceinline void normalize3_B() { mul4_B(lengthInverse3_B()); }
  __forceinline void mul4_C(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3_C() { mul4_C(lengthInverse3()); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
};
struct hkRotation { hkVector4 m_col[3]; __forceinline hkVector4& getColumn(int i) { return m_col[i]; } };
struct Obj_00ae2040 { char pad0[0x20]; hkRotation m_rA; hkRotation m_rB;
  void setFrames(const hkVector4& a, const hkVector4& b, const hkVector4& c, const hkVector4& d); };

// FUNCTION: 00ae2040
void Obj_00ae2040::setFrames(const hkVector4& a, const hkVector4& b, const hkVector4& c, const hkVector4& d)
{
  m_rA.m_col[0] = c; m_rA.m_col[0].normalize3();
  m_rA.m_col[1] = a; m_rA.m_col[1].normalize3_B();
  m_rA.m_col[2].setCross(m_rA.m_col[0], m_rA.m_col[1]);
  m_rB.m_col[0] = d; m_rB.m_col[0].normalize3_C();
  m_rB.m_col[1] = b; m_rB.m_col[1].normalize3_B();
  m_rB.m_col[2].setCross(m_rB.m_col[0], m_rB.m_col[1]);
}
