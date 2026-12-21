// STATUS: 80.0% hkSweptTransformUtil::backStepMotionState, ported from sister 00b40600 + hkMath::max2(t, eps) inline (was 6.9%); left: x87 temp slot assignment, _setRotatedDir/lerp operand forms
// NAME: Havok::hk_00b40240
// SIZE: 956
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void mul4(hkReal s) { x = x * s; y = y * s; z = z * s; w = w * s; }
  __forceinline hkReal lengthSquared4() const { return x * x + y * y + z * z + w * w; }
  template <class A, class B> __forceinline void setInterpolate4(const A& a, const B& b, hkReal t) {
    hkReal s = 1.0f - t;
    x = s * a.x + t * b.x; y = s * a.y + t * b.y; z = s * a.z + t * b.z; w = s * a.w + t * b.w;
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
  const hkReal& v0 = v(0);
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
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

__forceinline void lerpRot(const hkQuaternion& q0, const hkQuaternion& q1, hkReal t, hkQuaternion& qOut)
{
  hkVector4 r0 = q0.m_vec;
  hkVector4 r1 = q1.m_vec;
  {
    hkReal x = r0.x + r1.x;
    hkReal y = r1.y + r0.y;
    hkReal z = r0.z + r1.z;
    hkReal w = r1.w + r0.w;
    hkReal len2 = x*x + y*y + z*z + w*w;
    hkReal inv = 0.75 - 0.125 * len2;
    inv = inv * (1.5 - 0.5 * len2 * inv * inv);
    volatile hkVector4& mid = qOut.m_vec;
    mid.x = x * inv;
    mid.y = y * inv;
    mid.z = z * inv;
    mid.w = w * inv;
  }
  if (t < 0.5f) {
    qOut.m_vec.setInterpolate4(r0, (volatile hkVector4&)qOut.m_vec, t * 2.0f);
  } else {
    qOut.m_vec.setInterpolate4((volatile hkVector4&)qOut.m_vec, r1, t * 2.0f - 1.0f);
  }
  const hkVector4& q = qOut.m_vec;
  hkReal l = q.x*q.x + q.y*q.y + q.z*q.z + q.w*q.w;
  hkReal n;
  if (l) n = 1.0f / (hkReal)sqrt(l);
  else n = 0.0f;
  volatile hkVector4& dst = qOut.m_vec;
  dst.x *= n; dst.y *= n; dst.z *= n; dst.w *= n;
}

struct hkMotionState {
  hkTransform m_transform;
  hkSweptTransform m_sweptTransform;
  hkVector4 m_deltaAngle;
};

__forceinline void copyVector(hkVector4& dst, const hkVector4& src) {
  volatile hkVector4& v = dst;
  v.x = src.x; v.y = src.y; v.z = src.z; v.w = src.w;
}

template<class T> __forceinline T max2(T x, T y){ return x > y ? x : y; }
// FUNCTION: 00b40240
void backStepMotionState(hkReal time, hkMotionState& state) {
  hkSweptTransform& st = state.m_sweptTransform;
  hkReal t = max2((time - st.m_centerOfMass0.w) * st.m_centerOfMass1.w, 1.1920929e-07f);
  lerpRot(st.m_rotation0, st.m_rotation1, t, st.m_rotation1);
  hkReal invDt = st.m_centerOfMass1.w;
  st.m_centerOfMass1.setInterpolate4(st.m_centerOfMass0, st.m_centerOfMass1, t);
  st.m_centerOfMass1.w = invDt / t;
  state.m_deltaAngle.mul4(t);
  state.m_transform.setRotation(st.m_rotation1);
  hkVector4 shift;
  shift._setRotatedDir(state.m_transform.m_rotation, st.m_centerOfMassLocal);
  state.m_transform.m_translation.setSub4(st.m_centerOfMass1, shift);
}
