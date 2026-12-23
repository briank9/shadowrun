// STATUS: MATCH
// FLAGS: /O2 /Gy
// NOTE: the unused references zu0 to zu0 emit no code; their number sets the x87 load order
// DOES: [Physics] Sets up a hinge between two bodies: stores each body's normalized axis and perpendicular axis and their cross product.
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
  hkRotation m_aFrame;                                // +0x20
  hkRotation m_bFrame;                                // +0x50
  void setInBodySpace(const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpAxisA, const hkVector4& perpAxisB);
};

// FUNCTION: 00abb110
extern float g_unusedReal;
void hkConstraintData::setInBodySpace(const hkVector4& axisA, const hkVector4& axisB, const hkVector4& perpAxisA, const hkVector4& perpAxisB)
{ const float& zu0 = g_unusedReal;
  m_aFrame.m_col[0] = axisA;
  m_aFrame.m_col[0].normalize3();
  m_aFrame.m_col[1] = perpAxisA;
  m_aFrame.m_col[1].normalize3();
  m_aFrame.m_col[2].setCross(axisA, perpAxisA);
  m_bFrame.m_col[0] = axisB;
  m_bFrame.m_col[0].normalize3();
  m_bFrame.m_col[1] = perpAxisB;
  m_bFrame.m_col[1].normalize3();
  m_bFrame.m_col[2].setCross(axisB, perpAxisB);
}
