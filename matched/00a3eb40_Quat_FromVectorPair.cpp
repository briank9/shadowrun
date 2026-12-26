// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the shortest turn that brings one direction to another; treats equal and opposite directions on their own.
// NAME: hkQuaternion::setShortestRotation
#include <math.h>
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  float& operator()(int i) { return (&x)[i]; }
  float dot3(const hkVector4& a) const { return z * a.z + (x * a.x + y * a.y); }
  void setCross(const hkVector4& a, const hkVector4& b) {
    x = a.y * b.z - a.z * b.y;
    y = a.z * b.x - b.z * a.x;
    z = a.x * b.y - a.y * b.x;
  }
  void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void mul4(float r) { x *= r; y *= r; z *= r; w *= r; }
};
struct hkQuaternion {
  hkVector4 m_vec;
  void setFlippedRotation(const hkVector4& from);
  void setShortestRotation(const hkVector4& from, const hkVector4& to);
};

// FUNCTION: 00a3eb40
void hkQuaternion::setShortestRotation(const hkVector4& from, const hkVector4& to)
{
  const float dotProd = from.dot3(to);
  if (dotProd > (double)0.99999f) {
    m_vec.x = 0.0f; m_vec.y = 0.0f; m_vec.z = 0.0f; m_vec.w = 1.0f;
  } else if (dotProd < (double)-0.99999f) {
    setFlippedRotation(from);
  } else {
    const float c = (dotProd + 1.0) * 0.5;
    const float cosT2 = sqrtf(c);
    hkVector4 cross;
    cross.setCross(from, to);
    const float rescaleSin = 0.5 / cosT2;
    cross.mul4(rescaleSin);
    cross(3) = cosT2;
    m_vec = cross;
  }
}
