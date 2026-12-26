// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the normal of a triangle, with length 1.
// NAME: hkWelding_calcTriangleNormal
#include <math.h>

struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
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

// FUNCTION: 00a70b00
void Vec3_CrossNormalized(const hkVector4& a, const hkVector4& b, const hkVector4& c, hkVector4& out) {
  hkVector4 e[2];
  e[0].setSub4(b, a);
  e[1].setSub4(c, b);
  out.setCross(e[0], e[1]);
  out.normalize3();
}
