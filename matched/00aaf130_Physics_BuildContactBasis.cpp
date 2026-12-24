// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets up a vehicle wheel joint from positions and axes given in world space.
// NAME: hkpWheelConstraintData::setInWorldSpace
#include <math.h>
typedef float hkReal;
__forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
__forceinline hkReal hkfabs(hkReal r) { return hkReal(::fabs(r)); }
struct hkRotation;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 != 0.0f ? sqrtInverse(l2) : 0.0f; }
  __forceinline void mul4(hkReal rs) { const hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline hkReal lengthInverse3_B() const { hkReal l2 = lengthSquared3(); hkReal inv; if (l2 != 0.0f) inv = 1.0f / (hkReal)::sqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void mul4_B(hkReal rs) { const hkReal s = rs; x *= s; y *= s; (*this)(2) *= s; w *= s; }
  __forceinline void normalize3_B() { mul4_B(lengthInverse3_B()); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) { const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1); const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2); const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0); set(nx, ny, nz, 0.0f); }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  void setRotatedInverseDir(const hkRotation& r, const hkVector4& v);
};
struct hkRotation { hkVector4 m_col[3];
  __forceinline void setIdentity() {
    hkVector4 zero; zero.setZero4();
    m_col[0] = zero; m_col[1] = zero; m_col[2] = zero;
    const hkReal one = 1.0f; (*this)(0,0) = one; (*this)(1,1) = one; (*this)(2,2) = one;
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

struct hkWheelConstraintData {
  char pad00[0x20];
  hkTransform m_transformA; // 0x20
  hkTransform m_transformB; // 0x60
  char padA0[0x30];
  hkRotation m_steeringA; // 0xd0
  hkRotation m_steeringB; // 0x100
  char pad130[0x10];
  hkVector4 m_initialAxleInB; // 0x140
  hkVector4 m_initialSteeringAxisInB; // 0x150
  void setInWorldSpace(const hkTransform& bodyATransform, const hkTransform& bodyBTransform,
  const hkVector4& pivot, const hkVector4& axle,
  const hkVector4& suspensionAxis, const hkVector4& steeringAxis);
};

// FUNCTION: 00aaf130
void hkWheelConstraintData::setInWorldSpace(const hkTransform& bodyATransform, const hkTransform& bodyBTransform, const hkVector4& pivot, const hkVector4& axleIn, const hkVector4& suspensionAxis, const hkVector4& steeringAxisIn)
{
  hkVector4 axle(axleIn); axle.normalize3();
  hkVector4 steeringAxis(steeringAxisIn); steeringAxis.normalize3();
  hkVector4 relA; relA.setSub4(pivot, bodyATransform.m_translation);
  m_transformA.m_translation.setRotatedInverseDir(bodyATransform.m_rotation, relA);
  hkVector4 relB; relB.setSub4(pivot, bodyBTransform.m_translation);
  m_transformB.m_translation.setRotatedInverseDir(bodyBTransform.m_rotation, relB);
  m_transformA.getRotation().setIdentity();
  m_transformB.m_rotation.m_col[0].setRotatedInverseDir(bodyBTransform.m_rotation, suspensionAxis);
  calculatePerpendicularVector(m_transformB.m_rotation.m_col[0], m_transformB.m_rotation.m_col[1]);
  m_transformB.m_rotation.m_col[1].normalize3_B();
  m_transformB.m_rotation.m_col[2].setCross(m_transformB.m_rotation.m_col[0], m_transformB.m_rotation.m_col[1]);
  hkRotation& steerA = m_steeringA; hkRotation& steerB = m_steeringB;
  steerA.m_col[0].setRotatedInverseDir(bodyATransform.m_rotation, axle);
  steerB.m_col[0].setRotatedInverseDir(bodyBTransform.m_rotation, axle);
  m_initialAxleInB = steerB.m_col[0];
  steerA.m_col[1].setRotatedInverseDir(bodyATransform.m_rotation, steeringAxis);
  steerB.m_col[1].setRotatedInverseDir(bodyBTransform.m_rotation, steeringAxis);
  m_initialSteeringAxisInB = steerB.m_col[1];
  steerA.m_col[2].setCross(steerA.m_col[0], steerA.m_col[1]);
  steerB.m_col[2].setCross(steerB.m_col[0], steerB.m_col[1]);
}
