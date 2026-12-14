// STATUS: 58.4% Cylinder basis, index constants use LEA and x87 normalization and cross-product scheduling differ
// FLAGS: /O2 /Gy
#include <math.h>

struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void setZero4() { v[0] = v[1] = v[2] = v[3] = 0.0f; }
  void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  void setSub4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) - b(0); v[1] = a(1) - b(1); v[2] = a(2) - b(2); v[3] = a(3) - b(3);
  }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const float nx = v1(1) * v2(2) - v1(2) * v2(1);
    const float ny = v2(0) * v1(2) - v1(0) * v2(2);
    const float nz = v2(1) * v1(0) - v2(0) * v1(1);
    set(nx, ny, nz, 0.0f);
  }
  float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
  void mul4(float r) { v[0] *= r; v[1] *= r; v[2] *= r; v[3] *= r; }
  __forceinline void normalize3() {
    float lsq = lengthSquared3();
    float inv;
    if (lsq != 0.0f) inv = 1.0f / (float)sqrt(lsq);
    else inv = 0.0f;
    mul4(inv);
  }
};

namespace hkMath { inline float fabs(float r) { return ::fabsf(r); } }

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut) {
  int ok1 = 1;
  int min = 0;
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

struct hkCylinderShape {
  char pad[0x20];
  hkVector4 vertexA, vertexB;
  hkVector4 perpendicular1, perpendicular2;
  void buildOrthoBasis();
};

// FUNCTION: 00a65660
void hkCylinderShape::buildOrthoBasis() {
  const hkVector4& a = vertexA;
  const hkVector4& b = vertexB;
  hkVector4 axis;
  axis.setSub4(b, a);
  axis.normalize3();
  calculatePerpendicularVector(axis, perpendicular1);
  perpendicular1.normalize3();
  perpendicular2.setCross(axis, perpendicular1);
}
