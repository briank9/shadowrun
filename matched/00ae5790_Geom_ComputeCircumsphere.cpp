// STATUS: 44.0% stack slots + statement order match; only the double x87 store of |b|^2 and |a|^2 (fstp/fld/fstp [esp+c]) is missing, which shifts everything after it; *(volatile float*)& gives it but blocks the early p0 loads
// FLAGS: /O2 /Gy
// Havok-style sphere through three points (circumsphere of a triangle), radius grown by r.
#include <math.h>
struct __declspec(align(16)) hkVector4 {
  float v[4];
  float& operator()(int i) { return v[i]; }
  const float& operator()(int i) const { return v[i]; }
  void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
  void setZero4() { v[0] = v[1] = v[2] = v[3] = 0.0f; }
  void setSub4(const hkVector4& a, const hkVector4& b) {
    v[0] = a.v[0] - b.v[0]; v[1] = a.v[1] - b.v[1]; v[2] = a.v[2] - b.v[2]; v[3] = a.v[3] - b.v[3];
  }
  void add4(const hkVector4& a) { v[0] += a.v[0]; v[1] += a.v[1]; v[2] += a.v[2]; v[3] += a.v[3]; }
  void mul4(float r) { v[0] *= r; v[1] *= r; v[2] *= r; v[3] *= r; }
  void addMul4(float r, const hkVector4& a) {
    v[0] += r * a.v[0]; v[1] += r * a.v[1]; v[2] += r * a.v[2]; v[3] += r * a.v[3];
  }
  void setCross(const hkVector4& a, const hkVector4& b) {
    const float nx = a.v[1] * b.v[2] - a.v[2] * b.v[1];
    const float ny = b.v[0] * a.v[2] - a.v[0] * b.v[2];
    const float nz = b.v[1] * a.v[0] - b.v[0] * a.v[1];
    set(nx, ny, nz, 0.0f);
  }
  float dot3(const hkVector4& a) const { return v[0] * a.v[0] + v[1] * a.v[1] + v[2] * a.v[2]; }
  float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
  float length3() const { return sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]); }
};

// FUNCTION: 00ae5790
static __declspec(noinline) hkVector4& computeSphere3(hkVector4& out, const hkVector4& p0, const hkVector4& p2,
                                                      const hkVector4& p1, float r) {
  hkVector4 a; a.setSub4(p2, p0);
  hkVector4 b; b.setSub4(p1, p0);
  hkVector4 n; n.setCross(a, b);
  hkVector4 sum;
  {
    hkVector4 t; t.setCross(n, a);
    float lb = b.lengthSquared3();
    sum.setZero4(); sum.addMul4(lb, t);
    t.setCross(b, n);
    float la = a.lengthSquared3();
    sum.addMul4(la, t);
  }
  {
    hkVector4 c = p0;
    float inv = 0.5 / n.lengthSquared3();
    sum.mul4(inv);
    c.add4(sum);
    out.set(c(0), c(1), c(2), c(3));
  }
  out(3) = sum.length3() + r;
  return out;
}

hkVector4* Caller(hkVector4* o, hkVector4* a, hkVector4* b, hkVector4* c, float r) {
  return &computeSphere3(*o, *a, *b, *c, r);
}
