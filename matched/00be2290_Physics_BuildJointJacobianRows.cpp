// STATUS: 97.1% whole structure, registers and length agree; left: five x87 operand pairs (fld/fmul order in the two mul4 and the first add of the sum)
// DOES: [Physics] Builds the three Jacobian rows (one per axis) of a joint between two pivots and advances the output pointer.
// NOTE: padU() (unused references) and J_ (same value in both arms) are no-code knobs for the x87 operand order, probably not original source.
// FLAGS: /O2 /Gy
extern float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline float& operator()(int i) { return (&x)[i]; }
  __forceinline const float& operator()(int i) const { return (&x)[i]; }
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { padU();
    x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x;
  }
  __forceinline void set3(const hkVector4& v) { x = v.x; y = v.y; z = v.z; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  __forceinline void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
  __forceinline void mul4A(const hkVector4& a) { x = J_(&x)[0] * a.x; y = a.y * y; z = a.z * z; }
  __forceinline void mul4B(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
  __forceinline void add4(const hkVector4& a) { x = a.x + x; y = a.y + y; z = a.z + z; }
  __forceinline float hadd4() const { return x + y + z + w; }
};
struct hkMatrix3 { hkVector4 c0, c1, c2; };
__forceinline void setRotatedDir(hkVector4& o, const hkMatrix3& m, const hkVector4& v) {
  const float b0 = v.x; const float b1 = v.y; const float b2 = v.z;
  o.x = m.c0.x * v.x + m.c1.x * v.y + m.c2.x * v.z; o.y = m.c0.y * v.x + m.c1.y * v.y + m.c2.y * v.z; o.z = m.c0.z * v.x + m.c1.z * v.y + m.c2.z * v.z;
}
__forceinline void setRotatedDir2(hkVector4& o, const hkMatrix3& m, const hkVector4& v) {
  const float b0 = v.x; const float b1 = v.y; const float b2 = v.z;
  o.x = m.c0.x * v.x + (m.c1.x * v.y) + m.c2.x * v.z; o.y = m.c0.y * v.x + (m.c1.y * v.y) + m.c2.y * v.z; o.z = m.c0.z * v.x + (m.c1.z * v.y) + m.c2.z * v.z;
}
struct Accum {
  char m_type;
  char m_matrixIsIdentity;
  char pad[0x30 - 2];
  hkVector4 m_invMasses;
  hkVector4 m_center;
  hkMatrix3 m_rot;
};
__forceinline void rotA(hkVector4& o, const Accum& a, const hkVector4& c) {
  if (a.m_matrixIsIdentity) { o.set3(c); } else setRotatedDir(o, a.m_rot, c);
  o.w = 0.0f;
}
__forceinline void rotA2(hkVector4& o, const Accum& a, const hkVector4& c) {
  if (a.m_matrixIsIdentity) { o.set3(c); } else setRotatedDir2(o, a.m_rot, c);
  o.w = 0.0f;
}
struct Jac { hkVector4 lin; hkVector4 ang[2]; };
struct QueryIn { char pad_0[0x1c]; float f1c; float f20; char pad_24[0xc]; Accum* bodyA; Accum* bodyB; };
struct Out { Jac* jac; };
static __forceinline void buildBase(const hkVector4& p, const hkVector4& q, const hkVector4& dir, const QueryIn& in, const Accum* a, const Accum* b, Jac* jac)
{
  float k = in.f20; float f = in.f1c;
  jac->lin = dir;
  hkVector4 rA; rA.setSub4(p, a->m_center);
  hkVector4 rB; rB.setSub4(q, b->m_center);
  { hkVector4 c; c.setCross(rA, dir); rotA(jac->ang[0], *a, c); }
  { hkVector4 c; c.setCross(dir, rB); rotA2(jac->ang[1], *b, c); }
  hkVector4 t0; t0.setMul4(jac->ang[0], jac->ang[0]);
  hkVector4 t1; t1.setMul4(jac->ang[1], jac->ang[1]);
  t0.mul4A(a->m_invMasses);
  t1.mul4B(b->m_invMasses);
  t0.add4(t1);
  t0.w = b->m_invMasses.w + a->m_invMasses.w;
  ; float s = t0.hadd4();
  float inv = float(s + 1.1920928955078125e-07);
  jac->ang[1].w = inv;
  jac->ang[0].w = k / inv;
  hkVector4 e; e.setSub4(q, p);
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
    jac++; }
  out.jac = jac;
}
