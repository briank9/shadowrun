// STATUS: MATCH (stock Havok form + knobs; low-block impB.x fmul order is symbol-count driven: one unused `const float&` ref before add3A in applyImpulse1, then add3A leaf forms)
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves a solver row with two limits: pushes only when the speed leaves the range between them.
// NAME: hkSolver_SolveLinearLimits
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
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(hkSimdReal rs, const hkVector4& a) { float r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
    __forceinline void add3clobberW(const hkVector4& v) { x += v.x; y += v.y; z += v.z; }
    __forceinline void sub3clobberW(const hkVector4& v) { x -= v.x; y -= v.y; z -= v.z; }
    __forceinline void add3A(const hkVector4& v) { (&x)[0] += J_(&v.x)[0]; (*this)(1) += J_(&v.y)[0]; (&x)[2] += (&v.x)[2]; }
    __forceinline void add3B(const hkVector4& v) { x += J_(&v)->x; y += v(1); (&x)[2] += J_(&v)->z; }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
};
struct Jacobian {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
    float m_maxImpulse, m_minImpulse;
};
struct Accumulator {
    char pad0[0x10];
    hkVector4 m_linearVel;
    hkVector4 m_angularVel;
    hkVector4 m_invMasses;
};

static __forceinline float getRelVel(const Jacobian* jac, const Accumulator* mA, const Accumulator* mB)
{
    hkVector4 lin; lin.setSub4(mA->m_linearVel, mB->m_linearVel);
    lin.z = Pad(lin.z);
    hkVector4 ang0; ang0.setMul4(mA->m_angularVel, jac->m_angular[0]);
    hkVector4 ang1; ang1.setMul4(mB->m_angularVel, jac->m_angular[1]);
    lin.mul4(jac->m_linear0);
    ang0.add4(ang1);
    ang0.add4(lin);
    return ang0.horizontalAdd3();
}
static __forceinline void applyImpulse1(const Jacobian* jac, Accumulator* mA, Accumulator* mB, float impulse)
{
        hkVector4 impA; impA.setMul4(impulse, mA->m_invMasses);
        hkVector4 impB; impB.setMul4(impulse, mB->m_invMasses);
        hkVector4 linA; linA.setMul4(impA(3), jac->m_linear0);
        hkVector4 linB; linB.setMul4(impB(3), jac->m_linear0);
        mA->m_linearVel.add3clobberW(linA);
        mB->m_linearVel.sub3clobberW(linB);
        impA.mul4(jac->m_angular[0]);
        impB.mul4(jac->m_angular[1]);
    const float& dq9_0 = impB.z;
        mA->m_angularVel.add3A(*J_(&impA));
        (*J_(&mB->m_angularVel)).add3B(*J_(&impB));
}
static __forceinline void applyImpulse2(const Jacobian* jac, Accumulator* mA, Accumulator* mB, float impulse)
{
        hkVector4 impA; impA.setMul4(impulse, mA->m_invMasses);
        hkVector4 impB; impB.setMul4(impulse, mB->m_invMasses);
        hkVector4 linA; linA.setMul4(impA(3), jac->m_linear0);
        hkVector4 linB; linB.setMul4(impB(3), jac->m_linear0);
    impB.y = Pad(impB.y);
        mA->m_linearVel.add3clobberW(linA);
        mB->m_linearVel.sub3clobberW(linB);
    impA.z = impA.z;
        impA.mul4(jac->m_angular[0]);
        impB.mul4(J_(jac)->m_angular[1]);
        (*J_(&mA->m_angularVel)).add3clobberW(impA);
        mB->m_angularVel.add3clobberW(impB);
}
// FUNCTION: 00c07aa0
void Constraint_ApplyContactImpulse(int arg1, int arg2, const Jacobian* jac, Accumulator* mA, Accumulator* mB, float* total)
{
    float delta = jac->m_linear0(3) - getRelVel(jac, mA, mB);
    float high = delta - jac->m_maxImpulse;
    if (high > 0.0f) {
        float impulse = high * jac->m_angular[0](3);
        applyImpulse1(jac, mA, mB, impulse);
        *total += impulse;
    }
    float low = delta - jac->m_minImpulse;
    if (low < 0.0f) {
        float impulse = low * jac->m_angular[0](3);
        applyImpulse2(jac, mA, mB, impulse);
        *total += impulse;
    }
}
