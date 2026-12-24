// STATUS: MATCH
// DOES: [Physics] Asks for the supporting vertex opposite to the current point, adds it, and returns true with direction and distance when the new closest point is within the tolerance.
// FLAGS: /O2 /Gy
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal sqrt(hkReal r) { return ::sqrtf(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { (*this)(0) = a(0); (*this)(1) = a(1); (*this)(2) = a(2); (*this)(3) = a(3); }
  __forceinline void setNeg4(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; w = -a.w; }
  __forceinline hkSimdReal lengthSquared3() const { return x * x + y * y + z * z; }
  __forceinline hkSimdReal length3() const { return hkMath::sqrt(x * x + (y * y) + z * z); }
};
extern hkVector4 g_defaultDir;
struct hkBool { char b; __forceinline hkBool(bool v) : b(v) {} };
struct GskVertex { hkVector4 pos; hkVector4 a; hkVector4 b; unsigned id; };
struct GskClosestResult { hkVector4 dir; hkVector4 a; float dist; };
struct GskClosestPointSolver {
  char pad_0[0x30];
  hkVector4 m_v;        // +0x30
  char pad_40[0x10];
  hkReal m_eps;          // +0x50
  char pad_54[0x14];
  hkVector4* m_p;       // +0x68
  void getSupport(const hkVector4& dir, GskVertex& out);   // 0xb37780
  void addVertex(const GskVertex& v);                      // 0xb376c0
  hkBool getClosest(GskClosestResult& out);
  __forceinline bool isSmall(const hkVector4& v) const { return v.lengthSquared3() <= m_eps; }
};
// FUNCTION: 00b37e20
hkBool GskClosestPointSolver::getClosest(GskClosestResult& out)
{
  hkVector4 dir;
  dir.setNeg4(m_v);
  if (isSmall(m_v)) dir = g_defaultDir;
  GskVertex v;
  getSupport(dir, v);
  addVertex(v);
  if (isSmall(*m_p)) {
    out.dist = m_p->length3();
    out.dir = dir;
    out.a = v.a;
    return true;
  }
  return false;
}
