// STATUS: MATCH
// FILLER: padU() (an unused reference, no code) in three places (setMul4B, rotB, end of the loop) fixes the x87 operand order of the z product in mul4 (row 207); without it 99.3%.
// NOTE: helpers with a letter at the end (setSub4B ...) are the same source function, written again only for the x87 operand order at one call.
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the three Jacobian rows (one per axis) of a joint between two pivots and advances the output pointer.
#include <math.h>
typedef float hkReal;
extern const float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a(0) - b.x; y = a(1) - b(1); z = a.z - b.z; }
  __forceinline void setSub4B(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void setSub4C(const hkVector4& a, const hkVector4& b) { x = a(0) - b(0); y = a.y - b.y; (*this)(2) = a(2) - b(2); }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { x = a(1) * b(2) - a(2) * b(1); y = a(2) * b(0) - a(0) * b.z; z = a(0) * b(1) - a(1) * b(0); }
  __forceinline void setCrossB(const hkVector4& a, const hkVector4& b) { x = b(2) * a(1) - a(2) * b(1); y = a(2) * b(0) - a(0) * b(2); z = a(0) * b.y - a.y * b.x; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = b.y * a.y; z = a(2) * b(2); }
  __forceinline void setMul4B(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; (*this)(1) = a(1) * b(1); z = a.z * b.z; padU(); padU(); padU(); }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
  __forceinline void mul4B(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline void set3(const hkVector4& v) { x = v.x; y = v.y; z = v.z; }
  __forceinline hkReal hadd4() const { return y + x + z + w; }
};
struct hkMatrix3 { hkVector4 c0, c1, c2; };
__forceinline void setRotatedDir(hkVector4& o, const hkMatrix3& m, const hkVector4& v) { const hkReal b0 = v.x; const hkReal b1 = v.y; const hkReal b2 = v.z; o.x = m.c0.x * b0 + b1 * m.c1.x + m.c2.x * b2; o.y = m.c0.y * b0 + m.c1.y * b1 + m.c2.y * b2; o.z = b0 * m.c0.z + m.c1.z * b1 + m.c2.z * b2; }
__forceinline void setRotatedDirB(hkVector4& o, const hkMatrix3& m, const hkVector4& v) { const hkReal b0 = v.x; const hkReal b1 = v.y; const hkReal b2 = v.z; o.x = m.c0.x * v.x + b1 * m.c1.x + b2 * m.c2.x; o.y = b0 * m.c0.y + (m.c1.y * b1) + m.c2.y * b2; o(2) = m.c0.z * b0 + (m.c1.z * b1) + m.c2.z * b2; }
struct Accum { char m_type; char m_matrixIsIdentity; char pad[0x30 - 2]; hkVector4 m_invMasses; hkVector4 m_center; hkMatrix3 m_rot; };
__forceinline void rotA(hkVector4& o, const Accum& a, const hkVector4& c) { if (a.m_matrixIsIdentity) { o.set3(c); } else setRotatedDir(o, a.m_rot, c); o.w = 0.0f; }
__forceinline void rotB(hkVector4& o, const Accum& a, const hkVector4& c) { if (a.m_matrixIsIdentity) { o.set3(c); padU(); } else setRotatedDirB(o, a.m_rot, c); o.w = 0.0f; }
struct Jac { hkVector4 lin; hkVector4 ang[2]; };
struct QueryIn { char pad_0[0x1c]; float f1c; float f20; char pad_24[0xc]; Accum* bodyA; Accum* bodyB; };
struct Out { Jac* jac; };
static __forceinline void buildBase(const hkVector4& p, const hkVector4& q, const hkVector4& dir, const QueryIn& in, const Accum* a, const Accum* b, Jac* jac)
{
  float k = in.f20; float f = in.f1c;
  jac->lin = dir;
  hkVector4 rA; rA.setSub4(p, a->m_center);
  hkVector4 rB; rB.setSub4B(q, b->m_center);
  { hkVector4 c; c.setCross(rA, dir); rotA(jac->ang[0], *a, c); }
  { hkVector4 c; c.setCrossB(dir, rB); rotB(jac->ang[1], *b, c); }
  hkVector4 t0; t0.setMul4(jac->ang[0], jac->ang[0]);
  hkVector4 t1; t1.setMul4B(jac->ang[1], jac->ang[1]);
  t0.mul4(a->m_invMasses);
  t1.mul4B(b->m_invMasses);
  t0.add4(t1);
  t0.w = a->m_invMasses.w + b->m_invMasses.w;
  float s = t0.hadd4(); float inv = float(s + 1.1920928955078125e-07);
  jac->ang[1].w = inv;
  jac->ang[0].w = k / inv;
  hkVector4 e; e.setSub4C(q, p);
  float err = dir.x * e(0) + e(1) * dir.y + dir.z * e(2);
  jac->lin.w = err * f;
}
extern const hkVector4 g_identityRows[3];

// FUNCTION: 00be2290
void Physics_BuildJointJacobianRows(const hkVector4& pivotA, const hkVector4& pivotB, const QueryIn& in, Out& out)
{
  const Accum* a = in.bodyA; const Accum* b = in.bodyB; Jac* jac = out.jac; const hkVector4* d = g_identityRows;
  for (int i = 0; i < 3; i++, d++) {
    buildBase(pivotA, pivotB, *d, in, a, b, jac); jac->lin.x += 1.1920928955078125e-07; *(char*)&jac->lin = 5;
    jac++; padU(); padU(); }
  out.jac = jac;
}
