// STATUS: PARTIAL 98.9%, exact length, 10 wrong rows (before 97.2% and 20), no filler; left: operand order of 3 x87 products and 1 sum, and two x87 register numbers in the first setMul; notes in matched/scratch/hard_phys40/notes.md
// DOES: [Physics] Prepares the solving of one contact point between two bodies: transposed jacobians per body, the 3x3 inverse mass matrix along the contact axes, and its inverse.
// FLAGS: /O2 /Gy /GS-
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { (*this)(0) = (*this)(1) = (*this)(2) = (*this)(3) = 0; }
  __forceinline void add4(const hkVector4& a) { x += a(0); y += a(1); z += a(2); w += a(3); }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal s = hkReal(rs); x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  // two spellings of the same cross product: the order of the x87 operands depends on them
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b.x - a.x * b(2); const hkReal nz = a(0) * b(1) - a(1) * b.x; set(nx, ny, nz, 0.0f); }
  __forceinline void setCrossOf(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkVector4& getColumn(int i) { return *(&m_col0 + i); }
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline hkReal& operator()(int r, int c) { return (&m_col0)[c](r); }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
  __forceinline hkMatrix3(const hkMatrix3& a) { m_col0 = a.m_col0; m_col1 = a.m_col1; m_col2 = a.m_col2; }
  __forceinline void operator=(const hkMatrix3& a) { m_col0 = a.getColumn(0); m_col1 = a.getColumn(1); m_col2 = a.getColumn(2); }
  __forceinline void add(const hkMatrix3& a) { getColumn(0).add4(a.getColumn(0)); getColumn(1).add4(a.getColumn(1)); getColumn(2).add4(a.getColumn(2)); }
  __forceinline void transpose();
  __forceinline void setMul(const hkMatrix3& a, const hkMatrix3& b);
};
struct hkQuaternion { hkVector4 m_vec;  };
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
  t(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
  t(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
  t(3) = 0;
}
#define EPS 1.192092896e-07f
__forceinline void hkMatrix3::transpose() { hkMatrix3& t = *this; { hkReal tmp = t(0,1); t(0,1) = t(1,0); t(1,0) = tmp; } { hkReal tmp = t(0,2); t(0,2) = t(2,0); t(2,0) = tmp; } { hkReal tmp = t(1,2); t(1,2) = t(2,1); t(2,1) = tmp; } }
__forceinline void hkMatrix3::setMul(const hkMatrix3& a, const hkMatrix3& b) { hkMatrix3 r = a; int i = 2; do { const hkVector4& bc = b.getColumn(i); getColumn(i)._setMul3(r, bc); } while (--i >= 0); }
__forceinline void setDiagonalF(hkReal d, hkMatrix3& m) { hkVector4 zero; zero.setZero4(); m.getColumn(0) = zero; m.getColumn(1) = zero; m.getColumn(2) = zero; m.m_col0(0) = d; m.m_col1(1) = d; m.m_col2(2) = d; }
struct InitInput { hkVector4 m_arm; hkMatrix3 m_invInertia; hkReal m_invMass; };
struct ConstraintInfo { struct Side { hkMatrix3 m_jacT; hkMatrix3 m_invIJac; hkReal m_invMass; hkReal m_mass; __forceinline void setMass(hkReal im) { m_invMass = im; m_mass = 1.0f / (im + EPS); } } m_side[2]; hkMatrix3 m_axes; hkMatrix3 m_invMass; hkMatrix3 m_mass; };
__forceinline void invertSymmetric(const hkMatrix3& in, hkReal eps, hkMatrix3& out)
{
  hkVector4 r0; r0.setCrossOf(in.getColumn(1), in.getColumn(2)); hkVector4 r1; r1.setCrossOf(in.getColumn(2), in.getColumn(0)); hkVector4 r2; r2.setCrossOf(in.getColumn(0), in.getColumn(1));
  hkReal det = in.getColumn(0).dot3(r0); const hkReal e3 = eps*eps*eps; det += e3;
  const hkSimdReal inv = 1.0f / det;
  out.getColumn(0).setMul4(inv, r0); out.getColumn(1).setMul4(inv, r1); out.getColumn(2).setMul4(inv, r2);
}
// FUNCTION: 00c1bb70
extern "C" void hkSimpleConstraintUtil_InitInfo(const InitInput& bodyA, const InitInput& bodyB, const hkMatrix3& axes, ConstraintInfo& info)
{
  hkReal sum = bodyA.m_invMass + bodyB.m_invMass; setDiagonalF(sum, info.m_invMass);
  info.m_axes = axes;
  const InitInput* body = &bodyA; int n; for (n = 0; n < 2; n++)
  {
    ConstraintInfo::Side& side = info.m_side[n];
    const hkVector4& arm = body->m_arm; hkMatrix3& jacT = side.m_jacT;
    jacT.getColumn(0).setCross(body->m_arm, axes.getColumn(0)); jacT.m_col1.setCross(arm, axes.m_col1); side.m_jacT.m_col2.setCross(body->m_arm, axes.getColumn(2));
    side.m_invIJac.setMul(body->m_invInertia, jacT);
    jacT.transpose();
    hkMatrix3 part; part.setMul(side.m_jacT, side.m_invIJac);
    info.m_invMass.add(part);
    side.setMass(body->m_invMass);
    body = &bodyB;
  } 
  hkMatrix3& k = info.m_invMass; invertSymmetric(k, EPS, info.m_mass);
  k.m_col0.w = 1.0f / (k.m_col0.x + EPS);
  hkReal lower = k.m_col1.y * k.m_col2.z - k.m_col2.y * k.m_col1.z;
  info.m_invMass(3,1) = 1.0f / (lower + EPS);
}
