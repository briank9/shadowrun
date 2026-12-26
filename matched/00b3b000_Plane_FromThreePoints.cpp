// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out a plane from three points; returns 1 when they lie in one line.
// NAME: hkPlane_setFromPoints_00b3b000
#include <math.h>

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setSub3(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
  }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    x = a.y * b.z - a.z * b.y;
    y = a.z * b.x - a.x * b.z;
    z = a.x * b.y - a.y * b.x;
    w = 0.0f;
  }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline void mul4(float s) { float t = s; x = t * x; y = t * y; z = t * z; w = t * w; }
  __forceinline void setMul4(float s, const hkVector4& v) { x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w; }
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
};

inline float sqrtInverse(float r) {
  float z = 0.0f;
  if (r != z) return 1.0f / (float)sqrt(r);
  return z;
}

struct Plane {
  hkVector4 normal;
  char pad_10[0x30];
  float dist;
  int setFromPoints(const hkVector4& a, const hkVector4& b, const hkVector4& c);
};

// FUNCTION: 00b3b000
int Plane::setFromPoints(const hkVector4& a, const hkVector4& b, const hkVector4& c) {
  hkVector4 ab; ab.setSub3(a, b);
  hkVector4 bc; bc.setSub3(b, c);
  hkVector4 n; n.setCross(ab, bc);
  if (n.lengthSquared3() == 0.0f) return 1;
  n.x = n.x;
  n.y = n.y;
  n.z = n.z;
  float inv = sqrtInverse(n.lengthSquared3());
  n.mul4(inv);
  dist = n.dot3(a);
  normal = n;
  return 0;
}
