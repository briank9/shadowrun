// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives a body a movement from its last end to a new position and rotation.
// NAME: hkSweptTransformUtil_keyframeMotionState
// Havok hkSweptTransformUtil::keyframeMotionState(stepInfo, pos1, rot1, motionState): shifts the swept transform,
// computes the delta angle from rot1 * rot0^-1, stores the time info and calcTransAtT1 (sister: 00b40f60).
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setMul4(hkReal s, const hkVector4& v) { x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void _setRotatedDir(const struct hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkRotation : hkMatrix3 {
  void set(const struct hkQuaternion& q);                 // 0xb42520
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& r, const hkVector4& v)
{
  hkReal v0 = v(0);
  hkReal v1 = v(1);
  hkReal v2 = v(2);
  x = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  y = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  z = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  w = 0;
}
struct hkQuaternion {
  hkVector4 m_vec;
  __forceinline hkQuaternion& operator=(const hkQuaternion& q) { m_vec = q.m_vec; return *this; }
  void setMulInverse(const hkQuaternion& q0, const hkQuaternion& q1);   // 0x61c1d0
  hkReal getAngle() const;                                // 0x61c3b0
  void getAxis(hkVector4& axis) const;                    // 0x61c440
};
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline hkRotation& getRotation() { return m_rotation; }
  __forceinline hkVector4& getTranslation() { return m_translation; }
  __forceinline void setRotation(const hkQuaternion& q) { m_rotation.set(q); }
};
struct hkSweptTransform {
  hkVector4 m_centerOfMass0;     // +0x40
  hkVector4 m_centerOfMass1;     // +0x50
  hkQuaternion m_rotation0;      // +0x60
  hkQuaternion m_rotation1;      // +0x70
  hkVector4 m_centerOfMassLocal; // +0x80
};
struct hkMotionState {
  hkTransform m_transform;       // +0x00
  hkSweptTransform m_sweptTransform;  // +0x40
  hkVector4 m_deltaAngle;        // +0x90
  __forceinline hkSweptTransform& getSweptTransform() { return m_sweptTransform; }
  __forceinline hkTransform& getTransform() { return m_transform; }
};
struct hkStepInfo {
  hkReal m_startTime;
  hkReal m_endTime;
  hkReal m_deltaTime;
  hkReal m_invDeltaTime;
};

__forceinline void calcTransAtT1(const hkSweptTransform& sweptTrans, hkTransform& transformOut)
{
  transformOut.setRotation(sweptTrans.m_rotation1);
  hkVector4 centerShift; centerShift._setRotatedDir(transformOut.getRotation(), sweptTrans.m_centerOfMassLocal);
  transformOut.getTranslation().setSub4(sweptTrans.m_centerOfMass1, centerShift);
}

// FUNCTION: 00b40da0
void keyframeMotionState(const hkStepInfo& stepInfo, const hkVector4& pos1, const hkQuaternion& rot1, hkMotionState& ms)
{
  hkSweptTransform& sweptTransform = ms.getSweptTransform();

  sweptTransform.m_centerOfMass0 = sweptTransform.m_centerOfMass1;
  sweptTransform.m_rotation0 = sweptTransform.m_rotation1;

  sweptTransform.m_centerOfMass1 = pos1;
  sweptTransform.m_rotation1 = rot1;

  hkQuaternion diff; diff.setMulInverse(rot1, sweptTransform.m_rotation0);

  hkReal angle = diff.getAngle();
  hkVector4 axis;
  if (angle)
  {
    diff.getAxis(axis);
  }
  else
  {
    axis.setZero4();
  }

  ms.m_deltaAngle.setMul4(angle, axis);
  ms.m_deltaAngle(3) = angle;

  {
    sweptTransform.m_centerOfMass0(3) = stepInfo.m_startTime;
    sweptTransform.m_centerOfMass1(3) = stepInfo.m_invDeltaTime;
  }

  calcTransAtT1(sweptTransform, ms.getTransform());
}
