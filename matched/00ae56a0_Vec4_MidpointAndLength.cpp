// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the smallest ball around two points.
// NAME: hkGeometryUtil_SphereFrom2Points
#include <math.h>
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  float& operator()(int i) { return (&x)[i]; }
  const float& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void setMul4(const float& r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline float length3() const { return (float)sqrt(lengthSquared3()); }
};

// FUNCTION: 00ae56a0
static __declspec(noinline) hkVector4& computeSphere(hkVector4& out, const hkVector4& a, const hkVector4& b, float r) {
  hkVector4 diff; diff.setSub4(a, b);
  hkVector4 half; half.setMul4(0.5f, diff);
  hkVector4 c; c.setAdd4(half, b);
  out = c;
  out(3) = half.length3() + r;
  return out;
}

hkVector4* Caller(hkVector4* o, hkVector4* a, hkVector4* b, float r) {
  return &computeSphere(*o, *a, *b, r);
}
