// STATUS: 11.6% written from the scalar sibling 00bf35d0; frame, calls and flow equal, 217 of 1200 rows differ (484 before), 5497 bytes against 5482; left: the original steps two row addresses at the end of the forward loop (rows and rows + 0x48), ours one at the top; x87 operand order
// FLAGS: /O2 /Gy
// NAME: hkSolveStabilizedBallSocketChain
// DOES: [Physics] Solves a chain of ball-and-socket joints at once: builds the three velocity errors of every joint, runs the forward pass with the 3x3 blocks, then goes back and applies the impulses to the bodies.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { const hkReal* q = &a.x; const hkReal* r = &b.x; x = q[0] - r[0]; y = q[1] - r[1]; z = q[2] - r[2]; w = q[3] - r[3]; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { hkReal* p = &x; const hkReal* q = &a.x; const hkReal* r = &b.x; p[0] = r[0] * q[0]; p[1] = r[1] * q[1]; p[2] = r[2] * q[2]; p[3] = r[3] * q[3]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void mul4(const hkVector4& a) { hkReal* p = &x; const hkReal* q = &a.x; p[0] = q[0] * p[0]; p[1] = q[1] * p[1]; p[2] = q[2] * p[2]; p[3] = q[3] * p[3]; }
  __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void _setMul3(const struct hkMatrix3& m, const hkVector4& v);
  __forceinline void _setRotatedDir(const struct hkMatrix3& m, const hkVector4& v);
  __forceinline hkReal horizontalAdd3() const { return z + (x + y); }
  __forceinline void setMul4(const hkVector4& a, hkReal s) { hkReal* p = &x; const hkReal* q = &a.x; p[0] = q[0] * s; p[1] = q[1] * s; p[2] = q[2] * s; p[3] = q[3] * s; }
  __forceinline void setMul3(const hkVector4& a, hkReal s) { const hkReal* q = &a.x; x = q[0] * s; y = q[1] * s; z = q[2] * s; }
  __forceinline void mul3(const hkVector4& a) { (*this)(0) *= a(0); (*this)(1) *= a(1); (*this)(2) *= a(2); }
  __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) { for (int i = 0; i < 3; i++) (*this)(i) = a(i) + b(i); }
  __forceinline void add3(const hkVector4& a) { hkReal* p = &x; const hkReal* q = &a.x; p[0] += q[0]; p[1] += q[1]; p[2] += q[2]; }
  __forceinline void sub3(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
};
struct hkMatrix3 {
  hkVector4 col0, col1, col2;
  __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
  __forceinline const hkVector4& getColumn(int x) const { return (&col0)[x]; }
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
  static __forceinline void velocity(const Jac& j, const hkVector4& linA, const hkVector4& vA, const hkVector4& linB, const hkVector4& vB, hkVector4& out) {
    hkVector4 d; d.setSub4(linA, linB); hkVector4 ta; ta.setMul4(vA, j.angA); hkVector4 tb; tb.setMul4(vB, j.angB); d.mul4(j.lin); ta.setAdd4(ta, tb); out.setAdd4(ta, d);
  }
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& m, const hkVector4& v) {
  hkReal v0 = v(0); hkReal v1 = v(1); hkReal v2 = v(2);
  (*this)(0) = m.col0.x * v0 + m.col1.x * v1 + m.col2.x * v2;
  (*this)(1) = m.col0.y * v0 + m.col1.y * v1 + m.col2.y * v2;
  (*this)(2) = m.col0.z * v0 + m.col1.z * v1 + m.col2.z * v2;
  (*this)(3) = 0.0f;
}
struct Tri { hkMatrix3 lower, diagInv, upper; };
struct Rows { Jac row[3]; };
struct SolverInfo { char pad_0[0x40]; float f40; };
struct ChainSchema {
  unsigned short type; unsigned short numRows; int pad_4; float tau, damping;
  __forceinline Rows* getRows() const { return (Rows*)(this + 1); }
  __forceinline Tri* getTri() const { return (Tri*)((char*)this + 0x10 + numRows * 0x90); }
  __forceinline hkVector4* getVel() const { return (hkVector4*)((char*)this + 0x20 + numRows * 0x120); }
  __forceinline int* getOffsets() const { return (int*)((char*)this + 0x20 + numRows * 0x130); }
};
static __forceinline float calcRhs(const SolverInfo& info, const ChainSchema* schema, const Jac& jac, const Body* a, const Body* b)
{
  float tau = schema->tau;
  const hkVector4& jl = jac.lin; hkVector4 dLinA; dLinA.setSub4(a->lin, a->prevLin);
  hkVector4 dAngA; dAngA.setSub4(a->ang, a->prevAng);
  hkVector4 dLinB; dLinB.setSub4(b->lin, b->prevLin);
  hkVector4 dAngB; dAngB.setSub4(b->ang, b->prevAng);
  hkVector4 vel1; Jac::velocity(jac, dLinA, dAngA, dLinB, dAngB, vel1);
  hkVector4 pLinA = a->prevLin;
  hkVector4 pAngA = a->prevAng;
  hkVector4 pLinB = b->prevLin;
  hkVector4 pAngB = b->prevAng;
  hkVector4 vel0; Jac::velocity(jac, pLinA, pAngA, pLinB, pAngB, vel0);
  vel0.mul4(tau * info.f40); vel1.mul4(schema->damping);
  hkVector4 sum; sum.setAdd4(vel0, vel1);
  return tau * jl.w - sum.horizontalAdd3();
}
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
    linA.setAdd3(linA, la);
    linB.sub3(lb);
    ta.mul3(ja);
    tb.mul3(jb);
    angA.add3(ta); angB.add3(tb);
  *acc += s;
}
// FUNCTION: 00bf3cb0
void solveBallSocketChain(const SolverInfo& info, void* unused, char* accumulators, ChainSchema* schema, float* results)
{
  const int n = schema->numRows;
  Rows* rows = schema->getRows();
  hkVector4* v = schema->getVel();
  int* offsets = schema->getOffsets();
  Tri* tri = schema->getTri();

  v[-1].setZero4();

  const Rows* rp = rows;
  for (int i = 0; i < n; i++)
  {
    const Rows* r = rp++;
    const Body* a = (const Body*)(accumulators + offsets[i]);
    const Body* b = (const Body*)(accumulators + offsets[i + 1]);

    hkVector4 rhs;
    rhs(0) = calcRhs(info, schema, r->row[0], a, b);
    rhs(1) = calcRhs(info, schema, r->row[1], a, b);
    rhs(2) = calcRhs(info, schema, r->row[2], a, b);

    hkVector4 t; t._setRotatedDir(tri[i].lower, v[i - 1]);
    t.setSub4(rhs, t);
    v[i]._setRotatedDir(tri[i].diagInv, t);
  }
  hkVector4 impulse; impulse.setZero4();
  for (int i = n - 1; i >= 0; i--)
  {
    hkVector4 u; u._setRotatedDir(tri[i].upper, impulse);
    impulse.setSub4(v[i], u);
    Body* a = (Body*)(accumulators + offsets[i]);
    Body* b = (Body*)(accumulators + offsets[i + 1]);
    applyImpulse(impulse(0), &rows[i].row[0], a, b, &results[3 * i]);
    applyImpulse(impulse(1), &rows[i].row[1], a, b, &results[3 * i + 1]);
    applyImpulse(impulse(2), &rows[i].row[2], a, b, &results[3 * i + 2]);
  }
}
