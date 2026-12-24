// STATUS: 96.1% left: x87 order in the first dot (y, x, z), the first lerp product, the last dot product, and one stack slot in the two returns. J_ is an old knob
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
  __forceinline hkReal fabs(hkReal r) { return ::fabsf(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); }
}
struct hkMatrix3; struct hkRotation; struct hkTransform;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { (*this)(0) = a(0); (*this)(1) = a(1); (*this)(2) = a(2); (*this)(3) = a(3); }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 4; i++) (*this)(i) = a(i) - b(i); }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { const hkReal nx = a(1) * b(2) - a(2) * b(1); const hkReal ny = a(2) * b(0) - a(0) * b(2); const hkReal nz = a(0) * b(1) - a(1) * b(0); set(nx, ny, nz, 0.0f); }
  __forceinline hkSimdReal dot3(const hkVector4& a) const { return x * a.x + (y * a.y) + z * a.z; }
  __forceinline void setInterpolate4(const hkVector4& a, const hkVector4& b, hkSimdReal rt) { hkReal t = rt; const hkReal& s = 1.0f - t; hkVector4& d = *this; d(0) = s * a(0) + t * b(0); d(1) = s * a(1) + t * b(1); d(2) = s * a(2) + t * b(2); d(3) = s * a(3) + t * b(3); }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setSub3(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void cross3(const hkVector4& a, const hkVector4& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
  __forceinline void lerp3(const hkVector4& a, const hkVector4& b, hkReal t) { const hkReal s = 1.0f - t; x = s * a(0) + t * b(0); y = s * a(1) + t * b(1); z = s * a(2) + t * b(2); }
};
// setSub4( setCross( 
struct hkMotionPair { char pad[0x40]; hkVector4 c0; hkVector4 c1; };
struct MP { const hkMotionPair* p; };
struct VP { const hkVector4* p; };
template<class T> __forceinline T J_(T x) { return x ? x : x; }
static __forceinline hkReal relVel(const hkVector4* n, const hkVector4& ang, const hkVector4* pt, const hkMotionPair* m, hkReal time)
{
  hkVector4 com; { hkReal t = (time - m->c0.w) * m->c1.w; const hkReal s = 1.0f - t; const hkVector4& a = m->c0; const hkVector4& b = m->c1; com.x = s * a(0) + t * b(0); com.y = (s * a.y) + (t * b.y); com.z = s * a.z + t * b.z; }
  hkVector4 r; r(0) = (*pt)(0) - com(0); r(1) = (*pt)(1) - com(1); r(2) = (*pt)(2) - com(2);
  hkVector4 c;
  const double nx = r.z * ang.y - ang(2) * r(1);
  const double ny = (ang.z * r.x) - (r.z * ang.x);
  const double nz = ang.x * r.y - ang(1) * r(0);
  c.x = nx; c.y = ny; c.z = nz;
  const hkVector4& nn = *n;
  return (nn(0) * c(0)) + nn(1) * c(1) + nn(2) * c(2);
}
// FUNCTION: 00b117e0
static __declspec(noinline) hkReal F(const hkVector4* n, const hkVector4* ang, const hkVector4* pt, const hkMotionPair* mB, MP mAw, VP lw, hkReal time)
{
  const hkMotionPair* mA = J_(mAw.p); hkVector4 nl; const hkVector4* lin = J_(lw.p);
  nl.setNeg4(*lin);
  const hkVector4& n0 = *n; hkReal rel = n0(0) * nl(0) + n0(1) * nl(1) + n0(2) * nl(2);
  { const hkReal v = relVel(n, ang[0], pt, mA, time); rel += (v <= 0.0f) ? v * 1.2 : v / 1.2; }
  { const hkReal v = relVel(n, ang[1], pt, mB, time); if (v >= 0.0f) return rel - v * 1.2; return rel - v / 1.2; }
  return rel;
}
hkReal Use(const hkVector4* n, const hkVector4* d, const hkVector4* pt, const hkMotionPair* b, const hkVector4* o, hkReal t) { MP q = {b + 1}; VP r = {o}; return F(n, d, pt, b, q, r, t) + F(d, n, pt, b + 2, q, r, t * 2); }
// DOES: [Physics] Gives the approach speed of two moving bodies at a contact point along a normal, counting each body's spin with a 1.2 safety factor.
