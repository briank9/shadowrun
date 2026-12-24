// STATUS: MATCH
// NAME: Havok::hk_00a51ed0
// NAME: hkpSphereUtil::castRayUtil
// DOES: [Physics] Tests whether a ray hits a sphere around the origin; on a hit closer than the last one it stores the hit fraction, the surface normal and an empty shape key.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); } }
struct hkBool { bool m_bool; __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = b; } };
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void mul4(hkReal rs) { hkReal s = rs; x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
  __forceinline hkReal lengthSquared3() const { return this->dot3(*this); }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkReal rt) {
    hkReal t = rt;
    hkReal s = 1.0f - t;
    hkVector4& d = *this;
    d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3);
  }
};
struct hkpShapeRayCastInput { hkVector4 m_from; hkVector4 m_to; };
struct hkpShapeRayCastOutput {
  hkVector4 m_normal; hkReal m_hitFraction; int m_extraInfo; int m_pad[2]; unsigned int m_shapeKeys[8]; int m_shapeKeyIndex;
  __forceinline void setKey(unsigned int key) { m_shapeKeys[m_shapeKeyIndex] = key; }
};
// FUNCTION: 00a51ed0
hkBool castRayUtil(hkReal radius, const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& results)
{
  {
    hkReal radius2 = radius * radius;
    hkVector4 dir; dir.setSub4(input.m_to, input.m_from);
    hkReal B = hkReal(dir.dot3(input.m_from));
    if (B >= 0) goto returnFalse;
    const hkReal A = dir.lengthSquared3();
    hkReal offset;
    hkVector4 midPoint;
    if (B * B > A * radius2 * 100.0f) {
      if (A < radius2) goto returnFalse;
      offset = -B;
      midPoint.setInterpolate4(input.m_from, input.m_to, offset / A);
      B = 0.0f;
    } else {
      offset = 0.0f;
      midPoint = input.m_from;
    }
    const hkReal C = hkReal(midPoint.lengthSquared3()) - radius2;
    const hkReal det = B * B - A * C;
    if (det <= 0) goto returnFalse;
    const hkReal sqDet = hkMath::sqrt(det);
    const hkReal t2 = -B - sqDet;
    hkReal t = t2 + offset;
    if (t >= (A * results.m_hitFraction)) goto returnFalse;
    if (t < 0) goto returnFalse;
    t = t / A;
    results.m_hitFraction = t;
    results.m_normal.setInterpolate4(input.m_from, input.m_to, t);
    results.m_normal.mul4(1.0f / radius);
    results.setKey(0xffffffff);
    return true;
  }
returnFalse:
  return false;
}
