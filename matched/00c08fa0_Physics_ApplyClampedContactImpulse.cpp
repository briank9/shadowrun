// STATUS: MATCH (100%)
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves two coupled contact constraints between two bodies (2x2 problem with non-negative impulses) and applies the impulses.
// NOTE: getRelVel1, applyImpulse0/1 and the add/mul variants are one source function each, written twice only for the x87 operand order.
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
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void add4(const hkVector4& a) { x += a(0); y += a(1); z += a(2); (*this)(3) += a(3); }
    __forceinline void add4B(const hkVector4& a) { x += a(0); y += a(1); z += a(2); w += a(3); }
    __forceinline void setMul4(const hkSimdReal& rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setMul4B(const hkSimdReal& rs, const hkVector4& a) { hkReal r = hkReal(rs); x = r * a.x; y = r * a.y; (*this)(2) = r * a.z; w = r * a.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a(0) * b.x; y = a(1) * b.y; z = a(2) * b.z; w = b.w * a(3); }
    __forceinline void mul4(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
    __forceinline void mul4B(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void add3clobberW(const hkVector4& a) { x += a(0); y += a(1); z += a(2); }
    __forceinline void add3clobberWA(const hkVector4& a) { x = x + a.x; (*this)(1) = a(1) + (*this)(1); z += a.z; }
    __forceinline void add3clobberWB(const hkVector4& a) { x = a.x + x; (*this)(1) = (*this)(1) + a(1); z = a.z + z; }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline hkSimdReal horizontalAdd3() const { return (*this)(0) + (*this)(1) + (*this)(2); }
};
struct Jacobian {
    hkVector4 m_linear0;     // w: right hand side
    hkVector4 m_angular[2];  // [0].w: inverse diagonal, [1].w: diagonal of the inverted 2x2 matrix
};
struct ContactPair {
    Jacobian m_jac[2];
    hkReal m_invOffDiagonal;  // +0x60
};
struct Accumulator {
    char pad0[0x10];
    hkVector4 m_linearVel;
    hkVector4 m_angularVel;
    hkVector4 m_invMasses;
};
__forceinline hkReal getRelVel(const Jacobian* jac, const Accumulator* mA, const Accumulator* mB)
{
    hkVector4 lin; lin.setSub4(mA->m_linearVel, mB->m_linearVel);
    hkVector4 ang0; ang0.setMul4(mA->m_angularVel, jac->m_angular[0]);
    hkVector4 ang1; ang1.setMul4(mB->m_angularVel, jac->m_angular[1]);
    lin.mul4(jac->m_linear0);
    ang0.add4(ang1);
    ang0.add4(lin);
    return ang0.horizontalAdd3();
}
__forceinline hkReal getRelVel1(const Jacobian* jac, const Accumulator* mA, const Accumulator* mB)
{
    hkVector4 lin; const hkVector4& q1 = mB->m_linearVel; lin.setSub4(mA->m_linearVel, q1);
    hkVector4 ang0; ang0.setMul4(mA->m_angularVel, jac->m_angular[0]);
    hkVector4 ang1; ang1.setMul4(mB->m_angularVel, jac->m_angular[1]);
    lin.mul4(jac->m_linear0);
    ang0.add4(ang1);
    ang0.add4B(lin);
    return ang0.horizontalAdd3();
}
__forceinline void applyImpulse(const Jacobian* jac, Accumulator* mA, Accumulator* mB, const hkReal& impulse)
{
    const hkVector4& lin0 = jac->m_linear0;
    hkVector4 impA; impA.setMul4(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4(impulse, mB->m_invMasses);
    hkVector4 linA; linA.setMul4(impA(3), lin0);
    hkVector4 linB; linB.setMul4(impB(3), lin0);
    mA->m_linearVel.add3clobberW(linA);
    mB->m_linearVel.sub3clobberW(linB);
    impA.mul4(jac->m_angular[0]);
    impB.mul4B(jac->m_angular[1]);
    hkVector4& avA = mA->m_angularVel; hkVector4& avB = mB->m_angularVel;
    avA.add3clobberW(impA);
    avB.add3clobberW(impB);
}
__forceinline void applyImpulse1(const Jacobian* jac, Accumulator* mA, Accumulator* mB, const hkReal& impulse)
{
    const hkVector4& lin0 = jac->m_linear0;
    hkVector4 impA; impA.setMul4(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4(impulse, mB->m_invMasses);
    hkVector4 linA; linA.setMul4(impA(3), lin0);
    hkVector4 linB; linB.setMul4(impB(3), lin0);
    mA->m_linearVel.add3clobberW(linA);
    mB->m_linearVel.sub3clobberW(linB);
    impA.mul4(jac->m_angular[0]);
    impB.mul4B(jac->m_angular[1]);
    hkVector4& avB = mB->m_angularVel;
    mA->m_angularVel.add3clobberWA(impA);
    avB.add3clobberWB(impB);
}
__forceinline void applyImpulse0(const Jacobian* jac, Accumulator* mA, Accumulator* mB, const hkReal& impulse)
{
    const hkVector4& lin0 = jac->m_linear0;
    hkVector4 impA; impA.setMul4(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4B(impulse, mB->m_invMasses);
    hkVector4 linA; linA.setMul4(impA(3), lin0);
    hkVector4 linB; linB.setMul4(impB(3), lin0);
    mA->m_linearVel.add3clobberW(linA);
    mB->m_linearVel.sub3clobberW(linB);
    { const hkVector4& q3 = jac->m_angular[0]; impA.mul4(q3); }
    { const hkVector4& q2 = jac->m_angular[1]; impB.mul4(q2); }
    hkVector4& avA = mA->m_angularVel; hkVector4& avB = mB->m_angularVel;
    avA.add3clobberW(impA);
    avB.add3clobberW(impB);
}
// FUNCTION: 00c08fa0
void Physics_ApplyClampedContactImpulse(void* info, const ContactPair* pair, Accumulator* mA, Accumulator* mB, hkReal* total)
{
    const Jacobian* jac = pair->m_jac; hkVector4 v;
    v(0) = jac->m_linear0(3) - getRelVel(jac, mA, mB); jac++;
    v(1) = jac->m_linear0(3) - getRelVel1(jac, mA, mB);
    const Jacobian* jac0 = &pair->m_jac[0];
    const Jacobian* jac1 = &pair->m_jac[1];
    hkReal imp0 = v(0) * jac0->m_angular[1](3) + v(1) * pair->m_invOffDiagonal;
    hkReal imp1 = v(1) * jac1->m_angular[1](3) + v(0) * pair->m_invOffDiagonal;
    if (imp0 > 0.0f) {
        if (imp1 > 0.0f) {
            applyImpulse0(jac0, mA, mB, imp0); total[0] += imp0;
            applyImpulse1(jac1, mA, mB, imp1); total[1] += imp1;
            return;
        }
        goto first;
    }
    {
        hkReal imp = v(1) * jac1->m_angular[0](3);
        if (imp <= 0.0f) goto first;
        float& sum = total[1]; applyImpulse(jac1, mA, mB, imp); sum += imp; return;
    }
first:
    hkReal imp = v(0) * jac0->m_angular[0](3);
    if (imp > 0.0f) { applyImpulse(jac0, mA, mB, imp); total[0] += imp; }
}
