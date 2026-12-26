// STATUS: MATCH (100%), no filler
// FLAGS: /O2 /Gy /GS-
// NAME: hkRigidMotionUtilApplyForcesAndStep
// DOES: [Physics] Steps free rigid bodies without a solver: adds gravity, damps and steps each motion, clips thin-box velocities and counts the inactive frames. Returns the smallest inactive frame count.
#include <math.h>
typedef float hkReal;
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned int hkUint32;

namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return sqrtf(r); }
  __forceinline hkReal sqrtInverse(const hkReal r) { hkReal s = hkMath::sqrt(r); return 1.0f / s; }
  __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
  template <class T> __forceinline T min2(const T& a, const T& b) { return a < b ? a : b; }
  template <class T> __forceinline T max2(const T& a, const T& b) { return a > b ? a : b; }
}
struct hkVector4Comparison {
  enum { MASK_NONE = 0, MASK_W = 1, MASK_Z = 2, MASK_Y = 4, MASK_X = 8, MASK_XYZ = 14 };
  int m_mask;
  __forceinline int getMask() const { return m_mask; }
};
struct hkSR { float m_real; __forceinline hkSR() {} __forceinline hkSR(float r) : m_real(r) {} __forceinline operator float() const { return m_real; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setSub4B(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void mul4(const hkReal& s) { const hkReal r = s; (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
  __forceinline void addMul4(const hkSR& rs, const hkVector4& a) { const hkReal r = rs; (*this)(0) += r * a(0); (*this)(1) += r * a(1); (*this)(2) += r * a(2); (*this)(3) += r * a(3); }
  __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); (*this)(1) = a(1) - b(1); (*this)(2) = a(2) - b(2); (*this)(3) = a(3) - b(3); }
  __forceinline void addTo4(const hkVector4& a) { (*this)(0) += a(0); (*this)(1) += a(1); (*this)(2) += a(2); (*this)(3) += a(3); }
  __forceinline void mul4D(const hkSR& s) { const hkReal r = s; setMul4(hkReal(r), *this); }
  __forceinline void setMul4V(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) * b(0); (*this)(1) = a(1) * b(1); (*this)(2) = a(2) * b(2); (*this)(3) = a(3) * b(3); }
  __forceinline void mul4V(const hkVector4& a) { (*this)(0) *= a(0); (*this)(1) *= a(1); (*this)(2) *= a(2); (*this)(3) *= a(3); }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setAbs4(const hkVector4& v) { x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w); }
  __forceinline hkReal lengthSquared3() const { return (x * x) + (y * y) + (z * z); }
  __forceinline hkReal lengthSq3I() const { return ((*this)(0) * (*this)(0)) + ((*this)(1) * (*this)(1)) + ((*this)(2) * (*this)(2)); }
  __forceinline hkReal lengthSquared4() const { return ((*this)(0) * (*this)(0)) + ((*this)(1) * (*this)(1)) + ((*this)(2) * (*this)(2)) + ((*this)(3) * (*this)(3)); }
  __forceinline hkVector4Comparison compareLessThan4(hkReal a) const {
    hkVector4Comparison ret;
    ret.m_mask =
        ((x < a) ? hkVector4Comparison::MASK_X : 0) |
        ((y < a) ? hkVector4Comparison::MASK_Y : 0) |
        ((z < a) ? hkVector4Comparison::MASK_Z : 0) |
        ((w < a) ? hkVector4Comparison::MASK_W : 0);
    return ret;
  }
  __forceinline hkVector4Comparison compareEqual4(const hkVector4& a) const {
    hkVector4Comparison ret;
    ret.m_mask =
        ((x == a.x) ? hkVector4Comparison::MASK_X : 0) |
        ((y == a.y) ? hkVector4Comparison::MASK_Y : 0) |
        ((z == a.z) ? hkVector4Comparison::MASK_Z : 0) |
        ((w == a.w) ? hkVector4Comparison::MASK_W : 0);
    return ret;
  }
  void setRotatedDir(const struct hkRotation& r, const hkVector4& v);          // 0xb3c0c0
  void setRotatedInverseDir(const struct hkRotation& r, const hkVector4& v);   // 0xb3c140
  __forceinline void _setRotatedDir(const struct hkRotation& r, const hkVector4& v);
};
struct hkQuaternion {
  hkVector4 m_vec;
  void setMul(const hkQuaternion& a, const hkQuaternion& b);   // 0x61bff0
  void normalize();                                            // 0x61bf20
};
struct hkRotation {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
  void set(const hkQuaternion& q);                             // 0xb42520
};
__forceinline void hkVector4::_setRotatedDir(const hkRotation& t, const hkVector4& v) {
hkVector4& d = *this; const hkReal v0 = v(0); const hkReal v1 = v(1); const hkReal v2 = v(2);
  d(0) = t(0,0) * v0 + t(0,1) * v1 + t(0,2) * v2;
  d(1) = t(1,0) * v0 + t(1,1) * v1 + t(1,2) * v2;
  d(2) = t(2,0) * v0 + t(2,1) * v1 + t(2,2) * v2;
  d(3) = 0;
}
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline const hkRotation& getRotation() const { return m_rotation; }
  __forceinline hkVector4& getTranslation() { return m_translation; }
  __forceinline void setRotation(const hkQuaternion& q) { m_rotation.set(q); }
  static __forceinline const hkTransform& getIdentity() { extern const hkTransform hkTransformIdentity; return hkTransformIdentity; }   // 0x1164200
  __forceinline const hkVector4& getColumn(int i) const { return (&m_rotation.m_col0)[i]; }
};
struct hkStepInfo {
  hkReal m_startTime;
  hkReal m_endTime;
  hkReal m_deltaTime;
  hkReal m_invDeltaTime;
};
struct hkSweptTransform {
  hkVector4 m_centerOfMass0;      // w = base time
  hkVector4 m_centerOfMass1;      // w = inv delta time
  hkQuaternion m_rotation0;
  hkQuaternion m_rotation1;
  hkVector4 m_centerOfMassLocal;
};
struct hkMotionState {
  hkTransform m_transform;
  hkSweptTransform m_sweptTransform;
  hkVector4 m_deltaAngle;
  hkReal m_objectRadius;
  hkReal m_maxLinearVelocity;
  hkReal m_maxAngularVelocity;
  hkReal m_linearDamping;
  hkReal m_angularDamping;
  hkUint16 m_deactivationClass;
  hkUint16 m_deactivationCounter;
  hkUint32 m_deactivationRefOrientation[2];
  __forceinline hkTransform& getTransform() { return m_transform; }
  __forceinline const hkTransform& getTransform() const { return m_transform; }
  __forceinline hkSweptTransform& getSweptTransform() { return m_sweptTransform; }
};
hkUint32 hkPackQuaternion(const hkQuaternion* q);   // 0xb3f0e0 (cdecl)
struct hkHalf {
  short m_value;
  __forceinline operator hkReal() const {
    union { int i; float f; } u;
    u.i = int(m_value) << 16;
    return u.f;
  }
};
struct hkpSolverInfo {
  struct DeactivationInfo {
    hkReal m_thresholds[5];
    hkReal m_maxDistSqrd[2];
    hkHalf m_maxRotSqrd[2];
  };
  char pad_0[0x64];
  DeactivationInfo m_deactivationInfo[6];
  char pad_124[0x13d - 0x124];
  hkUint8 m_deactivationNumInactiveFramesSelectFlag[2];
};
struct hkpMotion {
  __forceinline hkMotionState& getMotionState() { return m_motionState; }
  enum MotionType { MOTION_INVALID, MOTION_DYNAMIC, MOTION_SPHERE_INERTIA, MOTION_STABILIZED_SPHERE_INERTIA, MOTION_BOX_INERTIA, MOTION_STABILIZED_BOX_INERTIA, MOTION_KEYFRAMED, MOTION_FIXED, MOTION_THIN_BOX_INERTIA };
  void* m_vtable;
  int m_refCount;
  hkUint8 m_type;
  hkUint8 m_deactivationIntegrateCounter;
  hkUint16 m_deactivationNumInactiveFrames[2];
  hkMotionState m_motionState;
  hkVector4 m_inertiaAndMassInv;
  hkVector4 m_linearVelocity;
  hkVector4 m_angularVelocity;
  hkVector4 m_deactivationRefPosition[2];   // w = biggest energy seen
  __forceinline int getNumInactiveFrames(int select) { return m_deactivationNumInactiveFrames[select] & 0x7f; }
  __forceinline void incrementNumInactiveFramesMt(int select, int flag) {
    int counter = m_deactivationNumInactiveFrames[select] & 0x7f;
    int newCounter = counter - (counter >> 6) + 1;
    m_deactivationNumInactiveFrames[select] = hkUint16(newCounter | (((flag << 7) | counter) << 7));
  }
  __forceinline void zeroNumInactiveFramesMt(int select, int flag) {
    int counter = m_deactivationNumInactiveFrames[select] & 0x7f;
    m_deactivationNumInactiveFrames[select] = hkUint16(((flag << 7) | counter) << 7);
  }
};
__forceinline void calcTransAtT1(const hkSweptTransform& sweptTrans, hkTransform& transformOut) {
  const hkQuaternion& qt = sweptTrans.m_rotation1;
  transformOut.setRotation(qt);
  hkVector4 centerShift;
  centerShift._setRotatedDir(transformOut.getRotation(), sweptTrans.m_centerOfMassLocal);
  transformOut.getTranslation().setSub4B(sweptTrans.m_centerOfMass1, centerShift);
}

__forceinline void _clipVelocities(const hkMotionState& motionState, hkVector4& linearVelocity, hkVector4& angularVelocity) {
  hkReal linVelSq = linearVelocity.lengthSquared3();
  hkReal angVelSq = angularVelocity.lengthSquared3();
  const hkReal maxLinear = motionState.m_maxLinearVelocity * motionState.m_maxLinearVelocity;
  const hkReal maxAngular = motionState.m_maxAngularVelocity * motionState.m_maxAngularVelocity;
  if ((linVelSq > maxLinear) || (linVelSq != linVelSq)) {
    hkReal f = motionState.m_maxLinearVelocity * hkMath::sqrtInverse(linVelSq);
    linearVelocity.mul4(f);
    if (linVelSq != linVelSq) {
      linearVelocity = hkTransform::getIdentity().getColumn(0);
    }
  }
  if ((angVelSq > maxAngular) || (angVelSq != angVelSq)) {
    hkReal f = motionState.m_maxAngularVelocity * hkMath::sqrtInverse(angVelSq);
    angularVelocity.mul4D(f);
    if (angVelSq != angVelSq) {
      angularVelocity = hkTransform::getIdentity().getColumn(0);
    }
  }
}

__forceinline void _stepMotionState(const hkStepInfo& info, hkVector4& linearVelocity, hkMotionState& motionState, hkVector4& angularVelocity) {
  {
    hkVector4 absLin; absLin.setAbs4(linearVelocity);
    hkVector4 absAng; absAng.setAbs4(angularVelocity);
    hkReal maxVel = 1e6f;
    int mask = absLin.compareLessThan4(maxVel).getMask() & absAng.compareLessThan4(maxVel).getMask();
    mask &= linearVelocity.compareEqual4(linearVelocity).getMask() & angularVelocity.compareEqual4(angularVelocity).getMask();
    if ((mask & hkVector4Comparison::MASK_XYZ) != hkVector4Comparison::MASK_XYZ) {
      linearVelocity = hkTransform::getIdentity().getColumn(0);
      angularVelocity = hkTransform::getIdentity().getColumn(0);
    }
  }
  motionState.getSweptTransform().m_centerOfMass0 = motionState.getSweptTransform().m_centerOfMass1;
  motionState.getSweptTransform().m_centerOfMass0.w = info.m_startTime;
  hkReal linVelSq = linearVelocity.lengthSquared3();
  if (linVelSq > motionState.m_maxLinearVelocity * motionState.m_maxLinearVelocity) {
    hkReal f = motionState.m_maxLinearVelocity * hkMath::sqrtInverse(linVelSq);
    linearVelocity.mul4(f);
  }
  motionState.getSweptTransform().m_centerOfMass1.addMul4(info.m_deltaTime, linearVelocity);
  motionState.getSweptTransform().m_centerOfMass1.w = info.m_invDeltaTime;
  hkQuaternion newRotation = motionState.getSweptTransform().m_rotation1;
  motionState.getSweptTransform().m_rotation0 = newRotation;
  hkReal angle;
  {
    hkQuaternion dq; dq.m_vec.setMul4(info.m_deltaTime * 0.5f, angularVelocity);
    const hkReal pi = 3.14159265358979f;
    hkReal dx2 = hkReal(dq.m_vec.lengthSquared3()) * (4.0f / (pi * pi));
    const hkReal a = 0.822948f;
    const hkReal b = 0.130529f;
    const hkReal c = 0.044408f;
    const hkReal maxAnglePerStep = hkMath::min2(0.9f, info.m_deltaTime * motionState.m_maxAngularVelocity);
    if (dx2 <= maxAnglePerStep * maxAnglePerStep) {
      const hkReal dx4 = dx2 * dx2;
      const hkReal w = 1.0f - a * dx2 - b * dx4 - c * dx2 * dx4;
      dq.m_vec(3) = w;
    } else {
      const hkReal invAngle = hkMath::sqrtInverse(dx2);
      hkReal factor = maxAnglePerStep * invAngle;
      angularVelocity.mul4(factor);
      dq.m_vec.mul4(factor);
      dx2 = maxAnglePerStep * maxAnglePerStep;
      const hkReal dx4 = dx2 * dx2;
      const hkReal w = 1.0f - a * dx2 - b * dx4 - c * dx2 * dx4;
      dq.m_vec(3) = w;
    }
    newRotation.setMul(dq, newRotation);
    newRotation.normalize();
    motionState.m_deltaAngle.setAdd4(dq.m_vec, dq.m_vec);
    angle = hkMath::sqrt(dx2) * pi;
    motionState.m_deltaAngle(3) = angle;
  }
  motionState.getSweptTransform().m_rotation1 = newRotation;
  hkTransform& tr = motionState.getTransform(); calcTransAtT1(motionState.getSweptTransform(), tr);
}

__forceinline bool hasMoved(const hkpSolverInfo& si, hkpMotion* motion, int j) {
    const hkMotionState& ms = motion->getMotionState();
    const hkSweptTransform& sweptTrans = ms.m_sweptTransform;
    const hkQuaternion& rot = sweptTrans.m_rotation1;
    hkVector4& refPos = motion->m_deactivationRefPosition[j];
    hkVector4 diff;
    diff.setSub4(refPos, motion->getMotionState().getSweptTransform().m_centerOfMass1);
    const hkpSolverInfo::DeactivationInfo& di = si.m_deactivationInfo[motion->getMotionState().m_deactivationClass];
    if (diff.lengthSq3I() > di.m_maxDistSqrd[j]) {
      return true;
    } else {
      hkUint32 o = motion->getMotionState().m_deactivationRefOrientation[j];
      const hkReal K = 0.00859375f;
      hkVector4 q;
      q.set(hkReal(int((o & 0xff) - 0x80) * K), hkReal(int(((o >> 8) & 0xff) - 0x80) * K),
            hkReal(int(((o >> 16) & 0xff) - 0x80) * K), hkReal(K * int((o >> 24) - 0x80)));
      hkVector4 d2;
      d2.setSub4(q, rot.m_vec);
      const hkReal maxRot = di.m_maxRotSqrd[j];
      if (d2.lengthSquared4() > maxRot)
        return true;
    }
    return false;
}

__forceinline int checkDeactivation(const hkpSolverInfo& si, hkpMotion* motion) {
  int c = motion->m_deactivationIntegrateCounter + 1;
  motion->m_deactivationIntegrateCounter = hkUint8(c);
  if (c & 3) goto END;
  {
    int j;
    if (c & 0xf) {
      j = 0;
    } else {
      if (c == 0x100) {
        motion->m_deactivationIntegrateCounter = 0xff;
        goto END;
      }
      motion->m_deactivationIntegrateCounter = 0;
      j = 1;
    }
    {
      hkReal r0 = motion->getMotionState().m_objectRadius;
      hkReal radius = hkMath::min2(hkReal(1.0f), r0);
      hkReal e = radius * radius * motion->m_angularVelocity.lengthSq3I() + motion->m_linearVelocity.lengthSq3I();
      hkReal& refE = motion->m_deactivationRefPosition[j].w;
      const hkReal old = refE; refE = old > e ? old : e;
    }
    const hkQuaternion& rot = motion->getMotionState().getSweptTransform().m_rotation1;
    hkVector4& refPos = motion->m_deactivationRefPosition[j];
    bool moved = hasMoved(si, motion, j);
    if (moved) {
      motion->zeroNumInactiveFramesMt(j, si.m_deactivationNumInactiveFramesSelectFlag[j]);
      hkVector4 p = motion->getMotionState().getSweptTransform().m_centerOfMass1;
      refPos(0) = p(0);
      refPos(1) = p(1);
      refPos(2) = p(2);
      refPos(3) = 0.0f;
      motion->getMotionState().m_deactivationRefOrientation[j] = hkPackQuaternion(&rot);
    } else {
      motion->incrementNumInactiveFramesMt(j, si.m_deactivationNumInactiveFramesSelectFlag[j]);
    }
  }
END:
  int a = motion->getNumInactiveFrames(1);
  int b = motion->getNumInactiveFrames(0);
  return hkMath::max2(b, a);
}

__forceinline void applyForces(const hkStepInfo& info, const hkVector4& deltaVel, hkpMotion* motion) {
  hkVector4& linVel = motion->m_linearVelocity;
  linVel.addTo4(deltaVel);
  const hkReal dt = info.m_deltaTime;
  hkSR linearFactor = hkMath::max2(0.0f, 1.0f - dt * motion->getMotionState().m_linearDamping);
  motion->m_linearVelocity.mul4D(linearFactor);
  hkSR angularFactor = hkMath::max2(0.0f, 1.0f - dt * motion->getMotionState().m_angularDamping);
  motion->m_angularVelocity.mul4D(angularFactor);
}

// FUNCTION: 00ad60d0
int hkRigidMotionUtilApplyForcesAndStep(const hkpSolverInfo& solverInfo, const hkStepInfo& info,
    const hkVector4& deltaVel, hkpMotion* const* motions, int numMotions, int motionOffset) {
  int numInactiveFrames = 0x7fffffff;
  const hkStepInfo& step = info;
  for (int i = numMotions - 1; i >= 0; motions++, i--) {
    hkpMotion* motion = (hkpMotion*)((char*)motions[0] + motionOffset);
    switch (motion->m_type) {
      case hkpMotion::MOTION_THIN_BOX_INERTIA: {
        applyForces(step, deltaVel, motion);
        hkVector4& angVel = motion->m_angularVelocity;
        hkVector4 h;
        h.setRotatedInverseDir(motion->m_motionState.getTransform().getRotation(), angVel);
        hkVector4 inertia;
        inertia.set(1.0f / motion->m_inertiaAndMassInv(0), 1.0f / motion->m_inertiaAndMassInv(1), 1.0f / motion->m_inertiaAndMassInv(2), 1.0f / motion->m_inertiaAndMassInv(3));
        h.setMul4V(h, inertia);
        hkVector4 angularMomentum;
        angularMomentum.setRotatedDir(motion->m_motionState.getTransform().getRotation(), h);
        _stepMotionState(step, motion->m_linearVelocity, motion->m_motionState, angVel);
        {
          hkVector4 h2;
          h2.setRotatedInverseDir(motion->m_motionState.getTransform().getRotation(), angularMomentum);
          h2.mul4V(motion->m_inertiaAndMassInv);
          angVel.setRotatedDir(motion->m_motionState.getTransform().getRotation(), h2);
        }
        _clipVelocities(motion->m_motionState, motion->m_linearVelocity, motion->m_angularVelocity);
        break;
      }
      default: {
        applyForces(step, deltaVel, motion);
      }
      case hkpMotion::MOTION_KEYFRAMED: {
        _stepMotionState(step, motion->m_linearVelocity, motion->m_motionState, motion->m_angularVelocity);
        break;
      }
      case hkpMotion::MOTION_FIXED:
        continue;
    }
    numInactiveFrames = hkMath::min2(numInactiveFrames, checkDeactivation(solverInfo, motion));
  }
  return numInactiveFrames;
}
