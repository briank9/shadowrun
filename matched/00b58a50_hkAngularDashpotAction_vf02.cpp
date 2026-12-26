// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Damps the turning between two bodies towards a wanted relative rotation.
// NAME: hkAngularDashpotAction_applyAction
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
};
struct hkQuaternion {
  hkVector4 m_vec;
  void setMul(const hkQuaternion& a, const hkQuaternion& b);
  hkReal getAngle() const;
  const hkVector4& getImag() const { return m_vec; }
  __forceinline void setInverse(const hkQuaternion& q) { m_vec.x = -q.m_vec.x; m_vec.y = -q.m_vec.y; m_vec.z = -q.m_vec.z; m_vec.w = q.m_vec.w; }
};
namespace hkMath { __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); } }
struct hkStepInfo { hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct hkMotion {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12();
  virtual void applyAngularImpulse(const hkVector4& imp);
  char pad[0x80 - 4];
  hkQuaternion m_rotation;    // a0+80 = 120
  char pad2[0x190 - 0x130];
  hkVector4 m_angularVelocity; // 190
};
struct hkEntity {
  char pad[0xa0];
  hkMotion m_motion;
  void activate();
};
struct hkRigidBody : hkEntity {
  hkMotion* getRigidMotion() { return &m_motion; }
  const hkQuaternion& getRotation() const { return *(const hkQuaternion*)((const char*)this + 0x120); }
  const hkVector4& getAngularVelocity() const { return *(const hkVector4*)((const char*)this + 0x190); }
  __forceinline void applyAngularImpulse(const hkVector4& imp) { activate(); getRigidMotion()->applyAngularImpulse(imp); }
};
struct hkAction { virtual void v00(); virtual void v01(); virtual void applyAction(const hkStepInfo& stepInfo) = 0; char pad[0x14]; };
struct hkBinaryAction : hkAction { hkEntity* m_entityA; hkEntity* m_entityB; };
struct hkAngularDashpotAction : hkBinaryAction {
  hkQuaternion m_rotation;
  hkReal m_strength;
  hkReal m_damping;
  void applyAction(const hkStepInfo& stepInfo);
};

// FUNCTION: 00b58a50
void hkAngularDashpotAction::applyAction(const hkStepInfo& stepInfo)
{
  hkReal factor = stepInfo.m_deltaTime * 200.0;
  hkRigidBody* ra = static_cast<hkRigidBody*>(m_entityA);
  hkRigidBody* rb = static_cast<hkRigidBody*>(m_entityB);

  hkQuaternion q;
  q.setMul(rb->getRotation(), m_rotation);
  { hkQuaternion qinv;
  qinv.setInverse(q);
  q.setMul(ra->getRotation(), qinv); }

  hkVector4 dw;
  dw.setSub4(ra->getAngularVelocity(), rb->getAngularVelocity());

  hkReal angle = q.getAngle();
  hkVector4 axis;
  axis.setZero4();
  if (hkMath::fabs(angle) > 1e-3f) {
    axis.setMul4(angle, q.getImag());
  }
  axis.mul4(factor * m_strength);
  dw.mul4(factor * m_damping);

  hkVector4 impulse;
  impulse.setAdd4(axis, dw);
  rb->applyAngularImpulse(impulse);
  impulse.setNeg4(impulse);
  ra->applyAngularImpulse(impulse);
}
