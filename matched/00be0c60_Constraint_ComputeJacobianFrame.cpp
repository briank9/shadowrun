// STATUS: 99.3% linear limit Jacobian builder, twin of 00be0920; left: one x87 operand pair (fld/fmul of the x component in t0.mul4)
// NOTE: unused references to g_heap are no-code knobs for the x87 operand order, probably not original source.
// FLAGS: /O2 /Gy
extern void* g_heap;
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline float& operator()(int i) { return (&x)[i]; }
  __forceinline const float& operator()(int i) const { return (&x)[i]; }
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {void*const&zu1=g_heap;void*const&zu2=g_heap; x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {void*const&zu3=g_heap;void*const&zu4=g_heap;void*const&zu5=g_heap;
    x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x;
  }
  __forceinline void set3(const hkVector4& v) { x = v.x; y = v.y; z = v.z; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) {void*const&zu6=g_heap;void*const&zu7=g_heap;void*const&zu8=g_heap; x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  __forceinline void mul4(const hkVector4& a) { x = a.x * x; y = a.y * y; z = a.z * z; }
  __forceinline void add4(const hkVector4& a) {void*const&zu9=g_heap; x = a.x + x; y = a.y + y; z = a.z + z; }
  __forceinline float hadd4() const { return x + y + z + w; }
};
struct hkMatrix3 { hkVector4 c0, c1, c2; };
__forceinline void setRotatedDir(hkVector4& o, const hkMatrix3& m, const hkVector4& v) {void*const&zu10=g_heap;void*const&zu11=g_heap;
  const float b0 = v.x; const float b1 = v.y; const float b2 = v.z;
  o.x = m.c0.x * v.x + m.c1.x * v.y + m.c2.x * v.z; o.y = m.c0.y * v.x + m.c1.y * v.y + m.c2.y * v.z; o.z = m.c0.z * v.x + m.c1.z * v.y + m.c2.z * v.z;
}
__forceinline void setRotatedDirA(hkVector4& o, const hkMatrix3& m, const hkVector4& v) {void*const&zu12=g_heap;void*const&zu13=g_heap;void*const&zu14=g_heap;
  const float b0 = v.x; const float b1 = v.y; const float b2 = v.z;
  o.x = m.c0.x * v.x + m.c1.x * b1 + m.c2.x * v.z; o.y = m.c0.y * v.x + m.c1.y * b1 + m.c2.y * v.z; o.z = m.c0.z * v.x + m.c1.z * b1 + m.c2.z * v.z;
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
  o.w = 0.0f;void*const&zu15=g_heap;void*const&zu16=g_heap;void*const&zu17=g_heap;void*const&zu18=g_heap;
}
__forceinline void rotA1(hkVector4& o, const Accum& a, const hkVector4& c) {
  if (a.m_matrixIsIdentity) { o.set3(c); } else setRotatedDirA(o, a.m_rot, c);
  o.w = 0.0f;void*const&zu19=g_heap;void*const&zu20=g_heap;void*const&zu21=g_heap;void*const&zu22=g_heap;
}
struct Jac { hkVector4 lin; hkVector4 ang[2]; };
struct QueryIn { char pad_0[0x1c]; float f1c; float f20; char pad_24[0xc]; Accum* bodyA; Accum* bodyB; };
struct Info { hkVector4 p; hkVector4 q; hkVector4 dir; float p0, p1; };
struct Jac2 : Jac { float a, b; int pad[2]; __forceinline void setPair(float r, float x, float y) { a = r * x; b = r * y; } };
struct Out { Jac2* jac; };
// FUNCTION: 00be0c60
void BuildJac(const Info& info, const QueryIn& in, Out& out)
{
  float k = in.f20; float f = in.f1c; const Accum* a = in.bodyA; const Accum* b = in.bodyB;
  Jac2* jac = out.jac;
  const hkVector4& dir = info.dir; const hkVector4& p = info.p; const hkVector4& q = info.q;
  jac->lin = dir;
  hkVector4 rA; rA.setSub4(p, a->m_center);
  hkVector4 rB; rB.setSub4(q, b->m_center);
  { hkVector4 c; c.setCross(rA, dir); rotA1(jac->ang[0], *a, c); }void*const&zu23=g_heap;void*const&zu24=g_heap;void*const&zu25=g_heap;void*const&zu26=g_heap;
  { hkVector4 c; c.setCross(dir, rB); rotA(jac->ang[1], *b, c); }
  hkVector4 t0; t0.setMul4(jac->ang[0], jac->ang[0]);
  hkVector4 t1; t1.setMul4(jac->ang[1], jac->ang[1]);
  t0.mul4(a->m_invMasses);
  t1.mul4(b->m_invMasses);
  t0.add4(t1);
  t0.w = b->m_invMasses.w + a->m_invMasses.w;
   float s = t0.hadd4();
  float inv = float(s + 1.1920928955078125e-07);
  jac->ang[1].w = inv;
  jac->ang[0].w = k / inv;
  hkVector4 e; e.setSub4(q, p);
  float err = dir.x * e(0) + e(1) * dir.y + dir.z * e(2);
  jac->lin.w = err * f;
  float neg = -in.f1c;
  out.jac = jac + 1;
  jac->setPair(neg, info.p0, info.p1);
  jac->lin.x += 1.1920928955078125e-07;
  *(char*)&jac->lin = 7;
}
