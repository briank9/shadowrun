// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the rotation of a moving body at a point in time between its two stored rotations.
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
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdReal rt) { hkReal t = hkReal(rt); hkReal s = 1.0f - t; hkVector4& d = *this; d(0) = s * a(0) + t * b(0); d(1) = s * a(1) + t * b(1); d(2) = s * a(2) + t * b(2); d(3) = s * a(3) + t * b(3); }
  __forceinline hkSimdReal dot4(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z) + (w * a.w); }
  __forceinline hkSimdReal lengthSquared4() const { return this->dot4(*this); }
  __forceinline hkSimdReal lengthInverse4() const { hkReal l2 = (x * x) + (y * y) + (z * z) + (w * w); return l2 ? hkMath::sqrtInverse(l2) : 0; }
  __forceinline void normalize4() { this->mul4(this->lengthInverse4()); }
};
struct hkQuaternion { hkVector4 m_vec;  };
struct hkSweptTransform { hkVector4 m_centerOfMass0, m_centerOfMass1; hkQuaternion m_rotation0, m_rotation1; hkVector4 m_centerOfMassLocal; };
// FUNCTION: 00b3f500
void hkSweptTransformUtil_lerp2(const hkSweptTransform& sweep, hkReal t, hkQuaternion& result) {
  hkVector4 rot0 = sweep.m_rotation0.m_vec; hkVector4 rot1 = sweep.m_rotation1.m_vec;
  { result.m_vec.setAdd4(rot0, rot1); hkReal len2 = result.m_vec.lengthSquared4(); hkReal r = 0.75f - 0.125f * len2; r = r * (1.5f - 0.5f * len2 * r * r); result.m_vec.mul4(r); }
  if (t < 0.5f) { result.m_vec.setInterpolate4(rot0, result.m_vec, 2.0f * t); }
  else { result.m_vec.setInterpolate4(result.m_vec, rot1, 2.0f * t - 1.0f); }
  result.m_vec.normalize4();
}
