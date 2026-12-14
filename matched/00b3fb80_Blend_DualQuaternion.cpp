// STATUS: 34.1% structure, frame, constants, branches right; x87 operand ranking differs: lengthSquared4 loads q.y before q.x (both times), interpolate/mul4/rotatedDir operand order; same stuck pattern as sisters 00b3f820 (32.5%) and 00b40f60
// FLAGS: /O2 /Gy
// Havok hkSweptTransformUtil::lerp2Ha (sister of 00b3f820/00b40f60, same _lerp2 body): _lerp2 of the two rotations (normalised half quaternion),
// setRotation, interpolated center of mass minus the rotated local center (sisters 00b420c0, 00b40f60).
typedef float hkReal;
typedef float hkTime;
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
namespace hkMath {
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = b.w + a.w; }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkReal t)
  {
    hkReal s = 1.0f - t;
    x = s * a.x + t * b.x;
    y = s * a.y + t * b.y;
    z = s * a.z + t * b.z;
    w = s * a.w + t * b.w;
  }
  __forceinline hkReal lengthSquared4() const { return x * x + y * y + z * z + w * w; }
  __forceinline hkReal length4Inverse() const { hkReal len2 = lengthSquared4(); return (len2 != 0.0f) ? hkMath::sqrtInverse(len2) : 0.0f; }
  __forceinline void normalize4() { mul4(length4Inverse()); }
  __forceinline void mul4(hkReal s) { x = s * x; y = s * y; z = s * z; w = s * w; }
  __forceinline void sub4(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; w -= v.w; }
  __forceinline void _setRotatedDir(const struct hkMatrix3& r, const hkVector4& v);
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
  x = r(0,0)*v0 + r(0,1)*v1 + r(0,2)*v2;
  y = r(1,0)*v0 + r(1,1)*v1 + r(1,2)*v2;
  z = r(2,0)*v0 + r(2,1)*v1 + r(2,2)*v2;
  w = 0;
}
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
};
struct hkSweptTransform {
  hkVector4 m_centerOfMass0;     // +0x00
  hkVector4 m_centerOfMass1;     // +0x10
  hkQuaternion m_rotation0;      // +0x20
  hkQuaternion m_rotation1;      // +0x30
  hkVector4 m_centerOfMassLocal; // +0x40
  __forceinline hkReal getInterpolationValueHiAccuracy(hkTime t, hkReal add) const { hkReal dt = t - m_centerOfMass0(3); dt += add; return dt * m_centerOfMass1(3); }
};

__forceinline void _lerp2(const hkSweptTransform& sweptTrans, hkReal t, hkQuaternion& quatOut)
{
  hkVector4 rot0 = sweptTrans.m_rotation0.m_vec;
  hkVector4 rot1 = sweptTrans.m_rotation1.m_vec;
  {
    quatOut.m_vec.setAdd4(rot0, rot1);
    hkReal len2 = quatOut.m_vec.lengthSquared4();
    hkReal r = 0.75 - 0.125 * len2;
    r = r * (1.5 - 0.5 * len2 * r * r);
    quatOut.m_vec.mul4(r);
  }
  if (t < 0.5f) {
    quatOut.m_vec.setInterpolate4(rot0, quatOut.m_vec, t * 2.0f);
  } else {
    quatOut.m_vec.setInterpolate4(quatOut.m_vec, rot1, t * 2.0f - 1.0f);
  }
  quatOut.m_vec.normalize4();
}

// FUNCTION: 00b3fb80
void lerp2Ha(const hkSweptTransform& sweptTrans, hkTime time, hkReal tAddOn, hkTransform& transformOut)
{
  hkReal t = sweptTrans.getInterpolationValueHiAccuracy(time, tAddOn);
  hkQuaternion q;
  _lerp2(sweptTrans, t, q);
  transformOut.m_rotation.set(q);
  transformOut.m_translation.setInterpolate4(sweptTrans.m_centerOfMass0, sweptTrans.m_centerOfMass1, t);
  hkVector4 centerShift; centerShift._setRotatedDir(transformOut.m_rotation, sweptTrans.m_centerOfMassLocal);
  transformOut.m_translation.sub4(centerShift);
}