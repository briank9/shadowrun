// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Compares a box of a Mopp tree with a ball: 0 apart, 1 fully inside (then all its triangles are collected in two ways), 2 partly.
// NAME: hkMoppSphere_TestBoxTopological
#include <math.h>

namespace hkMath {
  inline float fabs(float r) { return fabsf(r); }
  template <class T> __forceinline T min2(T a, T b) { return a < b ? a : b; }
}

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
  __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void setAbs3(const hkVector4& a) { x = hkMath::fabs(a.x); y = hkMath::fabs(a.y); z = hkMath::fabs(a.z); }
  __forceinline void setMin3(const hkVector4& a, const hkVector4& b) { x = hkMath::min2(a.x, b.x); y = hkMath::min2(a.y, b.y); z = hkMath::min2(a.z, b.z); }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
};

struct hkAabb {
  hkVector4 m_min;
  hkVector4 m_max;
};

struct SphereQuery {
  char pad_0[0x10];
  hkVector4 m_center;
  void Process1(int a, int b);
  void Process2(int a, int b);
  int Classify(const hkAabb* aabb, int a, int b);
};

// FUNCTION: 00ae9670
int SphereQuery::Classify(const hkAabb* aabb, int a, int b) {
  hkVector4 c;
  c.setAdd3(aabb->m_max, aabb->m_min);
  hkVector4 e;
  e.setSub3(aabb->m_max, aabb->m_min);
  c.setSub3(c, m_center);
  c.setAbs3(c);
  hkVector4 mn;
  mn.setMin3(c, e);
  hkVector4 d;
  d.setSub3(mn, c);
  float r2 = m_center.w * m_center.w;
  if (d.lengthSquared3() > r2) return 0;
  hkVector4 mx;
  mx.setAdd3(c, e);
  if (mx.lengthSquared3() < r2) {
    Process1(a, b);
    Process2(a, b);
    return 1;
  }
  return 2;
}
