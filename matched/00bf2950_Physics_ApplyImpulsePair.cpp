// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Applies a push along a solver row to the speeds of both bodies and adds it to the sum.
// NAME: hkSolver_ApplyLinearImpulse_00bf2950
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

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00bf2950
void Physics_ApplyImpulsePair(float s, const Jac* j, Body* ba, Body* bb, float* acc)
{
  const V4& imA = ba->invMass;
  const V4& imB = bb->invMass;
  const V4& ja = j->a;
  const V4& jl = j->lin;
  const V4& jb = j->b;
  V4& linA = ba->lin;
  V4& linB = bb->lin;
  V4& angA = ba->ang;
  V4& angB = bb->ang;
  V4 ta, tb, la, lb;
  ta.setMul4(imA, J_(s));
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
