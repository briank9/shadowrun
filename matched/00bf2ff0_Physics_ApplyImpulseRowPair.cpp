// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Applies the impulses of two constraint rows to both bodies and adds them to the accumulated impulses.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setMulS4(const hkVector4& a, hkReal rs) { hkReal s = rs; x = a.x * s; y = a.y * s; z = a.z * s; w = a.w * s; }
  __forceinline void setMulS3(const hkVector4& a, hkReal rs) { hkReal s = rs; x = a.x * s; y = a.y * s; (*this)(2) = s * a(2); }
  __forceinline void add3(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline void sub3(const hkVector4& a) { x = x - a(0); y -= a.y; z -= a.z; }
  __forceinline void mul3(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
  __forceinline void setMulS3B(const hkVector4& a, hkReal rs) { const hkReal& s = rs; x = a.x * s; y = a.y * s; z = a.z * s; }
  __forceinline void mul3B(const hkVector4& a) { (*this)(0) *= a(0); y *= a.y; z *= a.z; }
};
struct Body { char pad_0[0x10]; hkVector4 lin; hkVector4 ang; hkVector4 invMass; };
struct Jac { hkVector4 lin; hkVector4 a; hkVector4 b; };
__forceinline void applyFirstRow(hkReal s, const Jac& j, Body& ba, Body& bb, float* acc)
{
  hkVector4 ta; ta.setMulS4(ba.invMass, s);
  hkVector4 tb; tb.setMulS4(bb.invMass, s);
  hkVector4 la; la.setMulS3(j.lin, ta.w);
  hkVector4 lb; lb.setMulS3(j.lin, tb(3));
  ba.lin.add3(la);
  bb.lin.sub3(lb);
  ta.mul3(j.a);
  tb.mul3(j.b);
  ba.ang.add3(ta);
  bb.ang.add3(tb);
  *acc += s;
}
__forceinline void applySecondRow(hkReal s, const Jac& j, Body& ba, Body& bb, float* acc)
{
  hkVector4 ta; ta.setMulS4(ba.invMass, s);
  hkVector4 tb; tb.setMulS4(bb.invMass, s);
  hkVector4 la; la.setMulS3(j.lin, ta(3));
  hkVector4 lb; lb.setMulS3B(j.lin, tb(3));
  ba.lin.add3(la);
  bb.lin.sub3(lb);
  ta.mul3B(j.a);
  tb.mul3(j.b);
  ba.ang.add3(ta);
  bb.ang.add3(tb);
  *acc += s;
}

// FUNCTION: 00bf2ff0
void Physics_ApplyImpulseRowPair(float s0, float s1, const Jac* j, Body* ba, Body* bb, float* acc)
{
  applyFirstRow(s0, j[0], *ba, *bb, &acc[0]);
  applySecondRow(s1, j[1], *ba, *bb, &acc[1]);
}
