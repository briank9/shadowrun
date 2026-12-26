// STATUS: MATCH
// setRotatedDir in the stock Havok form (broadcast w, setAddMul4, addMul4 vec*vec, dot3 over v[]).
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns a body so that it stays upright, with strength and damping.
// NAME: hkReorientAction_applyAction
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal v[4];
  hkReal& operator()(int i) { return v[i]; }
  const hkReal& operator()(int i) const { return v[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) + b(0);
    v[1] = a(1) + b(1);
    v[2] = a(2) + b(2);
    v[3] = a(3) + b(3);
  }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {
    v[0] = a.v[0] * b.v[0];
    v[1] = a.v[1] * b.v[1];
    v[2] = a(2) * b(2);
    v[3] = a(3) * b(3);
  }
  __forceinline void addMul4(hkReal r, const hkVector4& a) {
    v[0] += r * a(0);
    v[1] += r * a(1);
    v[2] += r * a(2);
    v[3] += r * a(3);
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    v[0] = nx; v[1] = ny; v[2] = nz; v[3] = 0.0f;
  }
  __forceinline void setRotatedDir(const struct hkQuaternion& q, const hkVector4& d);
  __forceinline void sAddMul4(const hkVector4& a, const hkVector4& m0, const hkVector4& m1) {
    v[0] = a.v[0] + m0.v[0] * m1.v[0]; v[1] = a.v[1] + m0.v[1] * m1.v[1]; v[2] = a.v[2] + m0.v[2] * m1.v[2]; v[3] = a.v[3] + m0.v[3] * m1.v[3]; }
  __forceinline void sAddMulV(const hkVector4& a, const hkVector4& b) {
    v[0] += a.v[0] * b.v[0]; v[1] += a.v[1] * b.v[1]; v[2] += a.v[2] * b.v[2]; v[3] += a.v[3] * b.v[3]; }
  __forceinline void sAddMulS(hkReal r, const hkVector4& a) {
    v[0] += r * a.v[0]; v[1] += r * a.v[1]; v[2] += r * a.v[2]; v[3] += r * a.v[3]; }
  __forceinline void sBroadcast(const hkVector4& a, int i) {
    hkReal r = a.v[i]; v[0] = r; v[1] = r; v[2] = r; v[3] = r; }
  __forceinline hkReal sDot3(const hkVector4& a) const { return (v[0] * a.v[0]) + (v[1] * a.v[1]) + (v[2] * a.v[2]); }
  __forceinline void sub4(const hkVector4& a) {
    for (int i = 0; i < 4; ++i) v[i] -= a(i);
  }
  __forceinline void setMul4(hkReal s, const hkVector4& a) {
    for (int i = 0; i < 4; ++i) v[i] = s * a(i);
  }
  __forceinline hkReal lengthInverse3() const {
    hkReal r = dot3(*this);
    hkReal inv;
    if (r != 0.0f) inv = 1.0f / (hkReal)::sqrt(r);
    else inv = 0.0f;
    return inv;
  }
  __forceinline void normalize3() {
    hkReal s = lengthInverse3();
    for (int i = 0; i < 4; ++i) v[i] *= s;
  }
  __forceinline void projectOntoPlane(const hkVector4& axis) {
    addMul4(-dot3(axis), axis);
  }
  __forceinline int getMajorAxis() const {
    hkVector4 tmp;
    for (int i = 0; i < 4; ++i) tmp(i) = fabsf(v[i]);
    return tmp(0) < tmp(1) ? (tmp(1) < tmp(2) ? 2 : 1) : (tmp(0) < tmp(2) ? 2 : 0);
  }
};
struct hkQuaternion { hkVector4 m_vec; const hkVector4& getImag() const { return m_vec; } };
extern const hkVector4 hkQuadRealMinusHalf;

__forceinline void hkVector4::setRotatedDir(const hkQuaternion& quat, const hkVector4& direction)
{
  hkVector4 minusHalf = hkQuadRealMinusHalf;
  hkVector4 qreal;
  qreal.sBroadcast(quat.m_vec, 3);
  hkVector4 q2minus1;
  q2minus1.sAddMul4(minusHalf, qreal, qreal);
  hkVector4 ret;
  ret.setMul4(direction, q2minus1);
  hkReal imagDotDir = quat.getImag().sDot3(direction);
  ret.sAddMulS(imagDotDir, quat.getImag());
  hkVector4 imagCrossDir;
  imagCrossDir.setCross(quat.getImag(), direction);
  ret.sAddMulV(imagCrossDir, qreal);
  this->setAdd4(ret, ret);
}

namespace hkMath {
  __forceinline hkReal acos(hkReal r) {
    if (fabsf(r) >= 1.0f) { r = r > 0.0f ? 0.0f : 3.1415927f; return r; }
    return (hkReal)::acos(r);
  }
  __forceinline int signBit(hkReal r) { return r < 0.0f ? 8 : 0; }
}

struct hkStepInfo {
  hkReal m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
};

struct hkMotion {
  virtual void vf00(); virtual void vf01(); virtual void vf02();
  virtual void vf03(); virtual void vf04(); virtual void vf05();
  virtual void vf06(); virtual void vf07(); virtual void vf08();
  virtual void vf09(); virtual void vf0A(); virtual void vf0B();
  virtual void vf0C(); virtual void vf0D(); virtual void vf0E();
  virtual void vf0F(); virtual void vf10(); virtual void vf11();
  virtual void vf12();
  virtual void applyAngularImpulse(const hkVector4& impulse);  // +0x4c
  char pad10[0x80 - 0x10];
  hkQuaternion m_rotation;     // body +0x120
  char pad90[0xf0 - 0x90];
  hkVector4 m_angularVelocity; // body +0x190
};

struct hkRigidBody {
  char pad0[0xa0];
  hkMotion m_motion;
  void activate();  // 00ac27d0
  __forceinline void applyAngularImpulse(const hkVector4& impulse) {
    activate();
    m_motion.applyAngularImpulse(impulse);
  }
};

struct hkReorientAction {
  char pad0[0x18];
  hkRigidBody* m_entity;
  hkVector4 m_rotationAxis;
  hkVector4 m_upAxis;
  hkReal m_strength;
  hkReal m_damping;
  void vf02(const hkStepInfo& step);
};

// FUNCTION: 00b53e50
void hkReorientAction::vf02(const hkStepInfo& step)
{
  hkRigidBody* body = m_entity;

  hkVector4 up, axis;
  up.setRotatedDir(body->m_motion.m_rotation, m_upAxis);
  axis.setRotatedDir(body->m_motion.m_rotation, m_rotationAxis);

  // Project the desired up direction onto the plane normal to the rotation axis.
  hkVector4 projected;
  for (int i = 0; i < 4; ++i) projected(i) = m_upAxis(i);
  projected.projectOntoPlane(axis);
  projected.normalize3();

  hkReal angle = hkMath::acos(up.dot3(projected));
  hkVector4 cross;
  cross.setCross(up, projected);
  // Compare each vector's dominant component to orient the correction.
  hkReal crossComponent = cross(cross.getMajorAxis());
  hkReal axisComponent = axis(axis.getMajorAxis());
  if (hkMath::signBit(crossComponent) != hkMath::signBit(axisComponent))
    angle = -angle;

  hkVector4 damping, impulse;
  damping.setMul4(m_damping * step.m_invDeltaTime, body->m_motion.m_angularVelocity);
  impulse.setMul4(m_strength * angle * step.m_invDeltaTime, axis);
  impulse.sub4(damping);
  body->applyAngularImpulse(impulse);
}
