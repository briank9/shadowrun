// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Pulls a body with a spring towards the mouse point, limited by a largest force.
// NAME: hkMouseSpringAction_applyAction
#include <math.h>
typedef float hkReal;
static __forceinline hkReal hkMathSqrt(const hkReal r) { return hkReal(::sqrt(r)); }
static __forceinline hkReal hkMathSqrtInverse(const hkReal r) { return 1.0f / hkMathSqrt(r); }
struct hkMatrix3;
struct hkTransform;
__declspec(align(16)) struct hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void mul4(hkReal s) { const hkReal r = s; x *= r; y *= r; z *= r; w *= r; }
  __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkReal lengthSquared3() const { const hkReal b = y; return x * x + b * b + z * z; }
  __forceinline hkReal length3() const { return hkMathSqrt(lengthSquared3()); }
  void setTransformedPos(const hkTransform& t, const hkVector4& v); // 00b3bfa0
  void setRotatedDir(const hkMatrix3& r, const hkVector4& v); // 00b3c1c0
};
enum hkResult { HK_SUCCESS = 0, HK_FAILURE = 1 };
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  inline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  inline hkReal& operator()(int r, int c) { return (&getColumn(c).x)[r]; }
  __forceinline void setZero() { hkVector4 zero; zero.setZero4(); getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero; }
  __forceinline void setDiagonal(hkReal m00, hkReal m11, hkReal m22) { setZero(); (*this)(0,0) = m00; (*this)(1,1) = m11; (*this)(2,2) = m22; }
  void setCrossSkewSymmetric(const hkVector4& r); // 00b41770
  hkResult invert(hkReal epsilon); // 00b417e0
  void sub(const hkMatrix3& a); // 00b41b90
  void setMul(const hkMatrix3& a, const hkMatrix3& b); // 00b41d70
};
struct hkTransform { hkMatrix3 m_rotation; hkVector4 m_translation; };
struct hkMotion {
  virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
  virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08();
  virtual void getInertiaInvWorld(hkMatrix3& out) const;
  virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
  virtual void setLinearVelocity(const hkVector4& v);
  virtual void setAngularVelocity(const hkVector4& v);
  virtual void applyLinearImpulse(const hkVector4& imp);
  virtual void applyPointImpulse(const hkVector4& imp, const hkVector4& p);
  virtual void applyForceCenter(hkReal dt, const hkVector4& force);
  virtual void applyForce(hkReal dt, const hkVector4& force, const hkVector4& p);
  hkTransform m_transform; hkVector4 m_centerOfMass0, m_centerOfMass1, m_rotation0, m_rotation1, m_centerOfMassLocal, m_deltaAngle;
  char padb0[0x20]; hkVector4 m_inertiaAndMassInv; hkVector4 m_linearVelocity, m_angularVelocity;
  hkReal getMass() const; // 00aa3900
  hkReal getMassInv() const { return m_inertiaAndMassInv.w; }
  const hkVector4& getCenterOfMassInWorld() const { return m_centerOfMass1; }
  const hkVector4& getLinearVelocity() const { return m_linearVelocity; }
  const hkVector4& getAngularVelocity() const { return m_angularVelocity; }
};
struct hkRigidBody {
  char pad0[0xa0]; hkMotion m_motion;
  void activate(); // 00ac27d0
  void getPointVelocity(const hkVector4& p, hkVector4& velOut) const; // 008c95e0
  const hkTransform& getTransform() const { return m_motion.m_transform; }
  const hkVector4& getCenterOfMassInWorld() const { return m_motion.getCenterOfMassInWorld(); }
  hkReal getMassInv() const { return m_motion.getMassInv(); }
  hkReal getMass() const { return m_motion.getMass(); }
  void getInertiaInvWorld(hkMatrix3& m) const { m_motion.getInertiaInvWorld(m); }
  const hkVector4& getLinearVelocity() const { return m_motion.getLinearVelocity(); }
  const hkVector4& getAngularVelocity() const { return m_motion.getAngularVelocity(); }
  __forceinline void setLinearVelocity(const hkVector4& v) { activate(); m_motion.setLinearVelocity(v); }
  __forceinline void setAngularVelocity(const hkVector4& v) { activate(); m_motion.setAngularVelocity(v); }
  __forceinline void applyPointImpulse(const hkVector4& imp, const hkVector4& p) { activate(); m_motion.applyPointImpulse(imp, p); }
  __forceinline void applyForce(const hkReal deltaTime, const hkVector4& force, const hkVector4& p) { activate(); m_motion.applyForce(deltaTime, force, p); }
};
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkMouseSpringAction {
  char pad0[0x18]; hkRigidBody* m_entity; int pad1c;
  hkVector4 m_positionInRbLocal, m_mousePositionInWorld;
  hkReal m_springDamping, m_springElasticity, m_maxRelativeForce, m_objectDamping;
  void applyAction(const hkStepInfo& stepInfo);
};

// FUNCTION: 00b56ec0
void hkMouseSpringAction::applyAction(const hkStepInfo& stepInfo)
{
  hkRigidBody* body = m_entity;
  hkVector4 pos; pos.setTransformedPos(body->getTransform(), m_positionInRbLocal);
  hkVector4 diff; diff.setSub4(pos, m_mousePositionInWorld);
  hkMatrix3 effMass;
  {
    hkReal massInv = body->getMassInv();
    hkVector4 r; r.setSub4(pos, body->getCenterOfMassInWorld());
    hkMatrix3 rhat; rhat.setCrossSkewSymmetric(r);
    hkMatrix3 inertiaInv; body->getInertiaInvWorld(inertiaInv);
    effMass.setDiagonal(massInv, massInv, massInv);
    hkMatrix3 temp; temp.setMul(rhat, inertiaInv);
    hkMatrix3 temp2; temp2.setMul(temp, rhat);
    effMass.sub(temp2);
  }
  if (effMass.invert(1e-7f) != HK_SUCCESS) return;
    hkVector4 linVel; linVel = body->getLinearVelocity();
    linVel.mul4(m_objectDamping);
    body->setLinearVelocity(linVel);
    hkVector4 angVel; angVel = body->getAngularVelocity();
    angVel.mul4(m_objectDamping);
    body->setAngularVelocity(angVel);
  hkVector4 delta;
  { hkVector4 vel; body->getPointVelocity(pos, vel);
  delta.setMul4(m_springElasticity * stepInfo.m_invDeltaTime, diff);
  delta.addMul4(m_springDamping, vel); }
  hkVector4 impulse; impulse.setRotatedDir(effMass, delta);
  impulse.setNeg4(impulse);
  hkReal impulseLen2 = impulse.lengthSquared3();
  hkReal maxImpulse = stepInfo.m_deltaTime * body->getMass() * m_maxRelativeForce;
  if (impulseLen2 > maxImpulse * maxImpulse) {
    hkReal factor = maxImpulse * hkMathSqrtInverse(impulseLen2);
    impulse.mul4(factor);
  }
  body->applyPointImpulse(impulse, pos);
}
