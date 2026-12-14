// STATUS: 61.1% structure/frame/slots identical; x87 operand orientation differs in ~12 ops (row2 lin temps use fld jl.x-first form, some fadd/fmul swaps); orientation is chaotic: textual operand swaps move diffs elsewhere
// FLAGS: /O2 /Gy
struct __declspec(align(16)) V4 {
  float x, y, z, w;
  inline void setMul4(const V4& a, float s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; p[3] = q[3] * s; }
  inline void setMul3(const V4& a, float s) { float* p = &x; const float* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; }
  inline void mul3(const V4& a) { float* p = &x; const float* q = &a.x; p[0] *= q[0]; p[1] *= q[1]; p[2] *= q[2]; }
  inline void setAdd3(const V4& a, const V4& b) { float* p = &x; const float* q = &a.x; const float* r = &b.x; p[0] = q[0] + r[0]; p[1] = q[1] + r[1]; p[2] = q[2] + r[2]; }
  inline void add3(const V4& a) { float* p = &x; const float* q = &a.x; p[0] += q[0]; p[1] += q[1]; p[2] += q[2]; }
  inline void sub3(const V4& a) { float* p = &x; const float* q = &a.x; p[0] -= q[0]; p[1] -= q[1]; p[2] -= q[2]; }
};

struct Body {
  char pad_0[0x10];
  V4 lin;        // +0x10
  V4 ang;        // +0x20
  V4 invMass;    // +0x30
};

struct Jac {
  V4 lin;        // +0x00
  V4 a;          // +0x10
  V4 b;          // +0x20
};


static __forceinline void ApplyRow(float s, const Jac* j, Body* ba, Body* bb, float* acc)
{
  const V4& imA = ba->invMass;
  const V4& imB = bb->invMass;
  const V4& jl = j->lin;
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
  angA.add3(ta);
  angB.add3(tb);
  *acc = s + *acc;
}

static __forceinline void ApplyRow1(float s, const Jac* j, Body* ba, Body* bb, float* acc)
{
  const V4& imA = ba->invMass;
  const V4& imB = bb->invMass;
  const V4& jl = j->lin;
  const V4& ja = j->a;
  const V4& jb = j->b;
  V4& linA = ba->lin;
  V4& linB = bb->lin;
  V4& angA = ba->ang;
  V4& angB = bb->ang;
  V4 ta, tb, la, lb;
  ta.setMul4(imA, s);
  tb.setMul4(imB, s);
  la.x = jl.x * ta.w; la.y = ta.w * jl.y; la.z = jl.z * ta.w;
  lb.x = jl.x * tb.w; lb.y = tb.w * jl.y; lb.z = jl.z * tb.w;
  linA.x = la.x + linA.x; linA.y = la.y + linA.y; linA.z = la.z + linA.z;
  linB.sub3(lb);
  ta.x = ta.x * ja.x; ta.y = ta.y * ja.y; ta.z = ta.z * ja.z;
  tb.x = tb.x * jb.x; tb.y = tb.y * jb.y; tb.z = tb.z * jb.z;
  angA.x = ta.x + angA.x; angA.y += ta.y; angA.z += ta.z;
  angB.x += tb.x; angB.y = angB.y + tb.y; angB.z = tb.z + angB.z;
  *acc = s + *acc;
}

// FUNCTION: 00bf2ff0
void Physics_ApplyImpulseRowPair(float s0, float s1, const Jac* j, Body* ba, Body* bb, float* acc)
{
  ApplyRow1(s0, &j[0], ba, bb, &acc[0]);
  ApplyRow(s1, &j[1], ba, bb, &acc[1]);
}
