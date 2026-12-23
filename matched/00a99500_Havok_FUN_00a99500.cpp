// STATUS: 34.2% stock hkVector4Util::buildOrthonormal(dir, dir2, out); RTM lea/mov difference plus 5 x87 operand orders (ours 717 bytes)
// FLAGS: /O2 /Gy /EHsc
// NAME: hkVector4Util::buildOrthonormal
// DOES: [Physics] Builds a rotation from two directions; if they are parallel it picks any perpendicular direction.
// NOTE: VS2005 RTM code (mov ecx,1 / mov edx,2 / mov ebx,1 where SP1 emits lea): the 6 missing bytes shift everything after them.
#include <math.h>
typedef float hkReal;
namespace hkMath {
  inline hkReal fabs(hkReal r) { return fabsf(r); }
  __forceinline hkReal sqrt(hkReal r) { return (hkReal)::sqrt(r); }
}
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  hkReal& operator()(int i) { return (&x)[i]; }
  const hkReal& operator()(int i) const { return (&x)[i]; }
  void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  void setZero4() { x = y = z = w = 0.0f; }
  hkReal length3() const { return hkMath::sqrt(lengthSquared3()); }
  hkReal lengthSquared3() const { return x * x + y * y + z * z; }
  void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline void normalize3() {
    hkReal l2 = lengthSquared3();
    hkReal inv;
    if (l2 != 0.0f) inv = 1.0f / hkMath::sqrt(l2);
    else inv = 0.0f;
    mul4(inv);
  }
  void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
    const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
    const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
    set(nx, ny, nz, 0.0f);
  }
};
struct hkRotation {
  hkVector4 col[3];
  hkVector4& getColumn(int i) { return col[i]; }
  __forceinline void setCols(const hkVector4& c0, const hkVector4& c1, const hkVector4& c2) { col[0] = c0; col[1] = c1; col[2] = c2; }
  __forceinline void setIdentity() {
    hkVector4 zero; zero.setZero4();
    col[0] = zero; col[1] = zero; col[2] = zero;
    col[0](0) = 1.0f; col[1](1) = 1.0f; col[2](2) = 1.0f;
  }
  void setMul(const hkRotation& a, const hkRotation& b);                           // 0xb41d70
};
struct hkTransform { hkRotation rot; hkVector4 trans; };

__forceinline void calculatePerpendicularVector(const hkVector4& vectorIn, hkVector4& biVectorOut)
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
__forceinline void buildOrthonormal(const hkVector4& dir, hkRotation& out)
{
  out.getColumn(0) = dir;
  calculatePerpendicularVector(dir, out.getColumn(1));
  out.getColumn(1).normalize3();
  out.getColumn(2).setCross(dir, out.getColumn(1));
}
// FUNCTION: 00a99500
void buildOrthonormal(const hkVector4& dir, const hkVector4& dir2, hkRotation& out)
{
  out.getColumn(0) = dir;
  out.getColumn(2).setCross(dir, dir2);
  if (out.getColumn(2).length3() < 1.1920928955078125e-07f) {
    buildOrthonormal(dir, out);
    return;
  }
  out.getColumn(2).normalize3();
  out.getColumn(1).setCross(out.getColumn(2), dir);
}

