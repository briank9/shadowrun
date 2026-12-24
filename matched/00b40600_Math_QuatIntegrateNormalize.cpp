// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkSweptTransformUtil_freezeMotionState
// DOES: [Physics] Freezes a body's motion at a given time: blends rotation and centre of mass to that time, makes both ends of the sweep equal and rebuilds the body transform from it.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
typedef hkReal hkSimdRealParameter;
typedef float hkTime;
struct hkMatrix3;
struct hkRotation;
#pragma intrinsic(sqrt)
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
  template<class T> inline T max2(T x, T y) { return x > y ? x : y; }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void mul4(hkSimdRealParameter rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkSimdReal dot4(const hkVector4& a) const { return (x * a.x) + ( y * a.y ) + ( z * a.z ) + ( w * a.w ); }
  __forceinline hkSimdReal lengthSquared4() const { return this->dot4(*this); }
  __forceinline hkSimdReal lengthInverse4() const { hkReal l2 = (x*x) + (y*y) + (z*z) + (w*w); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize4() { this->mul4( this->lengthInverse4() ); }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdRealParameter rt) {
    hkReal t = hkReal(rt);
    hkReal s = 1.0f - t;
    hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0);
    d(1) = s * v0(1) + t * v1(1);
    d(2) = s * v0(2) + t * v1(2);
    d(3) = s * v0(3) + t * v1(3);
  }
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setRotatedDir(const hkRotation& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline const hkReal& operator()(int r, int c) const { return (&m_col0)[c](r); }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkRotation : hkMatrix3 {
  void set(const hkQuaternion& q);                 // 0xb42520
};
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v)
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
__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v) { _setMul3(r, v); }
struct hkTransform {
  hkRotation m_rotation;
  hkVector4 m_translation;
  __forceinline hkRotation& getRotation() { return m_rotation; }
  __forceinline hkVector4& getTranslation() { return m_translation; }
  __forceinline void setRotation(const hkQuaternion& q) { m_rotation.set(q); }
};
struct hkSweptTransform {
  hkVector4 m_centerOfMass0;
  hkVector4 m_centerOfMass1;
  hkQuaternion m_rotation0;
  hkQuaternion m_rotation1;
  hkVector4 m_centerOfMassLocal;
  __forceinline hkReal getBaseTime() const { return hkReal(m_centerOfMass0(3)); }
  __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
  __forceinline hkReal getInterpolationValue(hkReal t) const { hkReal dt = (t - getBaseTime()) * getInvDeltaTime(); return dt; }
};
struct hkMotionState {
  hkTransform m_transform;
  hkSweptTransform m_sweptTransform;
  hkVector4 m_deltaAngle;
  __forceinline hkTransform& getTransform() { return m_transform; }
  __forceinline hkSweptTransform& getSweptTransform() { return m_sweptTransform; }
};
namespace hkSweptTransformUtil {
  __forceinline void _lerp2( const hkSweptTransform& sweptTrans, hkReal t, hkQuaternion& quatOut )
  {
    hkVector4 rot0 = sweptTrans.m_rotation0.m_vec;
    hkVector4 rot1 = sweptTrans.m_rotation1.m_vec;
    {
      quatOut.m_vec.setAdd4( rot0, rot1 );
      hkReal len2 = quatOut.m_vec.lengthSquared4();
      hkReal r = 0.75f - 0.125f * len2;
      r = r * (1.5f - 0.5f * len2 * r * r);
      quatOut.m_vec.mul4(r);
    }
    if ( t < 0.5f )
      quatOut.m_vec.setInterpolate4( rot0, quatOut.m_vec, 2.0f * t);
    else
      quatOut.m_vec.setInterpolate4( quatOut.m_vec, rot1, 2.0f * t - 1.0f);
    quatOut.m_vec.normalize4();
  }
  __forceinline void calcTransAtT1( const hkSweptTransform& sweptTrans, hkTransform& transformOut )
  {
    transformOut.setRotation( sweptTrans.m_rotation1 );
    hkVector4 centerShift;
    centerShift._setRotatedDir( transformOut.getRotation(), sweptTrans.m_centerOfMassLocal);
    transformOut.getTranslation().setSub4( sweptTrans.m_centerOfMass1, centerShift );
  }
  void freezeMotionState( hkTime time, hkMotionState& motionState );
}
// FUNCTION: 00b40600
void hkSweptTransformUtil::freezeMotionState( hkTime time, hkMotionState& motionState )
{
  hkSweptTransform& st = motionState.getSweptTransform();
  time = hkMath::max2( time, st.getBaseTime() );
  const hkReal t = st.getInterpolationValue(time);
  _lerp2( st, t, st.m_rotation1 );
  st.m_rotation0 = st.m_rotation1;
  st.m_centerOfMass1.setInterpolate4( st.m_centerOfMass0, st.m_centerOfMass1, t );
  st.m_centerOfMass0 = st.m_centerOfMass1;
  st.m_centerOfMass0(3) = time;
  st.m_centerOfMass1(3) = 0.0f;
  calcTransAtT1( st, motionState.getTransform() );
}
