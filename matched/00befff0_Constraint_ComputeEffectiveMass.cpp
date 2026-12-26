// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a solver row for one direction at a point and hands out its strength for a motor.
// NAME: hkSolver_BuildLinearMotorAxis
// NOTE: unused refs to g_heap and self-assignments are no-code knobs for the x87 operand order, probably not original source.
extern void* g_heap;
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline float& operator()(int i) { return (&x)[i]; }
  __forceinline const float& operator()(int i) const { return (&x)[i]; }
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x;
  }
  __forceinline void set3(const hkVector4& v) { x = v.x; y = v.y; z = v.z; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  __forceinline void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
  __forceinline void add4(const hkVector4& a) { x = a.x + x; y = a.y + y; z = a.z + z; }
  __forceinline float hadd4() const { return x + y + z + w; }
};
struct hkMatrix3 { hkVector4 c0, c1, c2; };
__forceinline void setRotatedDir(hkVector4& o, const hkMatrix3& m, const hkVector4& v) {
  const float b0 = v.x; const float b1 = v.y; const float b2 = v.z;
  o.x = m.c0.x * b0 + m.c1.x * b1 + m.c2.x * b2;
  o.y = m.c0.y * b0 + m.c1.y * b1 + m.c2.y * b2;
  o.z = m.c0.z * b0 + m.c1.z * b1 + m.c2.z * b2;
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
struct Jac { hkVector4 lin; hkVector4 ang[2]; };
struct QueryIn { char pad_0[0x1c]; float f1c; float f20; char pad_24[0xc]; Accum* bodyA; Accum* bodyB; };
// FUNCTION: 00befff0
void BuildJac(const hkVector4& dir, const hkVector4& p, const QueryIn& in, Jac& jac, float& out)
{
  const Accum* a = in.bodyA; const Accum* b = in.bodyB;
  jac.lin = dir;
  hkVector4 rA; rA.setSub4(p, a->m_center);
  hkVector4 rB; rB.setSub4(p, b->m_center);
  { hkVector4 c; c.setCross(rA, dir); rotA(jac.ang[0], *a, c); }
  void*const&zu1=g_heap;void*const&zu2=g_heap;void*const&zu3=g_heap;void*const&zu4=g_heap;void*const&zu5=g_heap;void*const&zu6=g_heap;void*const&zu7=g_heap;
  { hkVector4 c; c.setCross(dir, rB); rotA(jac.ang[1], *b, c); }
  hkVector4 t0; t0.setMul4(jac.ang[0], jac.ang[0]);
  hkVector4 t1; t1.setMul4(jac.ang[1], jac.ang[1]);
  t0.mul4(a->m_invMasses);
  t1.mul4(b->m_invMasses);
  t0.add4(t1);
  t0.w = b->m_invMasses.w + a->m_invMasses.w;
  float s = t0.hadd4();
  float inv = float(s + 1.1920928955078125e-07);
  jac.ang[1].w = inv;
  float r = float(1.0f / inv); jac.ang[0].w = r; out = r;
}
