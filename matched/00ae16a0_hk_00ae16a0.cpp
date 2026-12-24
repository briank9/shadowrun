// STATUS: 69.6% RTM without the empty hkVector4/hkMatrix3 ctors; A and B helpers split so their x87 orders can differ; left: first-component x87 orders in setInterpolate4 (B) and the mul4/setMul4 scale loads
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
#include <math.h>
typedef float hkReal;
static __forceinline hkReal hkMathSqrt(const hkReal r) { return hkReal(::sqrt(r)); }
static __forceinline hkReal hkMathFabs(const hkReal r) { return hkReal(::fabs(r)); }
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;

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
  __forceinline void setInterpolate4A(const hkVector4& v0, const hkVector4& v1, hkReal t) {
    hkReal s = 1.0f - t; hkReal tt = t;
    x = s * v0.x + tt * v1.x; y = s * v0.y + t * v1.y; z = s * v0.z + t * v1.z; w = s * v0.w + t * v1.w;
  }
  __forceinline void setInterpolate4B(const hkVector4& v0, const hkVector4& v1, hkReal t) {
    hkReal s = 1.0f - t; hkReal tt = t;
    x = s * v0.x + tt * v1.x; y = s * v0.y + t * v1.y; z = s * v0.z + t * v1.z; w = s * v0.w + t * v1.w;
  }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void mul4A(hkReal s) { hkReal r = s; x *= r; y *= r; z *= r; w *= r; }
  __forceinline void mul4B(hkReal s) { hkReal r = s; x *= r; y *= r; z *= r; w *= r; }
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

  __forceinline void setZero() { hkVector4 zero; zero.setZero4(); getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero; }
  __forceinline void setDiagonal(hkReal m00, hkReal m11, hkReal m22) { setZero(); (*this)(0,0) = m00; (*this)(1,1) = m11; (*this)(2,2) = m22; }
  void setMul(const hkMatrix3& a, const hkMatrix3& b); // 00b41e60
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
struct hkSimpleConstraintInfoInitInput { hkVector4 m_massRelPos; hkMatrix3 m_invInertia; hkReal m_invMass; };
struct hkBodyVelocity { hkVector4 m_linear, m_angular; };
struct hkSimpleConstraintInfo {
  struct BodyInfo { hkMatrix3 m_jacT; hkMatrix3 m_invIjac; hkReal m_invMass; hkReal m_mass; };
  BodyInfo m_bodyInfo[2]; hkMatrix3 m_base, m_invMassMatrix, m_massMatrix;
};
struct hkSimpleConstraintUtilCollideParams;
extern "C" void __cdecl hkSimpleConstraintUtil_InitInfo(const hkSimpleConstraintInfoInitInput& a, const hkSimpleConstraintInfoInitInput& b, const hkMatrix3& directions, hkSimpleConstraintInfo& info); // 00c1bb70
extern "C" hkReal __cdecl hkSimpleConstraintUtil_Collide(const hkSimpleConstraintInfo& info, hkSimpleConstraintUtilCollideParams& params, hkBodyVelocity& a, hkBodyVelocity& b); // 00c1c750
extern "C" void __cdecl hkSimpleConstraintUtil_getPointVelocity(const hkSimpleConstraintInfo& info, hkBodyVelocity& velA, hkBodyVelocity& velB, hkVector4& out); // 00c1c550
struct hkSweptTransform {
  hkVector4 m_centerOfMass0, m_centerOfMass1, m_rotation0, m_rotation1, m_centerOfMassLocal; // com0.w = base time, com1.w = inverse delta time
  hkReal getInvDeltaTimeRef() const { return m_centerOfMass1(3); }
  __forceinline hkReal getInterpolationValue(hkReal t) const { return hkReal((t - m_centerOfMass0(3)) * m_centerOfMass1(3)); }
};
struct hkRigidMotion {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
  virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08();
  virtual void getInertiaInvWorld(hkMatrix3& out) const;
  virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
  virtual void setLinearVelocity(const hkVector4& v);
  virtual void setAngularVelocity(const hkVector4& v);
  char pad10[0x40]; hkSweptTransform m_sweptTransform; hkVector4 m_deltaAngle;
  char padb0[0x20]; hkVector4 m_inertiaAndMassInv; hkVector4 m_linearVelocity, m_angularVelocity;
  hkReal getMassInv() const { return m_inertiaAndMassInv(3); }
};
struct hkResponseModifierListener {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04(); virtual void vf05(); virtual void vf06();
  virtual void vf07(); virtual void vf08(); virtual void vf09(); virtual void vf10(); virtual void vf11(); virtual void vf12();
  virtual void beforeCollide(const hkContactPoint& cp, hkSimpleConstraintInfoInitInput& inA, hkBodyVelocity& velA, hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity& velB);
  virtual void afterCollide(const hkContactPoint& cp, hkReal impulse, hkSimpleConstraintInfoInitInput& inA, hkBodyVelocity& velA, hkSimpleConstraintInfoInitInput& inB, hkBodyVelocity& velB);
};
struct hkSolveSingleOutput { hkReal m_impulse; hkReal m_projectedVelocityA; hkReal m_projectedVelocityB; };
static __forceinline void initInputA(const hkContactPoint& cp, hkReal time, const hkRigidMotion* motion, hkSimpleConstraintInfoInitInput& in, hkVector4& com)
{
  in.m_invMass = motion->getMassInv();
  hkReal t = motion->m_sweptTransform.getInterpolationValue(time);
  com.setInterpolate4A(motion->m_sweptTransform.m_centerOfMass0, motion->m_sweptTransform.m_centerOfMass1, t);
  in.m_massRelPos.setSub4(cp.getPosition(), com);
  motion->getInertiaInvWorld(in.m_invInertia);
}
static __forceinline void initSweptVelocityA(const hkRigidMotion* motion, hkBodyVelocity& v)
{
  v.m_linear.setSub4(motion->m_sweptTransform.m_centerOfMass1, motion->m_sweptTransform.m_centerOfMass0);
  v.m_linear.mul4A(motion->m_sweptTransform.getInvDeltaTimeRef());
  v.m_angular.setMul4(motion->m_sweptTransform.getInvDeltaTimeRef(), motion->m_deltaAngle);
}

static __forceinline void initInputB(const hkContactPoint& cp, hkReal time, const hkRigidMotion* motion, hkSimpleConstraintInfoInitInput& in, hkVector4& com)
{
  in.m_invMass = motion->getMassInv();
  hkReal t = motion->m_sweptTransform.getInterpolationValue(time);
  com.setInterpolate4B(motion->m_sweptTransform.m_centerOfMass0, motion->m_sweptTransform.m_centerOfMass1, t);
  in.m_massRelPos.setSub4(cp.getPosition(), com);
  motion->getInertiaInvWorld(in.m_invInertia);
}
static __forceinline void initSweptVelocityB(const hkRigidMotion* motion, hkBodyVelocity& v)
{
  v.m_linear.setSub4(motion->m_sweptTransform.m_centerOfMass1, motion->m_sweptTransform.m_centerOfMass0);
  v.m_linear.mul4B(motion->m_sweptTransform.getInvDeltaTimeRef());
  v.m_angular.setMul4(motion->m_sweptTransform.getInvDeltaTimeRef(), motion->m_deltaAngle);
}

// FUNCTION: 00ae16a0
void __cdecl solveSingleContactToi(const hkContactPoint& cp, hkReal time, hkSimpleConstraintUtilCollideParams& params, hkRigidMotion* motionA, hkRigidMotion* motionB, hkResponseModifierListener* listener, hkSolveSingleOutput& output)
{
  hkSimpleConstraintInfoInitInput input[2];
  hkVector4 com;
  initInputA(cp, time, motionA, input[0], com);
  initInputB(cp, time, motionB, input[1], com);
  hkBodyVelocity vel[2];
  vel[0].m_linear = motionA->m_linearVelocity;
  vel[0].m_angular = motionA->m_angularVelocity;
  vel[1].m_linear = motionB->m_linearVelocity;
  vel[1].m_angular = motionB->m_angularVelocity;
  hkBodyVelocity swept[2];
  initSweptVelocityA(motionA, swept[0]);
  initSweptVelocityB(motionB, swept[1]);
  hkMatrix3 base;
  base.getColumn(0) = cp.getNormal();
  calculatePerpendicularVector(cp.getNormal(), base.getColumn(1));
  base.getColumn(1).normalize3();
  base.getColumn(2).setCross(cp.getNormal(), base.getColumn(1));
  listener->beforeCollide(cp, input[0], vel[0], input[1], vel[1]);
  hkSimpleConstraintInfo info;
  hkSimpleConstraintUtil_InitInfo(input[0], input[1], base, info);
  hkReal impulse = hkSimpleConstraintUtil_Collide(info, params, vel[0], vel[1]);
  output.m_impulse = impulse;
  listener->afterCollide(cp, impulse, input[0], vel[0], input[1], vel[1]);
  hkSimpleConstraintUtil_getPointVelocity(info, swept[0], vel[1], com);
  hkVector4 velB; hkSimpleConstraintUtil_getPointVelocity(info, vel[0], swept[1], velB);
  output.m_projectedVelocityA = com(0);
  output.m_projectedVelocityB = velB(0);
  motionA->setLinearVelocity(vel[0].m_linear);
  motionA->setAngularVelocity(vel[0].m_angular);
  motionB->setLinearVelocity(vel[1].m_linear);
  motionB->setAngularVelocity(vel[1].m_angular);
}
