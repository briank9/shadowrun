// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkVector4Util_invertSymmetric
// DOES: [Physics] Inverts a symmetric 3x3 matrix through the cross products of its columns; a small epsilon cubed is added to the determinant so it cannot be zero.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal s = hkReal(rs); x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
};
// FUNCTION: 00c1b8c0
void Mat4_Invert(const hkMatrix3& in, hkReal eps, hkMatrix3& out)
{
  hkVector4 r0; r0.setCross(in.getColumn(1), in.getColumn(2));
  hkVector4 r1; r1.setCross(in.getColumn(2), in.getColumn(0));
  hkVector4 r2; r2.setCross(in.getColumn(0), in.getColumn(1));
  hkSimdReal det = hkReal(eps*eps*eps) + in.getColumn(0).dot3(r0);
  hkSimdReal inv = hkReal(1.0f) / det;
  out.getColumn(0).setMul4(inv, r0);
  out.getColumn(1).setMul4(inv, r1);
  out.getColumn(2).setMul4(inv, r2);
}
