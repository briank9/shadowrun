// STATUS: MATCH
// DOES: [Physics] Prepares the solving of one contact point between two bodies: transposed jacobians per body, the 3x3 inverse mass matrix along the contact axes, and its inverse.
// FLAGS: /O2 /Gy /GS-
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v(0); y = v(1); z = v(2); w = v(3); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = 0; y = 0; z = 0; w = 0; }
  __forceinline void add4(const hkVector4& a) { x += a(0); y += a(1); z += a(2); w += a(3); }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal s = rs; set(s * a(0), s * a(1), s * a(2), s * a(3)); }
  // two spellings of the same cross product: the order of the x87 operands depends on them
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b.z - a.z * b(1); const hkReal ny = a.z * b.x - a.x * b.z; const hkReal nz = a(0) * b(1) - a.y * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline void setCrossOf(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
};
__forceinline void swapReal(hkReal& a, hkReal& b) { hkReal t = a; a = b; b = t; }
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkVector4& getColumn(int i) { return *(&m_col0 + i); }
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
  __forceinline hkMatrix3(const hkMatrix3& a) { m_col0 = a.m_col0; m_col1 = a.m_col1; m_col2 = a.m_col2; }
  __forceinline void operator=(const hkMatrix3& a) { m_col0 = a.getColumn(0); m_col1 = a.getColumn(1); m_col2 = a.getColumn(2); }
  __forceinline void add(const hkMatrix3& a) { getColumn(0).add4(a.getColumn(0)); m_col1.add4(a.m_col1); getColumn(2).add4(a.m_col2); }
  __forceinline void transpose();
  __forceinline void setMul(const hkMatrix3& a, const hkMatrix3& b);
};
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v.x; hkReal v1 = v.y; hkReal v2 = v.z;
  (*this)(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
  (*this)(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
  (*this)(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
  (*this)(3) = 0;
}
#define EPS 1.192092896e-07f
__forceinline void hkMatrix3::transpose() {
  swapReal((*this)(0,1), (*this)(1,0));
  swapReal((*this)(0,2), (*this)(2,0));
  swapReal((*this)(1,2), (*this)(2,1));
}
__forceinline void hkMatrix3::setMul(const hkMatrix3& a, const hkMatrix3& b) {
  hkMatrix3 r = a;
  int i = 2;
  do { getColumn(i)._setMul3(r, b.getColumn(i)); } while (--i >= 0);
}
__forceinline void setDiagonalF(hkReal d, hkMatrix3& m) {
  hkVector4 zero; zero.setZero4();
  hkMatrix3& t = m;
  t.getColumn(0) = zero; t.getColumn(1) = zero; t.getColumn(2) = zero;
  hkReal& a = m(0,0); hkReal& b = m(1,1); hkReal& c = m(2,2);
  a = d; b = d; c = d;
}
struct InitInput { hkVector4 m_arm; hkMatrix3 m_invInertia; hkReal m_invMass; };
struct ConstraintInfo { struct Side { hkMatrix3 m_jacT; hkMatrix3 m_invIJac; hkReal m_invMass; hkReal m_mass; } m_side[2]; hkMatrix3 m_axes; hkMatrix3 m_invMass; hkMatrix3 m_mass; };
__forceinline void invertSymmetric(const hkMatrix3& in, hkReal eps, hkMatrix3& out)
{
  hkVector4 r0; r0.setCrossOf(in.getColumn(1), in.getColumn(2));
  hkVector4 r1; r1.setCrossOf(in.getColumn(2), in.getColumn(0));
  hkVector4 r2; r2.setCrossOf(in.getColumn(0), in.getColumn(1));
  hkReal det = in.getColumn(0).dot3(r0);
  const hkReal& e = eps; det += e*e*e;
  const hkSimdReal inv = 1.0f / det;
  out.m_col0.setMul4(inv, r0); out.m_col1.setMul4(inv, r1); out.m_col2.setMul4(inv, r2);
}
// FUNCTION: 00c1bb70
extern "C" void hkSimpleConstraintUtil_InitInfo(const InitInput& bodyA, const InitInput& bodyB, const hkMatrix3& axes, ConstraintInfo& info)
{
  hkReal sum = bodyA.m_invMass + bodyB.m_invMass;
  setDiagonalF(sum, info.m_invMass);
  info.m_axes = axes;
  const InitInput* body = &bodyA;
  int n;
  for (n = 0; n < 2; n++)
  {
    const hkVector4& ax1 = axes.getColumn(1);
    const hkVector4& ax2 = axes.getColumn(2);
    ConstraintInfo::Side& side = info.m_side[n];
    const hkVector4& ax0 = axes.getColumn(0);
    hkMatrix3& jacT = side.m_jacT;
    const hkVector4& arm = body->m_arm;
    side.m_jacT.getColumn(0).setCross(arm, ax0);
    jacT.m_col1.setCross(arm, ax1);
    side.m_jacT.getColumn(2).setCross(arm, ax2);
    { const hkMatrix3& inv1 = body->m_invInertia; side.m_invIJac.setMul(inv1, side.m_jacT); }
    side.m_jacT.transpose();
    hkMatrix3 part;
    part.setMul(jacT, side.m_invIJac);
    { hkMatrix3& im2 = info.m_invMass; im2.add(part); }
    side.m_invMass = body->m_invMass;
    side.m_mass = 1.0f / (side.m_invMass + EPS);
    body = &bodyB;
  }
  invertSymmetric(info.m_invMass, EPS, info.m_mass);
  hkMatrix3& k = info.m_invMass;
  { hkVector4& kc = k.getColumn(0); kc(3) = 1.0f / (kc(0) + EPS); }
  const hkReal lower = k(1,1) * k(2,2) - k(1,2) * k(2,1);
  info.m_invMass(3,1) = 1.0f / (lower + EPS);
}
