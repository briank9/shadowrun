// STATUS: MATCH (stock Havok form, getVel/applyImpulse/sumVel forceinline helpers; impB.x fmul order fixed by giving impA its own setMul4B copy written with operator() leaves, then add3A leaf forms)
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a solver row for one direction with its own strength and damping and applies the push to both bodies.
// NAME: hkSolver_SolveLinearRowDamped
__forceinline float Pad(float a) { float q = a; return q; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkSimdReal {
    float m_real;
    __forceinline hkSimdReal(float x) : m_real(x) {}
    __forceinline operator float() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
    __forceinline void setAdd4(const hkVector4& v0, const hkVector4& v1) { x = v0.x + v1.x; y = v0.y + v1.y; z = v0.z + v1.z; w = v0.w + v1.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { float r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setMul4B(hkSimdReal rs, const hkVector4& a) { float r = rs; (*this)(0) = r * a(0); (*this)(1) = r * a(1); (*this)(2) = r * a(2); (*this)(3) = r * a(3); }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul4(hkSimdReal rs) { float r = rs; x *= r; y *= r; z *= r; w *= r; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void add3clobberW(const hkVector4& v) { x += v.x; y += v.y; z += v.z; }
    __forceinline void sub3clobberW(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; }
    __forceinline void add3A(const hkVector4& v) { (&x)[0] += v.x; (*this)(1) += v.y; (*this)(2) += J_(&v.z)[0]; }
    __forceinline void add3B(const hkVector4& v) { x += v.x; y += v.y; z += J_(&v.z)[0]; }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
};
struct Accum {
    int pad[4];
    hkVector4 m_linearVel;   // +0x10
    hkVector4 m_angularVel;  // +0x20
    hkVector4 m_invMasses;   // +0x30
    hkVector4 m_sumLinVel;   // +0x40
    hkVector4 m_sumAngVel;   // +0x50
};
struct Jac {
    hkVector4 m_linear0;     // w = rhs
    hkVector4 m_angular[2];  // [0].w = invJacDiag
    float m_tau;             // +0x30
    float m_damping;         // +0x34
};
struct Info {
    char pad[0x40];
    float m_invDt;           // +0x40
};

static __forceinline void getVel(hkVector4& out, const Jac* jac, const hkVector4& linA, const hkVector4& angA, const hkVector4& linB, const hkVector4& angB)
{
    hkVector4 lin; lin.setSub4(linA, linB);
    hkVector4 ang0; ang0.setMul4(jac->m_angular[0], angA);
    lin.y = lin.y;
    hkVector4 ang1; ang1.setMul4(angB, jac->m_angular[1]);
    lin.mul4(jac->m_linear0);
    ang0.add4(ang1);
    out.setAdd4(ang0, lin);
}
static __forceinline void applyImpulse(const Jac* jac, Accum* mA, Accum* mB, float impulse)
{
    hkVector4 impA; impA.setMul4B(impulse, mA->m_invMasses);
    impA.w = Pad(impA.w);
    hkVector4 impB; impB.setMul4(impulse, mB->m_invMasses);
    hkVector4 linA; linA.setMul4(impA.w, jac->m_linear0);
    hkVector4 linB; linB.setMul4(impB.w, jac->m_linear0);
    mA->m_linearVel.add3clobberW(linA);
    (*J_(&mB->m_linearVel)).sub3clobberW(linB);
    impA.mul4(jac->m_angular[0]);
    impB.mul4(jac->m_angular[1]);
    mA->m_angularVel.add3A(impA);
    mB->m_angularVel.add3B(impB);
}
static __forceinline float sumVel(const hkVector4& a, const hkVector4& b)
{
    hkVector4 t; t.setAdd4(a, b);
    return t.horizontalAdd3();
}
// FUNCTION: 00c084c0
void Physics_ApplyPairImpulse(const Info* info, int a2, const Jac* jac, Accum* mA, Accum* mB, float* total)
{
    float tau = jac->m_tau;
    hkVector4 dAl; dAl.setSub4(mA->m_linearVel, mA->m_sumLinVel);
    hkVector4 dAa; dAa.setSub4(J_(mA)->m_angularVel, mA->m_sumAngVel);
    hkVector4 dBl; dBl.setSub4((*J_(&mB->m_linearVel)), mB->m_sumLinVel);
    hkVector4 dBa; dBa.setSub4(J_(mB)->m_angularVel, (*J_(&mB->m_sumAngVel)));
    hkVector4 v1; getVel(v1, jac, dAl, dAa, dBl, dBa);
    hkVector4 sAl = mA->m_sumLinVel;
    dBa.w = dBa.w;
    hkVector4 sAa = mA->m_sumAngVel;
    hkVector4 sBl = J_(mB)->m_sumLinVel;
    dBa.x = dBa.x;
    hkVector4 sBa = (*J_(&mB->m_sumAngVel));
    hkVector4 v2; getVel(v2, jac, sAl, sAa, sBl, sBa);
    dAa.x = dAa.x;
    v2.mul4(tau * info->m_invDt);
    sBl.y = sBl.y;
    v1.mul4(jac->m_damping);
    sAl.w = Pad(sAl.w);
    dBl.w = dBl.w; dBl.w = Pad(dBl.w);
    dBa.z = dBa.z;

    float delta = tau * jac->m_linear0(3) - sumVel(v2, v1);
    float impulse = delta * jac->m_angular[0](3);
    applyImpulse(jac, mA, mB, impulse);
    v1.x = Pad(v1.x);
    *J_(total) += impulse;
}
