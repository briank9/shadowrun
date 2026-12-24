// STATUS: 99.4% stock hkSweptTransformUtil::_lerp2 source; one fmul operand order (normalize, qt.y) differs
// Havok swept-transform lerp (calcTransAtT-style): slerp-ish lerp of rotation0/1 via a normalized half quaternion,
// setRotation, interpolated center of mass minus the rotated local center (tail = calcTransAtT1 in 00b40da0).
// FLAGS: /O2 /Gy
typedef float hkReal;
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
static __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)sqrt(r); }
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkVector4() {}
  __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
  __forceinline void mul4(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal lengthSquared4() const { return (x * x) + (y * y) + (z * z) + (w * w); }
  __forceinline hkReal lengthInverse4() const { hkReal l2 = (x * x) + (y * y) + (z * z) + (w * w); return l2 ? sqrtInverse(l2) : 0; }
  __forceinline void normalize4() { this->mul4(this->lengthInverse4()); }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkReal rt) {
    hkReal t = rt;
    const hkReal& s = 1.0f - t;
    hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);
  }
  __forceinline void _setRotatedDir(const hkMatrix3& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkQuaternion {
  hkVector4 m_vec;
};
struct hkRotation : hkMatrix3 {
  void set(const hkQuaternion& q);                 // 0xb42520
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& r, const hkVector4& v)
{
  hkReal v0 = v(0);
  hkReal v1 = v(1);
  hkReal v2 = v(2);
  hkVector4& t = *this;
  t(0) = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  t(1) = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  t(2) = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  t(3) = 0;
}
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline hkRotation& getRotation() { return m_rotation; }
  __forceinline hkVector4& getTranslation() { return m_translation; }
  __forceinline void setRotation(const hkQuaternion& q) { m_rotation.set(q); }
};
struct hkSweptTransform {
  hkVector4 m_centerOfMass0;     // +0x00
  hkVector4 m_centerOfMass1;     // +0x10
  hkQuaternion m_rotation0;      // +0x20
  hkQuaternion m_rotation1;      // +0x30
  hkVector4 m_centerOfMassLocal; // +0x40
};

__forceinline void lerpRot(const hkSweptTransform& sweptTrans, hkReal t, hkQuaternion& quatOut)
{
  hkVector4 rot0 = sweptTrans.m_rotation0.m_vec;
  hkVector4 rot1 = sweptTrans.m_rotation1.m_vec;
  {
    quatOut.m_vec.setAdd4(rot0, rot1);
    hkReal len2 = quatOut.m_vec.lengthSquared4();
    hkReal r = 0.75f - 0.125f * len2;
    r = r * (1.5f - 0.5f * len2 * r * r);
    quatOut.m_vec.mul4(r);
  }
  if (t < 0.5f)
    quatOut.m_vec.setInterpolate4(rot0, quatOut.m_vec, 2.0f * t);
  else
    quatOut.m_vec.setInterpolate4(quatOut.m_vec, rot1, 2.0f * t - 1.0f);
  quatOut.m_vec.normalize4();
}

// FUNCTION: 00b40f60
void calcTransAtT(const hkSweptTransform& sweptTrans, hkReal t, hkTransform& transformOut)
{
  hkQuaternion qt;
  lerpRot(sweptTrans, t, qt);
  transformOut.setRotation(qt);
  transformOut.getTranslation().setInterpolate4(sweptTrans.m_centerOfMass0, sweptTrans.m_centerOfMass1, t);
  hkVector4 centerShift; centerShift._setRotatedDir(transformOut.getRotation(), sweptTrans.m_centerOfMassLocal);
  transformOut.getTranslation().sub4(centerShift);
}
