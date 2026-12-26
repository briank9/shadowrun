// STATUS: MATCH (getNonDiag split: helper fills caller vectors a0/a1/linA by ref, horizontalAdd3 after d0/d1 reads in caller; x87 ties fixed by unused const hkReal& refs + a0.x self-assign + J_ on mB.x leaf)
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the strength that remains for a contact row when the row beside it is taken into account.
// NAME: hkContact_ReduceRowStrength
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct hkSimdReal {
    hkReal m_real;
    hkSimdReal() {}
    hkSimdReal(hkReal r) : m_real(r) {}
    operator hkReal() const { return m_real; }
};
__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void setMul4(const hkSimdReal& s, const hkVector4& b) { x = s.m_real * b.x; y = s.m_real * b.y; z = s.m_real * b.z; w = s.m_real * b.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    __forceinline hkSimdReal horizontalAdd3() const { return /*HA*/x + y + z; }
};
struct hkVelocityAccumulator {
    char pad[0x30];
    hkVector4 m_invMasses;
};
struct hkJac {
    hkVector4 m_linear0;
    hkVector4 m_angular0;
    hkVector4 m_angular1;
    __forceinline void getNonDiagV(const hkVelocityAccumulator& mA, const hkVelocityAccumulator& mB, const hkJac& o, hkVector4& a0, hkVector4& a1, hkVector4& linA) const
    {
        hkVector4 lin; lin.setMul4(m_linear0, o.m_linear0);
        a0.setMul4(m_angular0, o.m_angular0);
        const hkReal& zz37_0 = mB.m_invMasses.x;
        const hkReal& zz37_1 = mB.m_invMasses.x;
        const hkReal& zz37_2 = mB.m_invMasses.x;
        const hkReal& zz37_3 = mB.m_invMasses.x;
        const hkReal& zz37_4 = mB.m_invMasses.x;
        const hkReal& zz37_5 = mB.m_invMasses.x;
        a1.setMul4(m_angular1, o.m_angular1);
        hkSimdReal massA = mA.m_invMasses.w;
        hkSimdReal massB = mB.m_invMasses.w;
        linA.setMul4(massA, lin);
        a0.x = a0.x;
        hkVector4 linB; linB.setMul4(massB, lin);
        a0.mul4(mA.m_invMasses);
        const hkReal& zz128_0 = mB.m_invMasses.x;
        a1.x *= J_(&mB.m_invMasses)->x; a1.y *= mB.m_invMasses.y; a1.z *= mB.m_invMasses.z; a1.w *= mB.m_invMasses.w;
        linA.add4(linB);
        a0.add4(a1);
        a0.add4(linA);
    }
};

// FUNCTION: 00bf0370
hkReal Solver_ComputeImpulseScalar(const hkVelocityAccumulator* mA, const hkVelocityAccumulator* mB, hkJac* jac, hkReal num, hkReal scale)
{
    hkVector4 v; hkVector4 t_linA; hkVector4 t_a1; jac[1].getNonDiagV(*mA, *mB, jac[0], v, t_a1, t_linA);
    const hkReal& dq52734_0 = jac[0].m_angular1.w;
    const hkReal& dq20838_1 = jac[0].m_angular1.w;
    const hkReal& dq16642_2 = jac[0].m_angular1.w;
    const hkReal& dq19475_3 = jac[0].m_angular1.w;
    const hkReal& dq75516_4 = jac[0].m_angular1.w;
    hkReal d0 = jac[0].m_angular1.w;
    hkReal d1 = jac[1].m_angular1.w;
    hkReal nd = v.horizontalAdd3();
    nd = nd * scale;
    hkReal inv = num / (d0 * d1 - nd * nd);
    jac[0].m_angular1.w = inv * d1;
    jac[1].m_angular1.w = d0 * inv;
    return -nd * inv;
}
