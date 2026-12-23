// STATUS: 99.3% (99.28); left: operand order of three x87 multiplies/adds (0xc09078, 0xc09232, 0xc0928c)
// FLAGS: /O2 /Gy
// DOES: [Physics] Solves two coupled contact constraints between two bodies (2x2 problem with non-negative impulses) and applies the impulses.
struct hkSimdReal {
    float m_real;
    __forceinline hkSimdReal(float x) : m_real(x) {}
    __forceinline operator float() const { return m_real; }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    __forceinline void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    __forceinline void mul43(const hkVector4& a) { (*this)(0) *= a.x; (*this)(1) *= a.y; (*this)(2) *= a.z; (*this)(3) *= a.w; }
    __forceinline void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    __forceinline void add41(const hkVector4& a) { (*this)(0) += a(0); (*this)(1) += a(1); (*this)(2) += a(2); (*this)(3) += a(3); }
    __forceinline void add3clobberW(const hkVector4& a) { x += a.x; y += a.y; z += a.z; }
    __forceinline void add3clobberW2(const hkVector4& a) { x += a(0); y += a(1); z += a(2); }
    __forceinline void sub3clobberW(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; }
    __forceinline void setMul4s(hkSimdReal rs, const hkVector4& a) { float r = rs; x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
    __forceinline void setMul4s1(hkSimdReal rs, const hkVector4& a) { float r = rs; (*this)(0) = r * a(0); (*this)(1) = r * a(1); (*this)(2) = r * a(2); (*this)(3) = r * a(3); }
    __forceinline void setMul4s3(hkSimdReal rs, const hkVector4& a) { float r = rs; (*this)(0) = r * a.x; (*this)(1) = r * a.y; (*this)(2) = r * a.z; (*this)(3) = r * a.w; }
    __forceinline void setMul4i(const hkVector4& a, const hkVector4& b) { (*this)(0) = a(0) * b(0); (*this)(1) = a(1) * b(1); (*this)(2) = a(2) * b(2); (*this)(3) = a(3) * b(3); }
    __forceinline void mul4l(const hkVector4& a) { for (int i = 0; i < 4; i++) (*this)(i) *= a(i); }
    __forceinline hkSimdReal horizontalAdd3() const { return x + y + z; }
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
};
struct Jacobian {
    hkVector4 m_linear0;     // w: right hand side
    hkVector4 m_angular[2];  // [0].w: inverse diagonal, [1].w: diagonal of the inverted 2x2 matrix
};
struct ContactPair {
    Jacobian m_jac[2];
    float m_invOffDiagonal;  // +0x60
};
struct Accumulator {
    char pad0[0x10];
    hkVector4 m_linearVel;
    hkVector4 m_angularVel;
    hkVector4 m_invMasses;
};
static __forceinline float getRelVel0(const Jacobian* jac, const Accumulator* mA, const Accumulator* mB)
{
    hkVector4 lin; lin.setSub4(mA->m_linearVel, mB->m_linearVel);
    hkVector4 ang0; ang0.setMul4(mA->m_angularVel, jac->m_angular[0]);
    hkVector4 ang1; ang1.setMul4(mB->m_angularVel, jac->m_angular[1]);
    lin.mul43(jac->m_linear0);
    ang0.add4(ang1);
    ang0.add41(lin);
    return ang0.horizontalAdd3();
}
static __forceinline float getRelVel1(const Jacobian* jac, const Accumulator* mA, const Accumulator* mB)
{
    hkVector4 lin; lin.setSub4(mA->m_linearVel, mB->m_linearVel);
    hkVector4 ang0; ang0.setMul4(mA->m_angularVel, jac->m_angular[0]);
    hkVector4 ang1; ang1.setMul4(mB->m_angularVel, jac->m_angular[1]);
    lin.mul4(jac->m_linear0);
    ang0.add4(ang1);
    ang0.add4(lin);
    return ang0.horizontalAdd3();
}
static __forceinline void applyImpulse0(const Jacobian* jac, Accumulator* mA, Accumulator* mB, float impulse)
{
    hkVector4 impA; impA.setMul4s(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4s(impulse, mB->m_invMasses);
    hkVector4 linA; linA.setMul4s(impA(3), jac->m_linear0);
    hkVector4 linB; linB.setMul4s(impB(3), jac->m_linear0);
    mA->m_linearVel.add3clobberW(linA);
    mB->m_linearVel.sub3clobberW(linB);
    impA.mul4(jac->m_angular[0]);
    impB.setMul4i(impB, jac->m_angular[1]);
    mA->m_angularVel.add3clobberW(impA);
    mB->m_angularVel.add3clobberW(impB);
}
static __forceinline void applyImpulse1(const Jacobian* jac, Accumulator* mA, Accumulator* mB, float impulse)
{
    hkVector4 impA; impA.setMul4s(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4s(impulse, mB->m_invMasses);
    hkVector4 linA; linA.setMul4s(impA(3), jac->m_linear0);
    hkVector4 linB; linB.setMul4s(impB(3), jac->m_linear0);
    mA->m_linearVel.add3clobberW(linA);
    mB->m_linearVel.sub3clobberW(linB);
    { const hkVector4& q = jac->m_angular[0]; impA.mul4(q); }
    impB.setMul4(impB, jac->m_angular[1]);
    mA->m_angularVel.add3clobberW(impA);
    { hkVector4& q = mB->m_angularVel; q.add3clobberW(impB); }
}
static __forceinline void applyImpulse2(const Jacobian* jac, Accumulator* mA, Accumulator* mB, float impulse)
{
    hkVector4 impA; impA.setMul4s(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4s(impulse, mB->m_invMasses);
    hkVector4 linA; linA.setMul4s1(impA(3), jac->m_linear0);
    hkVector4 linB; linB.setMul4s3(impB(3), jac->m_linear0);
    mA->m_linearVel.add3clobberW2(linA);
    mB->m_linearVel.sub3clobberW(linB);
    impA.mul4(jac->m_angular[0]);
    impB.mul4l(jac->m_angular[1]);
    mA->m_angularVel.add3clobberW(impA);
    mB->m_angularVel.add3clobberW(impB);
}
static __forceinline void applyImpulse3(const Jacobian* jac, Accumulator* mA, Accumulator* mB, float impulse)
{
    hkVector4 impA; impA.setMul4s(impulse, mA->m_invMasses);
    hkVector4 impB; impB.setMul4s1(impulse, mB->m_invMasses);
    hkVector4 linA; linA.setMul4s(impA(3), jac->m_linear0);
    hkVector4 linB; linB.setMul4s(impB(3), jac->m_linear0);
    mA->m_linearVel.add3clobberW(linA);
    mB->m_linearVel.sub3clobberW(linB);
    impA.mul4(jac->m_angular[0]);
    impB.mul43(jac->m_angular[1]);
    mA->m_angularVel.add3clobberW(impA);
    mB->m_angularVel.add3clobberW(impB);
}
// FUNCTION: 00c08fa0
void Physics_ApplyClampedContactImpulse(void* info, const ContactPair* pair, Accumulator* mA, Accumulator* mB, float* total)
{
    const Jacobian* jac = pair->m_jac; hkVector4 v;
    v(0) = jac->m_linear0(3) - getRelVel0(jac, mA, mB); jac++;
    v(1) = jac->m_linear0(3) - getRelVel1(jac, mA, mB);
    const Jacobian* jac0 = &pair->m_jac[0];
    const Jacobian* jac1 = &pair->m_jac[1];
    float imp0 = v(0) * jac0->m_angular[1](3) + v(1) * pair->m_invOffDiagonal;
    float imp1 = v(1) * jac1->m_angular[1](3) + v(0) * pair->m_invOffDiagonal;
    if (imp0 > 0.0f) {
        if (imp1 > 0.0f) {
            applyImpulse0(jac0, mA, mB, imp0); total[0] += imp0;
            applyImpulse1(jac1, mA, mB, imp1); total[1] += imp1;
            return;
        }
        goto first;
    }
    {
        float imp = v(1) * jac1->m_angular[0](3);
        if (imp <= 0.0f) goto first;
        float& sum = total[1]; applyImpulse2(jac1, mA, mB, imp); sum += imp; return;
    }
first:
    float imp = v(0) * jac0->m_angular[0](3);
    if (imp > 0.0f) { applyImpulse3(jac0, mA, mB, imp); total[0] += imp; }
}
