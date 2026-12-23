// STATUS: 97.9% every block, slot and rounding agrees; only x87 operand order left (7 fld/fadd or fld/fmul pairs)
// DOES: [Physics] Solves two coupled constraint rows between two bodies, clamps the impulse pair to a maximum length (friction cone) and applies it.
// NOTE: padU() (unused references) and J_ (same value in both arms) are no-code knobs for the x87 operand order, probably not original source.
// FLAGS: /O2 /Gy
// NOTE: helper copies with a letter at the end (mul3A, add3B ...) are the same source function, written again only for the x87 operand order at one call. Residual0 and Residual1 are one function too.
#include <math.h>
extern float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) V4 {
  float x, y, z, w;
  __forceinline void setSub4(const V4& a, const V4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setMul4(const V4& a, const V4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setAdd4(const V4& a, const V4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const V4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline float hadd3() const { return x + y + z; }
  __forceinline void setMul4(const V4& a, float s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; p[3] = q[3] * s; }
  __forceinline void setMul3(const V4& a, float s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; }
  __forceinline void mul3(const V4& a) { float* p = &x; const float* q = &a.x; p[0] = p[0] * q[0]; p[1] *= q[1]; p[2] *= q[2]; }
  __forceinline void setAdd3(const V4& a, const V4& b) { float* p = &x; const float* q = &a.x; const float* r = &b.x; p[0] = q[0] + r[0]; p[1] = q[1] + r[1]; p[2] = q[2] + r[2]; }
  __forceinline void add3(const V4& a) { float* p = &x; const float* q = &a.x; p[0] = J_(p)[0] + q[0]; p[1] += q[1]; p[2] += q[2]; }
  __forceinline void setMul3A(const V4& a, float s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * J_(s); p[2] = q[2] * s; }
  __forceinline void add4A(const V4& a) { x += a.x; y += a.y; z += a.z; w = a.w + w; }
  __forceinline void add4B(const V4& a) { x += a.x; y += a.y; z += a.z; w = w + J_(&a)->w; }
  __forceinline void sub3(const V4& a) { float* p = &x; const float* q = &a.x; p[0] -= q[0]; p[1] -= q[1]; p[2] -= q[2]; }
};

struct Body {
  char pad_0[0x10];
  V4 lin; // +0x10
  V4 ang; // +0x20
  V4 invMass; // +0x30
};

struct Jac {
  V4 lin; // +0x00
  V4 a; // +0x10
  V4 b; // +0x20
};

static __forceinline void ApplyRow0(float s, const Jac* j, Body* ba, Body* bb, float* acc)
{
  const V4& jl = j->lin;
  const V4& imA = ba->invMass;
  const V4& imB = bb->invMass;
  const V4& ja = j->a;
  const V4& jb = j->b;
  V4& linA = ba->lin;
  V4& linB = bb->lin;
  V4& angA = ba->ang;
  V4& angB = bb->ang;
  V4 ta, tb, la, lb;
  ta.setMul4(imA, s);
  tb.setMul4(imB, s);
  la.setMul3(jl, ta.w);
  lb.setMul3(jl, tb.w);
  linA.setAdd3(linA, la);
  linB.sub3(lb);
  ta.mul3(ja);
  tb.mul3(jb);
padU(); padU();
  angA.add3(ta);
  angB.add3(tb);
  *acc = s + *acc;
}
static __forceinline void ApplyRow1(float s, const Jac* j, Body* ba, Body* bb, float* acc)
{
  const V4& jl = j->lin;
  const V4& imA = ba->invMass;
  const V4& imB = bb->invMass;
  const V4& ja = j->a;
  const V4& jb = j->b;
  V4& linA = ba->lin;
  V4& linB = bb->lin;
  V4& angA = ba->ang;
  V4& angB = bb->ang;
  V4 ta, tb, la, lb;
  ta.setMul4(imA, s);
  tb.setMul4(imB, s);
  la.setMul3(jl, ta.w);
  lb.setMul3A(jl, tb.w);
  linA.setAdd3(linA, la);
  linB.sub3(lb);
  ta.mul3(ja);
  tb.mul3(jb);
  angA.add3(ta);
  angB.add3(tb);
  *acc = s + *acc;
}
struct Contact { Jac first, second; float coupling; float maxImpulse; };
static __forceinline float Residual0(const Jac& jac, const Body& a, const Body& b)
{
  V4 d; d.setSub4(a.lin, b.lin);
  V4 x; x.setMul4(a.ang, jac.a);
  V4 y; y.setMul4(b.ang, jac.b); padU(); padU(); padU();
  d.setMul4(jac.lin, d);
  x.setAdd4(y, x);
  x.add4A(d);
  float v = x.hadd3(); return jac.lin.w - v;
}
static __forceinline float Residual1(const Jac& jac, const Body& a, const Body& b)
{
  V4 d; d.setSub4(a.lin, b.lin);
  V4 x; x.setMul4(a.ang, jac.a);
  V4 y; y.setMul4(b.ang, jac.b); padU(); padU(); padU();
  d.setMul4(jac.lin, d);
  x.setAdd4(y, x);
  x.add4B(d);
  float v = x.hadd3(); return jac.lin.w - v;
}
// FUNCTION: 00c09dc0
void Contact_ResolvePenetration(int, const Contact& c, Body& a, Body& b, float* out)
{
  V4 delta;
  delta.x = Residual0(c.first, a, b);
  delta.y = Residual1(c.second, a, b);
  float limit = c.maxImpulse; float limitSq = limit * limit;
  float x = (c.first.b.w * delta.x) + c.coupling * delta.y;
  float y = c.coupling * delta.x + c.second.b.w * delta.y;
  float lenSq = x * x + y * y;
  if (lenSq > limitSq) {
    float scale = (float)sqrt(limitSq / lenSq);
    x *= scale;
    y *= scale;
    out[2] = scale;
  } else {
    out[2] = 1.0f;
  } padU(); padU(); padU(); padU();
  ApplyRow0(x, &c.first, &a, &b, &out[0]); padU();
  ApplyRow1(y, &c.second, &a, &b, &out[1]);
}
