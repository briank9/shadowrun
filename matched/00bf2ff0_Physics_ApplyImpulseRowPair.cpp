// STATUS: 99.1% plain vector class; one x87 operand pair left (z of ba.lin.add3 in the second row)
// FLAGS: /O2 /Gy
// DOES: [Physics] Applies the impulses of two constraint rows to both bodies and adds them to the accumulated impulses.
#include <math.h>
typedef float hkReal;
typedef hkReal hkSimdReal;
namespace hkMath { __forceinline hkReal sqrt(hkReal r) { return hkReal(::sqrt(r)); } __forceinline hkReal sqrtInverse(hkReal r) { return 1.0f / hkMath::sqrt(r); } }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { (*this)(0) = v.x; (*this)(1) = v.y; (*this)(2) = v.z; (*this)(3) = v.w; }
  __forceinline void setMulS4(const hkVector4& a, hkSimdReal rs) { hkReal s = hkReal(rs); x = a.x * s; (*this)(1) = a.y * s; z = a.z * s; w = a.w * s; }
  __forceinline void setMulS3(const hkVector4& a, const hkReal rs) { hkReal s = hkReal(rs); x = a.x * s; y = s * a.y; z = a.z * s; }
  __forceinline void setMulS3_c1(const hkVector4& a, hkSimdReal rs) { hkReal s = hkReal(rs); x = a.x * s; y = a.y * s; z = a.z * s; }
  __forceinline void mul3(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
  __forceinline void mul3_c1(const hkVector4& a) { x *= a(0); y *= a.y; (*this)(2) *= a.z; }
  __forceinline void add3(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline void add3_c1(const hkVector4& a) { (*this)(0) += a.x; y += a.y; z += a.z; }
  __forceinline void sub3(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
};
struct Body { char pad_0[0x10]; hkVector4 lin; hkVector4 ang; hkVector4 invMass; };
struct Jac { hkVector4 lin; hkVector4 a; hkVector4 b; };
__forceinline void applyRow(hkReal s, const Jac& j, Body& ba, Body& bb, float* acc)
{
  hkVector4 ta; { const hkVector4& q1 = ba.invMass; ta.setMulS4(q1, s); }
  hkVector4 tb; const hkVector4& q3 = bb.invMass; tb.setMulS4(q3, s);
  hkVector4 la; la.setMulS3(j.lin, ta(3));
  hkVector4 lb; lb.setMulS3_c1(j.lin, tb(3));
  ba.lin.add3(la);
  bb.lin.sub3(lb);
  const hkVector4& q2 = j.a; ta.mul3(q2);
  tb.mul3_c1(j.b);
  ba.ang.add3(ta);
  bb.ang.add3_c1(tb);
  *acc += s;
}

// FUNCTION: 00bf2ff0
void Physics_ApplyImpulseRowPair(float s0, float s1, const Jac* j, Body* ba, Body* bb, float* acc)
{
  applyRow(s0, j[0], *ba, *bb, &acc[0]);
  applyRow(s1, j[1], *ba, *bb, &acc[1]);
}
