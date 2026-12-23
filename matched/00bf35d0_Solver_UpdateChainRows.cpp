// STATUS: 99.6% chain solver (forward and backward pass), same length; left: one fld/fmul pair in the impulse body and the base/index order of two offset loads
// NOTE: unused references to g_unusedReal are no-code knobs for the x87 operand order, probably not original source.
// FLAGS: /O2 /Gy
extern float g_unusedReal;
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {const float& zu1 = g_unusedReal; const float& zu2 = g_unusedReal;  x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void mul4(hkReal s) {const float& zu3 = g_unusedReal; const float& zu4 = g_unusedReal; const float& zu5 = g_unusedReal;  x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal horizontalAdd3() const { return y + x + z; }
  __forceinline void setMul4(const hkVector4& a, hkReal s) { hkReal* p = &x; const hkReal* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; p[3] = q[3] * s; }
  __forceinline void setMul3(const hkVector4& a, hkReal s) {const float& zu6 = g_unusedReal;  hkReal* p = &x; const hkReal* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; }
  __forceinline void mul3(const hkVector4& a) { hkReal* p = &x; const hkReal* q = &a.x; p[0] *= q[0]; p[1] *= q[1]; p[2] *= q[2]; }
  __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) { hkReal* p = &x; const hkReal* q = &a.x; const hkReal* r = &b.x; p[0] = q[0] + r[0]; p[1] = q[1] + r[1]; p[2] = q[2] + r[2]; }
  __forceinline void add3(const hkVector4& a) { hkReal* p = &x; const hkReal* q = &a.x; p[0] += q[0]; p[1] += q[1]; p[2] += q[2]; }
  __forceinline void sub3(const hkVector4& a) { hkReal* p = &x; const hkReal* q = &a.x; p[0] -= q[0]; p[1] -= q[1]; p[2] -= q[2]; }
};
struct Body {
  char pad_0[0x10];
  hkVector4 lin;      // +0x10
  hkVector4 ang;      // +0x20
  hkVector4 invMass;  // +0x30
  hkVector4 prevLin;  // +0x40
  hkVector4 prevAng;  // +0x50
};
struct Jac {
  hkVector4 lin, angA, angB;
  __forceinline void velocity(const hkVector4& linA, const hkVector4& vA, const hkVector4& linB, const hkVector4& vB, hkVector4& out) const {
    hkVector4 d; d.setSub4(linA, linB);
    hkVector4 ta; ta.setMul4(vA, angA);
    hkVector4 tb; tb.setMul4(vB, angB);
    d.setMul4(lin, d);
    ta.setAdd4(tb, ta);
    out.setAdd4(ta, d);
  }
};
struct Tri { float lower, diag, upper; };
struct SolverInfo { char pad_0[0x40]; float f40; };
struct ChainSchema {
  unsigned short type; unsigned short numRows; int pad_4; float tau, damping;
  __forceinline int* getOffsets() const { return (int*)((char*)this + 0x14 + numRows * 0x40); }
  __forceinline Tri* getTri() const { return (Tri*)((char*)this + 0x10 + numRows * 0x30); }
  __forceinline float* getVel() const { return (float*)((char*)this + 0x14 + numRows * 0x3c); }
};
static __forceinline void applyImpulse(float s, const Jac* j, Body* ba, Body* bb, float* acc)
{
  const hkVector4& jl = j->lin;
  const hkVector4& imA = ba->invMass;
  const hkVector4& imB = bb->invMass;
  const hkVector4& ja = j->angA;
  const hkVector4& jb = j->angB;
  hkVector4& linA = ba->lin;
  hkVector4& linB = bb->lin;
  hkVector4& angA = ba->ang;
  hkVector4& angB = bb->ang;
  hkVector4 ta, tb, la, lb;
  ta.setMul4(imA, s);
    tb.setMul4(imB, s);
    la.setMul3(jl, ta.w);
    lb.setMul3(jl, tb.w);
    { hkReal* p = &linA.x; const hkReal* q = &linA.x; const hkReal* r = &la.x; p[0] = q[0] + r[0]; p[1] = q[1] + r[1]; p[2] = (q[2] + r[2]); }
    linB.sub3(lb);
    ta.mul3(ja);
    tb.mul3(jb);
    { hkReal* p = &angA.x; const hkReal* q = &angA.x; const hkReal* r = &ta.x; p[0] = q[0] + r[0]; p[1] = q[1] + r[1]; { const hkReal n = q[2]; p[2] = n + r[2]; } }
  { hkReal* p = &angB.x; const hkReal* q = &angB.x; const hkReal* r = &tb.x; p[0] = q[0] + r[0]; p[1] = q[1] + r[1]; angB.z += tb.z; }
  *acc += s;
}
// FUNCTION: 00bf35d0
void solveChain(const SolverInfo& info, void* unused, char* accumulators, ChainSchema* schema, float* results)
{
  const int n = schema->numRows;
  Jac* jacs = (Jac*)(schema + 1);
  int* offsets = schema->getOffsets();
  Tri* tri = schema->getTri();
  float* v = schema->getVel();
  v[-1] = 0.0f;
  for (int i = 0; i < n; i++)
  {
    float tau = schema->tau;
        const Body* a = (const Body*)(accumulators + offsets[i]);
    const Body* b = (const Body*)(accumulators + offsets[i + 1]);
    hkVector4 dLinA; dLinA.setSub4(a->lin, a->prevLin);
    hkVector4 dAngA; dAngA.setSub4(a->ang, a->prevAng);
    hkVector4 dLinB; dLinB.setSub4(b->lin, b->prevLin);
    hkVector4 dAngB; dAngB.setSub4(b->ang, b->prevAng);
    hkVector4 vel1; jacs[i].velocity(dLinA, dAngA, dLinB, dAngB, vel1);
    hkVector4 pLinA = a->prevLin;
    hkVector4 pAngA = a->prevAng;
    hkVector4 pLinB = b->prevLin;
    hkVector4 pAngB = b->prevAng;
    hkVector4 vel0; jacs[i].velocity(pLinA, pAngA, pLinB, pAngB, vel0);
    vel0.mul4(tau * info.f40);
    const float& zu7 = g_unusedReal;     vel1.mul4(schema->damping);
    hkVector4 sum; sum.setAdd4(vel0, vel1);
    float rhs = tau * jacs[i].lin.w - sum.horizontalAdd3();
    v[i] = (rhs - v[i - 1] * tri[i].lower) / tri[i].diag;
  }
  float impulse = 0.0f;
  for (int i = n - 1; i >= 0; i--)
  {
    impulse = v[i] - tri[i].upper * impulse;
    Body* a = (Body*)(accumulators + offsets[i]);
    Body* b = (Body*)(accumulators + offsets[i + 1]);
    applyImpulse(impulse, &jacs[i], a, b, &results[i]);
  }
}
