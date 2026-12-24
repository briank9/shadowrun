// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets up a joint that keeps a point of one body on a plane of the other, from pivots and a plane normal given in each body's own space.
// NAME: hkpPointToPlaneConstraintData::setInBodySpace
#include <math.h>
typedef float hkReal;
__forceinline hkReal hkfabs(hkReal r) { return fabsf(r); }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4(hkReal s) { for (int i = 0; i < 4; i++) (&x)[i] *= s; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = (v2.x * v1.z) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
};
struct hkRotation { hkVector4 m_col[3];
  __forceinline void setIdentity() {
    hkVector4 zero; zero.setZero4();
    m_col[0] = zero; m_col[1] = zero; m_col[2] = zero;
    m_col[0](0) = 1.0f; m_col[1](1) = 1.0f; m_col[2](2) = 1.0f;
  }
  __forceinline hkReal& operator()(int r, int c) { return m_col[c](r); }
  __forceinline hkVector4& getColumn(int i) { return m_col[i]; } };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; __forceinline hkRotation& getRotation() { return m_rotation; } __forceinline hkVector4& getTranslation() { return m_translation; } };
__forceinline void calculatePerpendicularVector(const hkVector4& vIn, hkVector4& out)
{
  int min = 0; int ok1 = 1; int ok2 = 2;
  hkReal a0 = hkfabs(vIn(0)); hkReal a1 = hkfabs(vIn(1)); hkReal a2 = hkfabs(vIn(2));
  if (a1 < a0) { ok1 = 0; min = 1; a0 = a1; }
  if (a2 < a0) { ok2 = min; min = 2; }
  out.setZero4();
  out(ok1) = vIn(ok2);
  out(ok2) = -vIn(ok1);
}

struct hkPointToPlaneConstraintData { char pad[0x20]; hkTransform m_transformA, m_transformB; short linType; unsigned char axisIndex;
  void setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& normalB); };

// FUNCTION: 00ab6400
void hkPointToPlaneConstraintData::setInBodySpace(const hkVector4& pivotA, const hkVector4& pivotB, const hkVector4& normalB)
{
  m_transformA.m_translation = pivotA;
  m_transformB.m_translation = pivotB;
  m_transformA.m_rotation.setIdentity();
  int axis = axisIndex;
  hkVector4* baseB = &m_transformB.m_rotation.getColumn(0);
  baseB[axis] = normalB;
  calculatePerpendicularVector(baseB[axis], baseB[(axis + 1) % 3]);
  baseB[(axis + 1) % 3].normalize3();
  hkVector4& last = baseB[(axis + 2) % 3];
  last.setCross(baseB[axis], baseB[(axis + 1) % 3]);
}
