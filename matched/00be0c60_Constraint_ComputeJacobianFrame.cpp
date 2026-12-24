// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver row that keeps two bodies within a minimum and maximum distance along one axis.
#include <math.h>
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set3(const hkVector4& v) { x = v.x; y = v.y; z = v.z; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) { x = a(1) * b(2) - a(2) * b(1); y = a(2) * b(0) - a(0) * b(2); z = a(0) * b(1) - a(1) * b(0); }
  __forceinline void setCross_B(const hkVector4& a, const hkVector4& b) { x = a(1) * b.z - a(2) * b(1); y = a(2) * b(0) - a(0) * b(2); z = a(0) * b(1) - a(1) * b(0); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline hkReal hadd4() const { return x + y + z + w; }
  __forceinline hkReal hadd3() const { return x + y + z; }
};
struct hkMatrix3 { hkVector4 c0, c1, c2; };
__forceinline void setRotatedDir(hkVector4& o, const hkMatrix3& m, const hkVector4& v) { const hkReal b0 = v.x; const hkReal b1 = v.y; const hkReal b2 = v.z; o.x = m.c0.x * b0 + m.c1.x * b1 + m.c2.x * b2; o.y = m.c0.y * b0 + m.c1.y * b1 + m.c2.y * b2; o.z = m.c0.z * b0 + m.c1.z * b1 + m.c2.z * b2; }
__forceinline void setRotatedDir_B(hkVector4& o, const hkMatrix3& m, const hkVector4& v) { o.x = m.c0.x * v.x + m.c1.x * v.y + m.c2.x * v.z; o.y = m.c0.y * v.x + m.c1.y * v.y + m.c2.y * v.z; o.z = m.c0.z * v.x + m.c1.z * v.y + m.c2.z * v.z; }
struct Accum { char m_type; char m_matrixIsIdentity; char pad[0x30 - 2]; hkVector4 m_invMasses; hkVector4 m_center; hkMatrix3 m_rot; };
__forceinline void rotA(hkVector4& o, const Accum& a, const hkVector4& c) { if (a.m_matrixIsIdentity) { o.set3(c); } else setRotatedDir(o, a.m_rot, c); o.w = 0.0f; }
__forceinline void rotA_B(hkVector4& o, const Accum& a, const hkVector4& c) { if (a.m_matrixIsIdentity) { o.set3(c); } else setRotatedDir_B(o, a.m_rot, c); o.w = 0.0f; }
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
  { hkVector4 c; c.setCross(rA, dir); rotA(jac->ang[0], *a, c); }
  { hkVector4 c; c.setCross_B(dir, rB); rotA_B(jac->ang[1], *b, c); }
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
