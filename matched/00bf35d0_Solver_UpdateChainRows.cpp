// STATUS: MATCH
// DOES: [Physics] Solves a chain of joints (e.g. a ragdoll limb): forward pass over the tridiagonal rows, then a backward pass that applies the impulses to the bodies.
// NOTE: 8 unused references marked FILLER (3 in setSub4, 4 in mul4, 1 in the first loop) only set the x87 operand order, which depends on the number of names.
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { /* FILLER */ const hkReal& u0 = x; const hkReal& u1 = x; const hkReal& u2 = x; x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void mul4(hkReal s) { /* FILLER */ const hkReal& u0 = x; const hkReal& u1 = x; const hkReal& u2 = x; const hkReal& u3 = x; x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal horizontalAdd3() const { return y + x + z; }
  __forceinline void setMul4(const hkVector4& a, hkReal s) { hkReal* p = &x; const hkReal* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; p[3] = q[3] * s; }
  __forceinline void setMul3(const hkVector4& a, hkReal s) {hkReal* p = &x; const hkReal* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; }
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
  const hkVector4& ja = j->angA;
  const hkVector4& jb = j->angB;
  const hkVector4& imA = ba->invMass;
  const hkVector4& imB = bb->invMass;
  hkVector4& linA = ba->lin;
  hkVector4& linB = bb->lin;
  hkVector4& angA = ba->ang;
  hkVector4& angB = bb->ang;
  hkVector4 ta, tb, la, lb;
  // setMul4, setMul3, add3, sub3, mul3 written out; the indexed and pointer forms set the x87 operand order
  ta.x = imA.x * s;
  ta(1) = imA(1) * s;
  ta.z = imA.z * s;
  ta.w = imA.w * s;
  { hkReal* p=&tb.x; const hkReal* q=&imB.x; p[0] = q[0] * s; }
  tb.y = imB.y * s;
  tb.z = imB.z * s;
  tb.w = imB.w * s;
  la.x = jl.x * ta.w;
  la.y = jl.y * ta.w;
  la.z = jl.z * ta.w;
  { hkReal* p=&lb.x; const hkReal* q=&jl.x; p[0] = q[0] * tb.w; }
  lb.y = jl.y * tb.w;
  lb.z = jl.z * tb.w;
  linA.x += la.x;
  linA(1) += la(1);
  linA.z += la.z;
  linB.x -= lb.x;
  linB.y -= lb.y;
  linB.z -= lb.z;
  ta.x *= ja.x;
  ta.y *= ja.y;
  { hkReal* p=&ta.x; const hkReal* q=&ja.x; p[2] *= q[2]; }
  tb.x *= jb.x;
  tb.y *= jb.y;
  tb.z *= jb.z;
  angA.x += ta.x;
  angA.y += ta.y;
  angA.z += ta.z;
  angB.x += tb.x;
  angB.y += tb.y;
  angB.z += tb.z;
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
    const hkReal& u0 = tau; // FILLER: x87 operand order
    vel1.mul4(schema->damping);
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
