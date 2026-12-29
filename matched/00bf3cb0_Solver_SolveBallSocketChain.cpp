// STATUS: PARTIAL 99.7% exact length (5482), frame, calls, flow and stack slots equal; left: 3 pairs of x87 operands loaded in the other order (y of the second vel1.mul4(damping), x of one forward _setMul3, angB.y of the third applyImpulse)
// FLAGS: /O2 /Gy
// NAME: hkSolveStabilizedBallSocketChain
// DOES: [Physics] Solves a chain of ball-and-socket joints at once: builds the three velocity errors of every joint, runs the forward pass with the 3x3 blocks, then goes back and applies the impulses to the bodies.
// NOTE: LEAD, not used in the text below yet. One plain form of the chain helpers gives five of their out-of-line copies byte for byte, with SP1 and
//   with RTM: 00bf2950, 00bf2d10, 00bf2e80 (applyImpulse) and 00bf2c30, 00bf32b0 (applyAngImpulse: the same without the two lines of la and lb).
//     hkReal& applied = temp.m_impulseApplied;      // first statement; it takes one symbol number, which moves the x87 operand order further down
//     hkVector4 ta; ta.setMul4(impulse, mA.m_invMasses); hkVector4 tb; tb.setMul4(impulse, mB.m_invMasses);
//     hkVector4 la; la.setAll(ta.getW()); la.mul4(JAC.m_linear0); hkVector4 lb; lb.setAll(tb.getW()); lb.mul4(JAC.m_linear0);
//     mA.m_linearVel.add3clobberW(la); mB.m_linearVel.sub3clobberW(lb);
//     ta.mul4(JAC.m_angular[0]); tb.mul4(JAC.m_angular[1]);
//     mA.m_angularVel.add3clobberW(ta); mB.m_angularVel.add3clobberW(tb);
//     temp.m_impulseApplied += impulse;
//   hkSimdReal is a plain float typedef there and every vector helper reads .x .y .z .w. Still open in this style: the pair 00bf2ff0 (14 rows),
//   the pulley 00bf2ac0 (2 rows) and this whole function (146 rows, 6 bytes longer), so the older text below stays for now.
typedef float hkReal;
struct hkSimdReal {
  hkReal m_real;
  __forceinline hkSimdReal() {}
  __forceinline hkSimdReal(const hkReal& r) : m_real(r) {}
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
  __forceinline void add4(const hkVector4& a) { x += a.x; (*this)(1) += a(1); (*this)(2) += a(2); (*this)(3) += a(3); }
  __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
  __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
  __forceinline void mul4(hkSimdReal rs) { const hkReal s = rs; x *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
  __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { const hkReal r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
  __forceinline void setMul3clobberW(hkSimdReal rs, const hkVector4& a) { const hkReal r = rs; x = r * a.x; y = r * a.y; z = r * a.z; }
  __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
  __forceinline void add3clobberWB(const hkVector4& a) { x += a.x; y += a.y; z += a(2); }
  __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
  __forceinline void mul3clobberW(const hkVector4& a) { (*this)(0) *= a(0); (*this)(1) *= a(1); z *= a.z; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline hkReal getW() const { return w; }
  __forceinline hkSimdReal horizontalAdd3() const { return (*this)(0) + (*this)(1) + (*this)(2); }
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
__forceinline void hkVector4::_setMul3(const hkMatrix3& m, const hkVector4& v) {
  hkReal v0 = v.x; hkReal v1 = v.y; hkReal v2 = v.z;
  (*this)(0) = m.col1.x * v1 + m.col0.x * v0 + m.col2.x * v2;
  (*this)(1) = m.col1.y * v1 + m.col0.y * v0 + m.col2.y * v2;
  (*this)(2) = m.col1.z * v1 + m.col0.z * v0 + m.col2.z * v2;
  (*this)(3) = 0.0f;
}
static __forceinline void velocity(const Jac& j, const hkVector4& linA, const hkVector4& vA, const hkVector4& linB, const hkVector4& vB, hkVector4& out) {
  hkVector4 d; d.setSub4(linA, linB); hkVector4 ta; ta.setMul4(j.angA, vA); hkVector4 tb; tb.setMul4(j.angB, vB); d.mul4(j.lin); ta.add4(tb); out.setAdd4(d, ta);
}
static __forceinline hkReal calcRhs(const SolverInfo* info, const ChainSchema& schema, const Jac& jac, const Body* a, const Body* b)
{
  float tau = schema.tau; float damping = schema.damping;
  hkVector4 dLinA; dLinA.setSub4(a->lin, a->prevLin);
  hkVector4 dAngA; dAngA.setSub4(a->ang, a->prevAng);
  hkVector4 dLinB; dLinB.setSub4(b->lin, b->prevLin);
  hkVector4 dAngB; dAngB.setSub4(b->ang, b->prevAng);
  hkVector4 vel1; velocity(jac, dLinA, dAngA, dLinB, dAngB, vel1);
  hkVector4 pLinA = a->prevLin; hkVector4 pAngA = a->prevAng; hkVector4 pLinB = b->prevLin; hkVector4 pAngB = b->prevAng;
  hkVector4 vel0; velocity(jac, pLinA, pAngA, pLinB, pAngB, vel0);
  const hkReal f = tau * info->f40; vel0.mul4(f); vel1.mul4(damping);
  hkVector4 sum; sum.setAdd4(vel0, vel1);
  return tau * jac.lin.w - hkReal(sum.horizontalAdd3());
}
static __forceinline void applyImpulse(const hkReal s, const Jac& j, Body* ba, Body* bb, float* acc)
{
  hkVector4& angA = ba->ang; hkVector4& angB = bb->ang;
  hkVector4 ta; ta.setMul4(s, ba->invMass); hkVector4 tb; tb.setMul4(s, bb->invMass);
  const hkVector4& jl = j.lin;
  const hkVector4& ja = j.angA;
  const hkVector4& jb = j.angB;
  hkVector4 la; la.setMul3clobberW(ta.getW(), jl); hkVector4 lb; lb.setMul3clobberW(tb.getW(), jl);
  ba->lin.add3clobberW(la); bb->lin.sub3clobberW(lb);
  ta.mul3clobberW(ja); tb.mul3clobberW(jb);
  angA.add3clobberW(ta); angB.add3clobberWB(tb);
  *acc += s;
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
    rhs.x = calcRhs(&info, *schema, rows->row[0], a, b);
    rhs.y = calcRhs(&info, *schema, rows->row[1], a, b);
    rhs.z = calcRhs(&info, *schema, rows->row[2], a, b);
    hkVector4 t; t._setRotatedDir(tri[i].lower, v[i - 1]);
    t.setSub4(rhs, t);
    v[i]._setRotatedDir(tri[i].diagInv, t);
    rows++;
  }
  rows = schema->getRows();
  hkVector4 impulse, u; impulse.setZero4();
  for (int i = n - 1; i >= 0; i--)
  {
    const int r = 3 * i;
    const Rows& row = rows[i];
    Body* a = (Body*)(accumulators + offsets[i]);
    Body* b = (Body*)(accumulators + offsets[i + 1]);
    const Tri& t = tri[i];
    u._setRotatedDir(t.upper, impulse);
    impulse.setSub4(v[i], u);
    applyImpulse(impulse(0), row.row[0], a, b, &results[r]);
    applyImpulse(impulse(1), row.row[1], a, b, &results[r + 1]);
    applyImpulse(impulse(2), row.row[2], a, b, &results[r + 2]);
  }
}
