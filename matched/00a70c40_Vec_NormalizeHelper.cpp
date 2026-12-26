// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Works out the angle between two triangles that share an edge.
// NAME: hkWelding_calcEdgeAngle
#include <math.h>
inline float sqrtInverse_(float r) { return 1.0f / (float)sqrt(r); }

struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  void setSub4(const hkVector4& a, const hkVector4& b) {
    v[0] = a(0) - b(0); v[1] = a(1) - b(1); v[2] = a(2) - b(2); v[3] = a(3) - b(3);
  }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    v[0] = v1(1) * v2(2) - v1(2) * v2(1);
    v[1] = v1(2) * v2(0) - v2(2) * v1(0);
    v[2] = v1(0) * v2(1) - v1(1) * v2(0);
  }
  float dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
  float lengthSquared4() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2] + v[3] * v[3]; }
  void mul4(float r) { v[0] *= r; v[1] *= r; v[2] *= r; v[3] *= r; }
  __forceinline float lengthInverse4() const { float l2 = lengthSquared4(); return l2 ? sqrtInverse_(l2) : 0; }
  __forceinline void normalize4() { mul4(lengthInverse4()); }
};

void Vec3_CrossNormalized(const hkVector4& a, const hkVector4& b, const hkVector4& c, hkVector4& out);
float Math_Atan2Approx(float y, float x);
namespace hkMath {
  inline float atan2fApproximation(float y, float x) { return Math_Atan2Approx(y, x); }
}

// FUNCTION: 00a70c40
float Vec_NormalizeHelper(const hkVector4* vertices, float& sinOut, float& cosOut) {
  hkVector4 normal0;
  Vec3_CrossNormalized(vertices[0], vertices[1], vertices[2], normal0);
  hkVector4 normal1;
  Vec3_CrossNormalized(vertices[1], vertices[0], vertices[3], normal1);
  hkVector4 edge;
  edge.setSub4(vertices[1], vertices[0]);
  edge.normalize4();
  hkVector4 orth;
  orth.setCross(edge, normal0);
  sinOut = normal1.dot3(orth);
  cosOut = normal0.dot3(normal1);
  return hkMath::atan2fApproximation(sinOut, cosOut);
}
