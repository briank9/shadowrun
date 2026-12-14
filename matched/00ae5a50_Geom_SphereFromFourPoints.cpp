// STATUS: 37.4% structure/frame right; x87 operand ranking in setCross and one missing float round trip per lengthSquared3 differ
// FLAGS: /O2 /Gy
#include <math.h>
struct hkSimdReal {
  float r;
  hkSimdReal(float v) : r(v) {}
  hkSimdReal(const hkSimdReal& o) : r(o.r) {}
  operator float() const { return r; }
};
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  float& operator()(int i) { return (&x)[i]; }
  const float& operator()(int i) const { return (&x)[i]; }
  void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
  }
  void setAdd4(const hkVector4& a, const hkVector4& b) {
    x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
  }
  void mul4(float r) { x = r * x; y = r * y; z = r * z; w = r * w; }
  void addMul4(float r, const hkVector4& a) {
    x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
  }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    const float nx = a.y * b.z - a.z * b.y;
    const float ny = a.z * b.x - a.x * b.z;
    const float nz = a.x * b.y - a.y * b.x;
    x = nx; y = ny; z = nz; w = 0.0f;
  }
  float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  hkSimdReal lengthSquared3() const { return x * x + y * y + z * z; }
  float length3() const { return sqrtf(x * x + y * y + z * z); }
};

// FUNCTION: 00ae5a50
static __declspec(noinline) hkVector4& computeSphere(hkVector4& out, const hkVector4& p0, const hkVector4& a,
                                                     const hkVector4& b, const hkVector4& c, float r)
{
  hkVector4 d1; d1.setSub4(a, p0);
  hkVector4 d2; d2.setSub4(b, p0);
  hkVector4 d3; d3.setSub4(c, p0);
  hkVector4 sum; sum.setZero4();
  hkVector4 t;
  t.setCross(d1, d2);
  sum.addMul4(d3.lengthSquared3(), t);
  t.setCross(d3, d1);
  sum.addMul4(d2.lengthSquared3(), t);
  t.setCross(d2, d3);
  sum.addMul4(d1.lengthSquared3(), t);
  float det = d1.x * (d2.y * d3.z - d2.z * d3.y) - d1.y * (d2.x * d3.z - d2.z * d3.x)
            + d1.z * (d2.x * d3.y - d2.y * d3.x);
  hkSimdReal s = 0.5 / det;
  sum.mul4(s);
  hkVector4 cen; cen.setAdd4(sum, p0);
  out = cen;
  out(3) = sum.length3() + r;
  return out;
}

hkVector4* Caller(hkVector4* o, hkVector4* p, hkVector4* a, hkVector4* b, hkVector4* c, float r) {
  return &computeSphere(*o, *p, *a, *b, *c, r);
}
