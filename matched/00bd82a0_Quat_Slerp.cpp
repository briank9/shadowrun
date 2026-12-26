// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the rotation that turns one direction part of the way into another, by a gain from 0 to 1.
// NAME: hkQuaternion_SetShortestRotationDamped
#include <math.h>
#pragma intrinsic(sqrt)
typedef float hkReal;
namespace hkMath {
    inline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
    inline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkReal& operator()(int i) { return (&x)[i]; }
  hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  void setCross(const hkVector4& a, const hkVector4& b) {
    const hkReal& az = a.z; const hkReal& bz = b.z;
    { hkReal& q = x; q = a.y * bz - az * b.y; }
    y = az * b.x - bz * a.x;
    z = a.x * b.y - a.y * b.x;
  }
  void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void mul4(hkReal r) { for (int i = 0; i < 4; i++) (&x)[i] *= r; }
  hkReal lengthSquared4() const { return x * x + y * y + z * z + w * w; }
  __forceinline hkReal lengthInverse4() const { hkReal l2 = lengthSquared4(); return l2 ? hkMath::sqrtInverse(l2) : 0.0f; }
  __forceinline void normalize4() { mul4(lengthInverse4()); }
};
struct hkQuaternion {
  hkVector4 m_vec;
  void setFlippedRotation(const hkVector4& from);
  void setShortestRotationDamped(hkReal gain, const hkVector4& from, const hkVector4& to);
};

// FUNCTION: 00bd82a0
void hkQuaternion::setShortestRotationDamped(hkReal gain, const hkVector4& from, const hkVector4& to)
{
  const hkReal dotProd = from.dot3(to);
  const hkReal dampedDot = 1.0f - gain + gain * dotProd;
  if (dampedDot > (double)0.99999f) {
    m_vec.x = 0.0f; m_vec.y = 0.0f; m_vec.z = 0.0f; m_vec.w = 1.0f;
  } else if (dampedDot < (double)-0.99999f) {
    setFlippedRotation(from);
  } else {
    const hkReal cosT2 = hkMath::sqrt((dampedDot + 1.0f) * 0.5);
    hkVector4 cross;
    cross.setCross(from, to);
    const hkReal rescaleSin = gain * 0.5 / cosT2;
    cross.mul4(rescaleSin);
    cross(3) = cosT2;
    cross.normalize4();
    m_vec = cross;
  }
}
