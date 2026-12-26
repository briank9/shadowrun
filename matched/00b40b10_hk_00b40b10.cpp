// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Puts a body at a new place at once: start and end of its movement become the same.
// NAME: hkSweptTransformUtil_warpTo
// Havok hkSweptTransformUtil::warpTo(transform, motionState); types from 00b40c50.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void _setRotatedDir(const struct hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkRotation : hkMatrix3 {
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
  __forceinline hkQuaternion() {}
  __forceinline hkQuaternion(const hkQuaternion& q) { m_vec = q.m_vec; }
  explicit hkQuaternion(const hkRotation& r);           // 0xb3d6e0
  void set(const hkRotation& r);
  hkVector4 m_vec;
  __forceinline hkQuaternion& operator=(const hkQuaternion& q) { m_vec = q.m_vec; return *this; }
};
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  hkTransform& operator=(const hkTransform& t);          // 0x5048d0
  __forceinline const hkRotation& getRotation() const { return m_rotation; }
  __forceinline const hkVector4& getTranslation() const { return m_translation; }
  __forceinline hkRotation& getRotation() { return m_rotation; }
  __forceinline hkVector4& getTranslation() { return m_translation; }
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

// FUNCTION: 00b40b10
void warpTo(const hkTransform& wTb, hkMotionState& ms)
{
  hkSweptTransform& sweptTransform = ms.getSweptTransform();
  ms.m_deltaAngle.setZero4();
  hkQuaternion rot(wTb.getRotation());
  ms.getTransform() = wTb;
  sweptTransform.m_rotation0 = rot; sweptTransform.m_rotation1 = rot;

  hkVector4 centerShift; centerShift._setRotatedDir(wTb.getRotation(), sweptTransform.m_centerOfMassLocal);
  hkReal startTime = sweptTransform.m_centerOfMass0(3);
  sweptTransform.m_centerOfMass0.setAdd4(wTb.getTranslation(), centerShift);
  sweptTransform.m_centerOfMass1 = sweptTransform.m_centerOfMass0;
  sweptTransform.m_centerOfMass0(3) = startTime;
  sweptTransform.m_centerOfMass1(3) = 0.0f;
}
