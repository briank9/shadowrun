// STATUS: MATCH
// FLAGS: /O2 /Gy
// FILLER: J_() join on t->i2 and the alias m of n: x87 operand order of the dot products
// DOES: [Physics] Projects a point onto the plane of a triangle and tells on which side of each edge it lies.
#include <math.h>
typedef float hkReal;
__forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / (hkReal)::sqrt(r); }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; ++i) (&x)[i] = a(i) - b(i); }
  __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void setSub3_B(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) - b(0); y = a.y - b.y; z = a.z - b.z; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline void setCross_B(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); (*this)(0) = nx; (*this)(1) = ny; (*this)(2) = nz; (*this)(3) = 0.0f; }
  __forceinline void setCross_C(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a.z * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); x = nx; y = ny; z = nz; w = 0.0f; }
  __forceinline hkReal lengthSquared3() const { return x * x + (*this)(1) * y + z * z; }
  __forceinline hkReal lengthInverse3() const { hkReal l2 = lengthSquared3(); return l2 != 0.0f ? sqrtInverse(l2) : 0.0f; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline hkReal dot3(const hkVector4& a) const { return x * a(0) + y * a.y + z * a.z; }
  __forceinline hkReal dot3_B(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setAddMul4(const hkVector4& p, float d, const hkVector4& n) { x = p.x + d*n.x; y = p.y + d*n.y; z = p.z + d*n.z; w = p.w + d*n.w; }
  __forceinline int negativeMask() const { return (x < 0.0f ? 8 : 0) | (y < 0.0f ? 4 : 0) | (z < 0.0f ? 2 : 0) | (w < 0.0f ? 1 : 0); }
};
struct Triangle { int pad0; unsigned char i0, i1, i2, point; };
struct Shape {
  char pad_0[0x100];
  hkVector4 direction;
  const hkVector4& vertex(unsigned char i) const { return *(const hkVector4*)((const char*)this + i); }
};
struct Result { hkVector4 position, difference, normal; };

// FUNCTION: 00b0c840
static __declspec(noinline) int Tri_ProjectPoint(const Shape* s, const Triangle* t, Result* out) {
  const hkVector4& a = s->vertex(t->i0);
  const hkVector4& b = s->vertex(t->i1);
  const hkVector4& c = s->vertex(J_(t->i2));  // FILLER: J_ emits nothing, fixes x87 operand order
  const hkVector4& p = s->vertex(t->point);
  out->position = p;
  out->difference.setSub4(a, p);
  hkVector4 cb;
  hkVector4 ac;
  hkVector4 ba;
  hkVector4 n;
  cb.setSub3(c, b);
  ac.setSub3(a, c);
  ba.setSub3(b, a);
  n.setCross(cb, ac);
  n.normalize3();
  hkVector4 pb;
  hkVector4 pc;
  hkVector4 pa;
  pb.setSub3_B(p, b);
  pc.setSub3(p, c);
  pa.setSub3(p, a);
  hkVector4 sideB;
  hkVector4 sideC;
  hkVector4 sideA;
  sideB.setCross_B(pb, cb);
  sideC.setCross(pc, ac);
  sideA.setCross_C(pa, ba);
  hkVector4 dots;
  dots.x = n.dot3(sideB); dots.y = n.dot3_B(sideC); dots.z = n.dot3(sideA);
  { const hkVector4& m = n; dots.w = m.dot3(s->direction); }  // FILLER: alias of n, fixes the last operand flip
  float dist = n.dot3_B(out->difference);
  out->position.setAddMul4(p, dist, n);
  out->normal = n;
  int mask = dots.negativeMask();
  if (mask & 1) out->normal.setNeg4(n);
  return ~mask & 14;
}
int Tri_ProjectPair(const Shape* s, const Triangle* t, Result* out) {
  return Tri_ProjectPoint(s, t, out) + Tri_ProjectPoint(s, t + 1, out + 1);
}
