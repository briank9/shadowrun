// STATUS: 98.0% exact length (5482), frame, calls, flow and stack slots equal; 29 rows left, all but three the order of the two operands of an x87 add or multiply
// FLAGS: /O2 /Gy
// NAME: hkSolveStabilizedBallSocketChain
// DOES: [Physics] Solves a chain of ball-and-socket joints at once: builds the three velocity errors of every joint, runs the forward pass with the 3x3 blocks, then goes back and applies the impulses to the bodies.
typedef float hkReal;
struct hkSimdReal {
  hkReal m_real;
  __forceinline hkSimdReal() {}
  __forceinline hkSimdReal(hkReal r) : m_real(r) {}
  __forceinline operator hkReal() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { hkReal* p = &x; const hkReal* q = &a.x; const hkReal* r = &b.x; p[0] = q[0] - r[0]; p[1] = q[1] - r[1]; p[2] = q[2] - r[2]; p[3] = q[3] - r[3]; }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { hkReal* p = &x; const hkReal* q = &a.x; const hkReal* r = &b.x; p[0] = q[0] * r[0]; p[1] = q[1] * r[1]; p[2] = q[2] * r[2]; p[3] = q[3] * r[3]; }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a(1) + b(1); z = a.z + b.z; w = a(3) + b.w; }
  __forceinline void mul4(const hkVector4& a) { x = a(0) * x; y = a.y * y; z = a.z * z; w = a.w * w; }
  __forceinline void mul4(hkSimdReal s) { const hkReal r = s; (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
  __forceinline void setMul4(const hkVector4& a, hkSimdReal s) { const hkReal r = s; x = a(0) * r; y = a.y * r; z = a.z * r; w = a(3) * r; }
  __forceinline void setMul3(const hkVector4& a, hkSimdReal s) { const hkReal r = s; x = a.x * r; y = a.y * r; z = a.z * r; }
  __forceinline void mul3(const hkVector4& a) { (*this)(0) *= a(0); (*this)(1) *= a.y; z *= a(2); }
  __forceinline void add3(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline void sub3(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
  __forceinline void setAdd3(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; }
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline hkReal getW() const { return w; }
  __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
  __forceinline void _setRotatedDir(const struct hkMatrix3& m, const hkVector4& v);
};
struct hkMatrix3 { hkVector4 col0, col1, col2; };
struct Body { char pad_0[0x10]; hkVector4 lin, ang, invMass, prevLin, prevAng; };
struct Jac { hkVector4 lin, angA, angB; };
struct Tri { hkMatrix3 lower, diagInv, upper; };
struct Rows { Jac row[3]; };
struct SolverInfo { char pad_0[0x40]; float f40; };
struct ChainSchema {
  unsigned short type; unsigned short numRows; int pad_4; float tau, damping;
  __forceinline Rows* getRows() const { return (Rows*)(this + 1); }
  __forceinline Tri* getTri() const { return (Tri*)(getRows() + numRows); }
  __forceinline hkVector4* getVel() const { return (hkVector4*)((char*)(getTri() + numRows) + 0x10); }
  __forceinline int* getOffsets() const { return (int*)((char*)(this + 1) + 0x10 + numRows * 0x130); }
};
__forceinline void hkVector4::_setRotatedDir(const hkMatrix3& m, const hkVector4& v) {
  hkReal v0 = v.x; hkReal v1 = v.y; hkReal v2 = v.z;
  (*this)(0) = m.col1.x * v1 + m.col0.x * v0 + m.col2.x * v2;
  (*this)(1) = m.col1.y * v1 + m.col0.y * v0 + m.col2.y * v2;
  (*this)(2) = m.col1.z * v1 + m.col0.z * v0 + m.col2.z * v2;
  (*this)(3) = 0.0f;
}
static __forceinline void velocity(const Jac& j, const hkVector4& linA, const hkVector4& vA, const hkVector4& linB, const hkVector4& vB, hkVector4& out) {
  hkVector4 d; d.setSub4(linA, linB); hkVector4 ta; ta.setMul4(j.angA, vA); hkVector4 tb; tb.setMul4(j.angB, vB); d.mul4(j.lin); ta.setAdd4(ta, tb); out.setAdd4(d, ta);
}
static __forceinline float calcRhs(const SolverInfo* info, const ChainSchema* schema, const Jac& jac, const Body& a, const Body& b)
{
  float tau = schema->tau; const hkVector4& jl = jac.lin; 
  hkVector4 dLinA; dLinA.setSub4(a.lin, a.prevLin);
  hkVector4 dAngA; dAngA.setSub4(a.ang, a.prevAng);
  hkVector4 dLinB; dLinB.setSub4(b.lin, b.prevLin);
  hkVector4 dAngB; dAngB.setSub4(b.ang, b.prevAng);
  hkVector4 vel1; velocity(jac, dLinA, dAngA, dLinB, dAngB, vel1);
  hkVector4 pLinA = a.prevLin; hkVector4 pAngA = a.prevAng; hkVector4 pLinB = b.prevLin; hkVector4 pAngB = b.prevAng;
  hkVector4 vel0; velocity(jac, pLinA, pAngA, pLinB, pAngB, vel0);
  vel0.mul4(tau * info->f40); const hkReal damping = schema->damping; vel1.mul4(damping);
  hkVector4 sum; sum.setAdd4(vel1, vel0);
  return tau * jl.w - sum.horizontalAdd3();
}
static __forceinline void applyImpulse(float s, const Jac& j, Body* ba, Body* bb, float& acc)
{
  hkVector4 ta, tb, la, lb;
  ta.setMul4(ba->invMass, s); tb.setMul4(bb->invMass, s);
  la.setMul3(j.lin, ta.getW()); lb.setMul3(j.lin, tb.getW());
  hkVector4& vA = ba->lin; hkVector4& vB = bb->lin;
  vA.setAdd3(la, vA); vB.sub3(lb);
  ta.mul3(j.angA); tb.mul3(j.angB);
  ba->ang.add3(ta); bb->ang.add3(tb);
  acc = s + acc;
}
// FUNCTION: 00bf3cb0
void solveBallSocketChain(const SolverInfo& info, void* unused, char* accumulators, ChainSchema* schema, float* results)
{
  const int n = schema->numRows;
  Rows* rows = schema->getRows();
  int* offsets = schema->getOffsets();
  Tri* tri = schema->getTri();
  hkVector4* v = schema->getVel();
  v[-1].setZero4();

  for (int i = 0; i < n; i++)
  {
    const Body* a = (const Body*)(accumulators + offsets[i]);
    const Body* b = (const Body*)(accumulators + offsets[i + 1]);
    hkVector4 rhs;
    rhs.x = calcRhs(&info, schema, rows->row[0], *a, *b);
    rhs.y = calcRhs(&info, schema, rows->row[1], *a, *b);
    rhs.z = calcRhs(&info, schema, rows->row[2], *a, *b);
    hkVector4 t; t._setRotatedDir(tri[i].lower, v[i - 1]);
    t.setSub4(rhs, t);
    v[i]._setRotatedDir(tri[i].diagInv, t);
    rows++;
  }
  rows = schema->getRows();
  hkVector4 impulse; impulse.setZero4();
  for (int i = n - 1; i >= 0; i--)
  {
    Body* a = (Body*)(accumulators + offsets[i]);
    Body* b = (Body*)(accumulators + offsets[i + 1]);
    hkVector4 u; u._setRotatedDir(tri[i].upper, impulse);
    impulse.setSub4(v[i], u);
    const int r = 3 * i;
    applyImpulse(impulse(0), rows[i].row[0], a, b, results[r]);
    applyImpulse(impulse(1), rows[i].row[1], a, b, results[r + 1]);
    applyImpulse(impulse(2), rows[i].row[2], a, b, results[r + 2]);
  }
}
