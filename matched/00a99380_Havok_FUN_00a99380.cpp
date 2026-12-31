// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Math] Builds three directions at right angles to each other from one direction.
// NAME: hkVector4Util_buildOrthonormal
// NOTE: no filler. With this header 00a99320 (setCross), 00a99380, 00a99500 (both buildOrthonormal) and 00a67220 (normalize3) are exact at the same time.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath {
  __forceinline hkReal fabs(hkReal r) { return fabsf(r); }
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
  __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkReal(::sqrt(double(r))); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void mul4(hkReal s) { set(x * s, y * s, z * s, w * s); }
  __forceinline hkReal lengthSquared3() const
  {
    return getSimdAt(0) * getSimdAt(0) + getSimdAt(1) * getSimdAt(1) + getSimdAt(2) * getSimdAt(2);
  }
  __forceinline hkReal lengthInverse3() const
  {
    hkReal l2 = lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f)
      inv = hkMath::sqrtInverse(l2);
    else
      inv = 0.0f;
    return inv;
  }
  __forceinline void normalize3() { mul4(lengthInverse3()); }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) __restrict
  {
    const hkReal nx = a(1) * b(2) - a(2) * b(1);
    const hkReal ny = a(2) * b(0) - a(0) * b(2);
    const hkReal nz = a(0) * b(1) - a(1) * b(0);
    set(nx, ny, nz, 0.0f);
  }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
};
struct hkVector4Util {
  static void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut);
  static void buildOrthonormal(const hkVector4& dir, hkMatrix3& out);
};
__forceinline void hkVector4Util::calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
{
  int min = 0;
  int ok1 = 1;
  int ok2 = 2;
  hkReal a0 = hkMath::fabs(vectorIn(0));
  hkReal a1 = hkMath::fabs(vectorIn(1));
  hkReal a2 = hkMath::fabs(vectorIn(2));
  if (a1 < a0) {
    ok1 = 0;
    min = 1;
    a0 = a1;
  }
  if (a2 < a0) {
    ok2 = min;
    min = 2;
  }
  biVectorOut.setZero4();
  biVectorOut(ok1) = vectorIn(ok2);
  biVectorOut(ok2) = -vectorIn(ok1);
}
// FUNCTION: 00a99380
void hkVector4Util::buildOrthonormal(const hkVector4& dir, hkMatrix3& out)
{
  out.getColumn(0) = dir;
  calculatePerpendicularVector(dir, out.getColumn(1));
  out.getColumn(1).normalize3();
  out.getColumn(2).setCross(dir, out.getColumn(1));
}
