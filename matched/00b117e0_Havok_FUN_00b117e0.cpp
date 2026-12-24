// STATUS: MATCH
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline hkReal dot3(const hkVector4& a) const {  return x * a(0) + (y * a.y) + z * a(2); }
};
struct hkMotionPair { char pad[0x40]; hkVector4 c0; hkVector4 c1; };
struct MP { const hkMotionPair* p; };
struct VP { const hkVector4* p; };
// FILLER: both arms are equal, no code; it keeps the first body in the register of the original
template<class T> __forceinline T J_(T x) { return x ? x : x; }
static __forceinline hkReal pointSpeedA(const hkVector4* n, const hkVector4& ang, const hkVector4* pt, const hkMotionPair* m, hkReal time)
{
  hkVector4 com; { hkReal t = (time - m->c0.w) * m->c1.w; const hkReal s = 1.0f - t; const hkVector4* c = &m->c0; const hkVector4& a = c[0]; const hkVector4& b = c[1]; com.x = s * a(0) + t * b(0); com.y = (s * a.y) + (t * b.y); com.z = s * a.z + b.z * t; }
  hkVector4 r; r(0) = (*pt)(0) - com(0); r(1) = (*pt)(1) - com(1); r(2) = (*pt)(2) - com(2);
  hkVector4 c;
  const double nx = ang(1) * r(2) - r.y * ang.z;
  const double ny = (ang.z * r.x) - (r(2) * ang(0));
  const double nz = ang(0) * r(1) - ang(1) * r(0);
  c.x = nx; c.y = ny; c.z = nz;
  const hkVector4& nn = *n;
  return (c.x * nn.x) + nn(1) * c(1) + c(2) * nn(2);
}
static __forceinline hkReal pointSpeedB(const hkVector4* n, const hkVector4& ang, const hkVector4* pt, const hkMotionPair* m, hkReal time)
{
  hkVector4 com; { hkReal t = (time - m->c0.w) * m->c1.w; const hkReal s = 1.0f - t; const hkVector4& a = m->c0; const hkVector4& b = m->c1; com.x = s * a(0) + t * b(0); com.y = (s * a.y) + (t * b.y); com.z = s * a.z + b.z * t; }
  hkVector4 r; r(0) = (*pt)(0) - com(0); r(1) = (*pt)(1) - com(1); r(2) = (*pt)(2) - com(2);
  hkVector4 c;
  const double nx = ang(1) * r(2) - ang(2) * r(1);
  const double ny = (ang.z * r.x) - (r(2) * ang(0));
  const double nz = ang(0) * r(1) - ang(1) * r(0);
  c.x = nx; c.y = ny; c.z = nz;
  const hkVector4& nn = *n;
  return (c.x * nn.x) + nn(1) * c(1) + c(2) * nn(2);
}
// FUNCTION: 00b117e0
static __declspec(noinline) hkReal F(const hkVector4* n, const hkVector4* ang, const hkVector4* pt, const hkMotionPair* mB, MP mAw, VP lw, hkReal time)
{
  const hkMotionPair* mA = J_(mAw.p); hkVector4 nl; const hkVector4* lin = lw.p;
  nl.setNeg4(*lin);
  const hkVector4& n0 = *n; hkReal rel = n0.dot3(nl);
  { const hkReal v = pointSpeedA(n, ang[0], pt, mA, time); rel += (v <= 0.0f) ? v * 1.2f : v / 1.2f; }
  { const hkReal v = pointSpeedB(n, ang[1], pt, mB, time); if (v >= 0.0f) rel -= v * 1.2f; else rel -= v / 1.2f; }
  return rel;
}
hkReal Use(const hkVector4* n, const hkVector4* d, const hkVector4* pt, const hkMotionPair* b, const hkVector4* o, hkReal t) { MP q = {b + 1}; VP r = {o}; return F(n, d, pt, b, q, r, t) + F(d, n, pt, b + 2, q, r, t * 2); }
// DOES: [Physics] Gives the approach speed of two moving bodies at a contact point along a normal, counting each body's spin with a 1.2 safety factor.
