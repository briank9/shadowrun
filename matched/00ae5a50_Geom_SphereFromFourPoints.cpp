// STATUS: 98.8% (37.4% -> 98.8%); left: z of the first two cross products, one x87 operand pair each
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Computes the sphere through four points (the circumsphere of a tetrahedron), with its radius grown by a margin.
// NOTE: setCross1 and lengthSquared3b are copies of setCross and lengthSquared3 with named locals; they only change x87 operand order.
// FUNCTION: 00ae5a50
// Havok-style sphere through four points (circumsphere of a tetrahedron), radius grown by r.
// NOTE: lengthSquared3c is a third copy of lengthSquared3 (parentheses round the x square), only for the x87 load order.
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
  void setAdd4(const hkVector4& a, const hkVector4& b) { v[0] = a.v[0] + b.v[0]; v[1] = a.v[1] + b.v[1]; v[2] = a.v[2] + b.v[2]; v[3] = a.v[3] + b.v[3]; }
  void add4(const hkVector4& a) { v[0] += a.v[0]; v[1] += a.v[1]; v[2] += a.v[2]; v[3] += a.v[3]; }
  void mul4(float r) { const float s = r; v[0] *= s; v[1] *= s; v[2] *= s; v[3] *= s; }
  void addMul4(float r, const hkVector4& a) { const float s = r; v[0] += s * a.v[0]; v[1] += s * a.v[1]; v[2] += s * a.v[2]; v[3] += s * a.v[3]; }
  void setCross(const hkVector4& a, const hkVector4& b) {
    const float nx = a.v[1] * b.v[2] - a.v[2] * b.v[1];
    const float ny = a.v[2] * b.v[0] - a.v[0] * b.v[2];
    const float nz = a.v[0] * b.v[1] - a.v[1] * b.v[0];
    set(nx, ny, nz, 0.0f);
  }
  void setCross1(const hkVector4& a, const hkVector4& b) { const float ay = a.v[1]; const float nx = ay*b.v[2] - a.v[2]*b.v[1]; const float ny = a.v[2]*b.v[0] - a.v[0]*b.v[2]; const float nz = a.v[0]*b.v[1] - ay*b.v[0]; set(nx, ny, nz, 0.0f); }
  float lengthSquared3b() const { const float x=v[0], y=v[1], z=v[2]; return x*x + y*y + z*z; }
  float dot3(const hkVector4& a) const { return v[0] * a.v[0] + v[1] * a.v[1] + v[2] * a.v[2]; }
  float lengthSquared3() const { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }
  float lengthSquared3c() const { return (v[0] * v[0]) + v[1] * v[1] + v[2] * v[2]; }
  float length3() const { return sqrtf(lengthSquared3()); }
};

static __declspec(noinline) hkVector4& computeSphere(hkVector4& out, const hkVector4& p0, const hkVector4& a, const hkVector4& b, const hkVector4& c, float r)
{
  hkVector4 d1; d1.setSub4(a, p0);
  hkVector4 d2; d2.setSub4(b, p0);
  hkVector4 d3; d3.setSub4(c, p0);
  hkVector4 sum; sum.setZero4();
  hkVector4 t;
  t.setCross1(d1, d2);
  double l3 = d3.lengthSquared3();
  sum.addMul4(l3, t);
  t.setCross(d3, d1);
  double l2 = d2.lengthSquared3b();
  sum.addMul4(l2, t);
  t.setCross(d2, d3);
  double l1 = d1.lengthSquared3c();
  sum.addMul4(l1, t);
  float det = d1(0) * (d2(1) * d3(2) - d2(2) * d3(1)) - d1(1) * (d2(0) * d3(2) - d2(2) * d3(0)) + d1(2) * (d2(0) * d3(1) - d2(1) * d3(0));
  double inv = 0.5 / det;
  sum.mul4(inv);
  hkVector4 cen; cen.setAdd4(sum, p0);
  out.set(cen(0), cen(1), cen(2), cen(3));
  out(3) = sum.length3() + r;
  return out;
}

hkVector4* Caller(hkVector4* o, hkVector4* p, hkVector4* a, hkVector4* b, hkVector4* c, float r) {
  return &computeSphere(*o, *p, *a, *b, *c, r);
}
