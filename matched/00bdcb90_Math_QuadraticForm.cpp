// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how much a push along one solver row changes another row between the same two bodies.
// NAME: hk1Lin2AngJacobian_GetNonDiagonal
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    hkSimdReal() {}
    hkSimdReal(hkReal r) : m_real(r) {}
    operator hkReal() const { return m_real; }
};
__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    void setMul4(const hkSimdReal& s, const hkVector4& b) { x = s.m_real * b.x; y = s.m_real * b.y; z = s.m_real * b.z; w = s.m_real * b.w; }
    void mul4(hkSimdReal s) { x *= s.m_real; y *= s.m_real; z *= s.m_real; w *= s.m_real; }
    void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    hkSimdReal horizontalAdd3() const { return y + x + z; }
};
struct hkVelocityAccumulator {
    char pad[0x30];
    hkVector4 m_invMasses;
};
struct hkJac {
    hkVector4 m_linear0;
    hkVector4 m_angular0;
    hkVector4 m_angular1;
    hkReal getNonDiag(const hkVelocityAccumulator& mA, const hkVelocityAccumulator& mB, const hkJac& o) const;
};

// FUNCTION: 00bdcb90
hkReal hkJac::getNonDiag(const hkVelocityAccumulator& mA, const hkVelocityAccumulator& mB, const hkJac& o) const
{
    const hkJac& t = *this;
    hkVector4 lin; lin.setMul4(m_linear0, o.m_linear0);
    hkVector4 a0; a0.setMul4(t.m_angular0, o.m_angular0);
    hkVector4 a1; a1.setMul4(m_angular1, o.m_angular1);
    hkSimdReal massA = mA.m_invMasses.w;
    hkSimdReal massB = mB.m_invMasses.w;
    hkVector4 linA; linA.setMul4(massA, lin);
    hkVector4 linB; linB.setMul4(massB, lin);
    a0.mul4(mA.m_invMasses);
    a1.mul4(mB.m_invMasses);
    linA.add4(linB);
    a0.add4(a1);
    a0.add4(linA);
    return a0.horizontalAdd3();
}
