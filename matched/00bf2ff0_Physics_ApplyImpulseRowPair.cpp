// STATUS: 95.4% two solver rows, each the matched body of 00bf2d10; only x87 operand order left (6 fld/fmul or fld/fadd pairs)
// DOES: [Physics] Applies the impulses of two constraint rows to both bodies and adds them to the accumulated impulses.
// NOTE: padU() are unused references, a no-code knob for the x87 operand order, probably not original source.
// FLAGS: /O2 /Gy
// NOTE: helper copies with a letter at the end (mul3A, add3B ...) are the same source function, written again only for the x87 operand order at one call.
extern float g_unusedReal;
__forceinline void padU() { const float& u = g_unusedReal; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) V4 {
  float x, y, z, w;
  __forceinline void setMul4(const V4& a, float s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; p[3] = q[3] * s; }
  __forceinline void setMul3(const V4& a, float s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; }
  __forceinline void mul3(const V4& a) { float* p = &x; const float* q = &a.x; p[0] *= q[0]; p[1] *= q[1]; p[2] *= q[2]; }
  __forceinline void setAdd3(const V4& a, const V4& b) { float* p = &x; const float* q = &a.x; const float* r = &b.x; p[0] = q[0] + r[0]; p[1] = q[1] + r[1]; p[2] = q[2] + r[2]; }
  __forceinline void add3(const V4& a) { float* p = &x; const float* q = &a.x; p[0] += q[0]; p[1] += q[1]; p[2] += q[2]; }
  __forceinline void mul3A(const V4& a) { float* p = &x; const float* q = &a.x; p[0] *= q[0]; p[1] = p[1] * q[1]; p[2] *= q[2]; }
  __forceinline void add3A(const V4& a) { float* p = &x; const float* q = &a.x; p[0] += q[0]; p[1] += q[1]; p[2] = p[2] + J_(q)[2]; }
  __forceinline void setMul4A(const V4& a, float s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; z = a.z * s; p[3] = q[3] * s; }
  __forceinline void add3B(const V4& a) { float* p = &x; const float* q = &a.x; p[0] = (p[0] + q[0]); p[1] += q[1]; p[2] += q[2]; }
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
  tb.mul3A(jb);
  angA.add3A(ta);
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
padU();
  ta.setMul4A(imA, s);
  tb.setMul4(imB, s);
  la.setMul3(jl, ta.w);
  lb.setMul3(jl, tb.w);
  linA.setAdd3(linA, la);
  linB.sub3(lb);
  ta.mul3(ja);
  tb.mul3(jb);
  angA.add3B(ta);
  angB.add3(tb);
  *acc = s + *acc;
}
// FUNCTION: 00bf2ff0
void Physics_ApplyImpulseRowPair(float s0, float s1, const Jac* j, Body* ba, Body* bb, float* acc)
{
  ApplyRow0(s0, &j[0], ba, bb, &acc[0]); padU(); padU();
  ApplyRow1(s1, &j[1], ba, bb, &acc[1]);
}
