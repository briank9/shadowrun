// COMPILER: RTM
// STATUS: MATCH
// NAME: hkpLinearParametricCurve::getBinormal (vf08)
// DOES: [Physics] Gives the sideways direction of a rail curve at time t: tangent x up, or any perpendicular when the tangent points up.
// NOTE: source by Bryman360, finished with VS2005 RTM (no real loop in mul4, dot product written inside the if)
// TARGET: 0x00ab9d30
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
namespace hkMath {
  __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  void setZero4() { x = y = z = w = 0.0f; }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
  hkReal dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal lengthInverse3() const { hkReal l = lengthSquared3(); return l ? hkMath::sqrtInverse(l) : 0; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
};

static __forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut) {
  int min = 0;
  int ok1 = 1;
  int ok2 = 2;
  hkReal a0 = hkMath::fabs(vectorIn(0));
  hkReal a1 = hkMath::fabs(vectorIn(1));
  hkReal a2 = hkMath::fabs(vectorIn(2));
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
  virtual void getTangent(hkReal t, hkVector4& tangentOut); // 0x10
  hkVector4 m_up; // 0x10
  void getBinormal(hkReal t, hkVector4& up);
};

// FUNCTION: 00ab9d30
void hkLinearParametricCurve::getBinormal(hkReal t, hkVector4& up) {
  hkVector4 tangent;
  getTangent(t, tangent);
  if (tangent.dot3(g_up) < 0.98f) {
    up.setCross(tangent, m_up);
  } else {
    calculatePerpendicularVector(tangent, up);
  }
  up.normalize3();
}
