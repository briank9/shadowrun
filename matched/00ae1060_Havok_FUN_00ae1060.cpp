// COMPILER: RTM
// STATUS: MATCH
// DOES: [Physics] Solves one contact point between two bodies and returns the impulse.
// FLAGS: /O2 /Gy /GS-
#include <math.h>
typedef float hkReal;
static __forceinline hkReal hkMathSqrt(const hkReal r) { return hkReal(::sqrt(r)); }
static __forceinline hkReal hkMathFabs(const hkReal r) { return hkReal(::fabs(r)); }
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void _setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set(nx, ny, nz, 0.0f);
  }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal inv; hkReal l2 = lengthSquared3(); if (l2 != 0.0f) inv = 1.0f / hkMathSqrt(l2); else inv = 0.0f; return inv; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void _setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setTransformedPos(const hkTransform& t, const hkVector4& v);
  __forceinline void _setMul4xyz1(const hkTransform& t, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkMatrix3(const hkMatrix3& other) { m_col0 = other.m_col0; m_col1 = other.m_col1; m_col2 = other.m_col2; }
  __forceinline void setZero() { hkVector4 zero; zero.setZero4(); getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero; }
  __forceinline void setDiagonal(hkReal m00, hkReal m11, hkReal m22) { setZero(); (*this)(0,0) = m00; (*this)(1,1) = m11; (*this)(2,2) = m22; }
  void setMul_00b41e60(const hkMatrix3& a, const hkMatrix3& b); // 00b41e60
  void transpose(); // 00b41300
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  inline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
__forceinline void hkVector4::_setRotatedInverseDir(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(1,0)*v1 + r(2,0)*v2;
  t(1) = r(0,1)*v0 + r(1,1)*v1 + r(2,1)*v2;
  t(2) = r(0,2)*v0 + r(1,2)*v1 + r(2,2)*v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  t(3) = 0;
}
static __forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
  int min = 0;
  int ok1 = 1;
  int ok2 = 2;
  hkReal a0 = hkMathFabs(vectorIn(0));
  hkReal a1 = hkMathFabs(vectorIn(1));
  hkReal a2 = hkMathFabs(vectorIn(2));
  if (a1 < a0) {
    ok1 = 0;
    min = 1;
    a0 = a1;
  }
  if (a2 < a0) {
    ok2 = min;
    min = 2;
  }
  biVectorOut.setZero4();
  biVectorOut(ok1) = vectorIn(ok2);
  biVectorOut(ok2) = -vectorIn(ok1);
}
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; const hkVector4& getPosition() const { return m_position; } const hkVector4& getNormal() const { return m_separatingNormal; } };
struct hkVelocityAccumulator {
  unsigned char m_type; bool m_matrixIsIdentity; char pad2[2]; unsigned int m_deactivationClass; char pad8[8];
  hkVector4 m_linearVel, m_angularVel, m_invMasses;
  hkVector4 m_scratch0; hkVector4 m_scratch1, m_scratch2, m_scratch3;
  const hkVector4& getCenterOfMassInWorld() const { return m_scratch0; }
  const hkMatrix3& getCoreFromWorldMatrix() const { return reinterpret_cast<const hkMatrix3&>(m_scratch1); }
};
struct hkEntity { char pad0[0x180]; hkVector4 m_linearVelocity; hkVector4 m_angularVelocity; };
struct hkSimpleConstraintInfoInitInput { hkVector4 m_massRelPos; hkMatrix3 m_invInertia; hkReal m_invMass; };
struct hkBodyVelocity { hkVector4 m_linear, m_angular; };
struct hkSimpleConstraintInfo {
  struct BodyInfo { hkMatrix3 m_jacT; hkMatrix3 m_invIjac; hkReal m_invMass; hkReal m_mass; };
  BodyInfo m_bodyInfo[2]; hkMatrix3 m_base, m_invMassMatrix, m_massMatrix;
};
struct hkSimpleConstraintUtilCollideParams;
extern "C" void __cdecl hkSimpleConstraintUtil_InitInfo(const hkSimpleConstraintInfoInitInput& a, const hkSimpleConstraintInfoInitInput& b, const hkMatrix3& directions, hkSimpleConstraintInfo& info); // 00c1bb70
extern "C" hkReal __cdecl hkSimpleConstraintUtil_Collide(const hkSimpleConstraintInfo& info, hkSimpleConstraintUtilCollideParams& params, hkBodyVelocity& a, hkBodyVelocity& b); // 00c1c750
struct hkResponseModifierListener {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04(); virtual void vf05();
  virtual void vf06(); virtual void vf07(); virtual void vf08(); virtual void vf09(); virtual void vf10();
  virtual void beforeCollide(const hkContactPoint& cp, hkSimpleConstraintInfoInitInput& inA, hkBodyVelocity& velA, hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity& velB);
  virtual void afterCollide(const hkContactPoint& cp, hkReal impulse, hkSimpleConstraintInfoInitInput& inA, hkBodyVelocity& velA, hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity& velB);
};

// FUNCTION: 00ae1060
void __cdecl solveSingleContact(hkResponseModifierListener* listener, const hkContactPoint& cp, hkSimpleConstraintUtilCollideParams& params, hkEntity* entityA, hkEntity* entityB, hkVelocityAccumulator* accA, hkVelocityAccumulator* accB, hkReal* impulseOut)
{
  hkSimpleConstraintInfoInitInput input[2];
  hkBodyVelocity vel[2];
  {
    const hkVelocityAccumulator* acc = accA;
    for (int i = 0; i < 2; i++) {
      hkSimpleConstraintInfoInitInput& in = input[i];
      hkBodyVelocity& bv = vel[i];
      in.m_invMass = acc->m_invMasses(3);
      in.m_massRelPos.setSub4(cp.getPosition(), acc->getCenterOfMassInWorld());
      bv.m_linear = acc->m_linearVel;
      if (acc->m_matrixIsIdentity) {
        bv.m_angular = acc->m_angularVel;
        in.m_invInertia.setDiagonal(acc->m_invMasses(0), acc->m_invMasses(1), acc->m_invMasses(2));
      } else {
        const hkMatrix3& coreFromWorld = acc->getCoreFromWorldMatrix();
        bv.m_angular._setRotatedInverseDir(coreFromWorld, acc->m_angularVel);
        hkReal d0 = acc->m_invMasses(0); hkReal d1 = acc->m_invMasses(1); hkReal d2 = acc->m_invMasses(2);
        hkMatrix3 tmp;
        tmp.getColumn(0).setMul4(d0, coreFromWorld.getColumn(0));
        tmp.getColumn(1).setMul4(d1, coreFromWorld.getColumn(1));
        tmp.getColumn(2).setMul4(d2, coreFromWorld.getColumn(2));
        in.m_invInertia.setMul_00b41e60(tmp, coreFromWorld);
        in.m_invInertia.transpose();
      }
      acc = accB;
    }
  }
  hkMatrix3 base;
  base.getColumn(0) = cp.getNormal();
  calculatePerpendicularVector(cp.getNormal(), base.getColumn(1));
  base.getColumn(1).normalize3();
  base.getColumn(2).setCross(cp.getNormal(), base.getColumn(1));
  listener->beforeCollide(cp, input[0], vel[0], input[1], vel[1]);
  hkSimpleConstraintInfo info;
  hkSimpleConstraintUtil_InitInfo(input[0], input[1], base, info);
  hkReal impulse = hkSimpleConstraintUtil_Collide(info, params, vel[0], vel[1]);
  *impulseOut = impulse;
  listener->afterCollide(cp, impulse, input[0], vel[0], input[1], vel[1]);
  accA->m_linearVel = vel[0].m_linear;
  entityA->m_linearVelocity = vel[0].m_linear;
  entityA->m_angularVelocity = vel[0].m_angular;
  accB->m_linearVel = vel[1].m_linear;
  entityB->m_linearVelocity = vel[1].m_linear;
  entityB->m_angularVelocity = vel[1].m_angular;
  if (accA->m_matrixIsIdentity) accA->m_angularVel = vel[0].m_angular;
  else accA->m_angularVel._setMul3(accA->getCoreFromWorldMatrix(), vel[0].m_angular);
  if (accB->m_matrixIsIdentity) accB->m_angularVel = vel[1].m_angular;
  else accB->m_angularVel._setMul3(accB->getCoreFromWorldMatrix(), vel[1].m_angular);
}
