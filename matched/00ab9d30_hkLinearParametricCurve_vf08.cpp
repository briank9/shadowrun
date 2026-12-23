// STATUS: 51.0% stock Havok getBinormal; left: SP1 lea index constants (RTM signature, RTM cl not installed here), ny cross operand order, mul4 y fld st0 form
// TARGET: 0x00ab9d30
// FLAGS: /O2 /Gy
// NAME: hkLinearParametricCurve::vf08 (getBinormal: tangent x m_up, or a perpendicular vector when the tangent is
// close to the global up; then normalize3)
#include <math.h>
#pragma intrinsic(fabs)
inline float sqrtInverse_(float r) { return 1.0f / (float)sqrt(r); }
namespace hkMath { inline float fabs(float r) { return ::fabsf(r); } }

struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  void setZero4() { v[0] = v[1] = v[2] = v[3] = 0.0f; }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float nx = v1(1) * v2(2) - v1(2) * v2(1);
    const float ny = v1(2) * v2(0) - v2(2) * v1(0);
    const float nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0);
  }
  float dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
  void mul4(float r) { for (int i = 0; i < 4; i++) v[i] *= r; }
  __forceinline float lengthInverse3() const { float l2 = lengthSquared3(); return l2 ? sqrtInverse_(l2) : 0; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
};

static __forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut) {
  int min = 0;
  int ok1 = 1;
  int ok2 = 2;
  float a0 = hkMath::fabs(vectorIn(0));
  float a1 = hkMath::fabs(vectorIn(1));
  float a2 = hkMath::fabs(vectorIn(2));
  if (a1 < a0) {
    ok1 = 0;
    min = 1;
    a0 = a1;
  }
  if (a2 < a0) {
    ok2 = min;
    min = 2;
  }
  biVectorOut.setZero4();
  biVectorOut(ok1) = vectorIn(ok2);
  biVectorOut(ok2) = -vectorIn(ok1);
}

extern hkVector4 g_up; // 0x01164210 (0,1,0,0)

struct hkLinearParametricCurve {
  virtual void m00();
  virtual void m04();
  virtual void m08();
  virtual void m0c();
  virtual void getTangent(float t, hkVector4& tangentOut); // 0x10
  hkVector4 m_up; // 0x10

  void getBinormal(float t, hkVector4& up);
};

// FUNCTION: 00ab9d30
void hkLinearParametricCurve::getBinormal(float t, hkVector4& up) {
  hkVector4 tangent;
  getTangent(t, tangent);
  float d = tangent.dot3(g_up);
  if (d < 0.98f) {
    up.setCross(tangent, m_up);
  } else {
    calculatePerpendicularVector(tangent, up);
  }
  up.normalize3();
}
