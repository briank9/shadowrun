// STATUS: MATCH
// DOES: [Physics] Solves a chain of joints (e.g. a ragdoll limb): forward pass over the tridiagonal rows, then a backward pass that applies the impulses to the bodies.
// FLAGS: /O2 /Gy
typedef float hkReal;
struct hkSimdReal {
  hkReal m_real;
  __forceinline hkSimdReal() {}
  __forceinline hkSimdReal(hkReal r) : m_real(r) {}
  __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
  __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
  __forceinline void _setMul3(const struct hkMatrix3& m, const hkVector4& v);
  __forceinline void _setRotatedDir(const struct hkMatrix3& m, const hkVector4& v) { _setMul3(m, v); }
};
struct hkMatrix3 {
  hkVector4 col0, col1, col2;
  __forceinline const hkVector4& getColumn(int c) const { return (&col0)[c]; }
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
};
struct Body { char pad_0[0x10]; hkVector4 lin, ang, invMass, prevLin, prevAng; };
struct Jac { hkVector4 lin, angA, angB; };
struct Tri { float lower, diag, upper; };
struct SolverInfo { char pad_0[0x40]; float f40; };
struct ChainSchema {
  unsigned short type; unsigned short numRows; int pad_4; float tau, damping;
  __forceinline int* getOffsets() const { return (int*)((char*)this + 0x14 + numRows * 0x40); }
  __forceinline Tri* getTri() const { return (Tri*)((char*)this + 0x10 + numRows * 0x30); }
  __forceinline float* getVel() const { return (float*)((char*)this + 0x14 + numRows * 0x3c); }
};
static __forceinline void velocity(const Jac& j, const hkVector4& linA, const hkVector4& vA, const hkVector4& linB, const hkVector4& vB, hkVector4& out) {
  const hkVector4& jl = j.lin; hkVector4 d; d.setSub4(linA, linB); hkVector4 ta; ta.setMul4(j.angA, vA); hkVector4 tb; tb.setMul4(j.angB, vB); d.mul4(jl); ta.add4(tb); out.setAdd4(d, ta);
}
static __forceinline hkReal calcRhs(const SolverInfo& info, const ChainSchema* schema, const Jac& jac, const Body* a, const Body* b)
{
  float tau = schema->tau; float damping = schema->damping;
  hkVector4 dLinA; dLinA.setSub4(a->lin, a->prevLin);
  hkVector4 dAngA; dAngA.setSub4(a->ang, a->prevAng);
  hkVector4 dLinB; dLinB.setSub4(b->lin, b->prevLin);
  hkVector4 dAngB; dAngB.setSub4(b->ang, b->prevAng);
  hkVector4 vel1; velocity(jac, dLinA, dAngA, dLinB, dAngB, vel1);
  hkVector4 pLinA = a->prevLin; hkVector4 pAngA = a->prevAng; hkVector4 pLinB = b->prevLin; hkVector4 pAngB = b->prevAng;
  hkVector4 vel0; velocity(jac, pLinA, pAngA, pLinB, pAngB, vel0);
  vel0.mul4(tau * info.f40); vel1.mul4(damping);
  hkVector4 sum; sum.setAdd4(vel1, vel0);
  return tau * jac.lin.w - hkReal(sum.horizontalAdd3());
}
static __forceinline void applyImpulse(float s, const Jac& j, Body* ba, Body* bb, float& acc)
{
  hkVector4& linA = ba->lin; hkVector4& linB = bb->lin;
  hkVector4 ta; ta.setMul4(s, ba->invMass); hkVector4 tb; tb.setMul4(s, bb->invMass);
  const hkVector4& jl = j.lin; 
  hkVector4 la; la.setMul4(ta.getSimdAt(3), jl); hkVector4 lb; lb.setMul4(tb.getSimdAt(3), jl);
  linA.add3clobberW(la); linB.sub3clobberW(lb);
  ta.mul4(j.angA); tb.mul4(j.angB);
  ba->ang.add3clobberW(ta); bb->ang.add3clobberW(tb);
  acc += s;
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
    const Body* a = (const Body*)(accumulators + offsets[i]);
    const Body* b = (const Body*)(accumulators + offsets[i + 1]);
    hkReal rhs = calcRhs(info, schema, jacs[i], a, b);
    v[i] = (rhs - v[i - 1] * tri[i].lower) / tri[i].diag;
  }
  float impulse = 0.0f;
  for (int i = n - 1; i >= 0; i--)
  {
    impulse = v[i] - tri[i].upper * impulse;
    Body* a = (Body*)(accumulators + offsets[i]);
    Body* b = (Body*)(accumulators + offsets[i + 1]);
    applyImpulse(impulse, jacs[i], a, b, results[i]);
  }
}
