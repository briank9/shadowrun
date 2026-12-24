// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Blends a swept transform at a given time: interpolates the rotation through a normalized half way quaternion and the centre of mass, then shifts by the rotated local centre; takes an extra time offset for accuracy.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdReal rt) { hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * a(0) + t * b(0); d(1) = s * a(1) + t * b(1); d(2) = s * a(2) + t * b(2); d(3) = s * a(3) + t * b(3); }
  __forceinline hkSimdReal dot4(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w * a.w); }
  __forceinline hkSimdReal lengthSquared4() const { return this->dot4(*this); }
  __forceinline hkSimdReal lengthInverse4() const { hkReal l2 = (x * x) + (y * y) + (z * z) + (w * w); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize4() { this->mul4(this->lengthInverse4()); }
  __forceinline void _setMul3(const hkMatrix3& r, const hkVector4& v);
  __forceinline void _setRotatedDir(const hkRotation& r, const hkVector4& v);
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
  __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct hkQuaternion { hkVector4 m_vec; };
struct hkRotation : hkMatrix3 { __forceinline hkRotation() {} void set(const hkQuaternion& q); };
__forceinline void hkVector4::_setMul3(const hkMatrix3& r, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2); hkVector4& t = *this;
  t(0) = r(0,0) * v0 + r(0,1) * v1 + r(0,2) * v2;
  t(1) = r(1,0) * v0 + r(1,1) * v1 + r(1,2) * v2;
  t(2) = r(2,0) * v0 + r(2,1) * v1 + r(2,2) * v2;
  t(3) = 0;
}
__forceinline void hkVector4::_setRotatedDir(const hkRotation& r, const hkVector4& v) { _setMul3(r, v); }
struct hkTransform {
  hkRotation m_rotation; hkVector4 m_translation;
  __forceinline hkRotation& getRotation() { return m_rotation; }
  __forceinline hkVector4& getTranslation() { return m_translation; }
  __forceinline hkVector4& getColumn(int i) { return m_rotation.getColumn(i); }
  __forceinline void setRotation(const hkQuaternion& q) { m_rotation.set(q); }
  __forceinline const hkRotation& getRotation() const { return m_rotation; }
  __forceinline const hkVector4& getTranslation() const { return m_translation; }
  __forceinline const hkVector4& getColumn(int i) const { return m_rotation.getColumn(i); }
  __forceinline hkReal& operator()(int r, int c) { return m_rotation(r, c); }
  __forceinline const hkReal& operator()(int r, int c) const { return m_rotation(r, c); }
};
struct hkSweptTransform { hkVector4 m_centerOfMass0, m_centerOfMass1; hkQuaternion m_rotation0, m_rotation1; hkVector4 m_centerOfMassLocal;
  __forceinline hkReal getBaseTime() const { return hkReal(m_centerOfMass0(3)); }
  __forceinline hkReal getInvDeltaTime() const { return m_centerOfMass1(3); }
  __forceinline hkReal getInterpolationValue(hkReal t, hkReal add) const { hkReal dt = t - getBaseTime(); dt += add; hkReal r = dt * getInvDeltaTime(); return r; }
};
__forceinline void blendRotation(const hkSweptTransform& sweep, hkReal t, hkQuaternion& result) {
  hkVector4 rot0 = sweep.m_rotation0.m_vec; hkVector4 rot1 = sweep.m_rotation1.m_vec;
  { result.m_vec.setAdd4(rot0, rot1); hkReal len2 = result.m_vec.lengthSquared4(); hkReal r = 0.75f - 0.125f * len2; r = r * (1.5f - 0.5f * len2 * r * r); result.m_vec.mul4(r); }
  if (t < 0.5f) { result.m_vec.setInterpolate4(rot0, result.m_vec, 2.0f * t); }
  else { result.m_vec.setInterpolate4(result.m_vec, rot1, 2.0f * t - 1.0f); }
  result.m_vec.normalize4();
}
__forceinline void blendTransform(const hkSweptTransform& sweep, hkReal t, hkTransform& out) {
  hkQuaternion qt; blendRotation(sweep, t, qt);
  out.setRotation(qt); out.getTranslation().setInterpolate4(sweep.m_centerOfMass0, sweep.m_centerOfMass1, t);
  hkVector4 shift; shift._setRotatedDir(out.getRotation(), sweep.m_centerOfMassLocal); out.getTranslation().sub4(shift);
}
// FUNCTION: 00b3fb80
void lerp2HighAccuracy(const hkSweptTransform& sweep, hkReal time, hkReal add, hkTransform& out)
{ hkReal t = sweep.getInterpolationValue(time, add); blendTransform(sweep, t, out); }
