// STATUS: MATCH (no-code self-assigns after a0.add4(linA): ref-form a0.y + linA.y)
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how much a push along one solver row changes another row between the same two bodies; the same as bdcb90.
// NAME: hk1Lin2AngJacobian_GetNonDiagonal_00bdcd20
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
    hkSimdReal horizontalAdd3() const { return x + y + z; }
};
struct hkVelocityAccumulator {
    char pad[0x30];
    hkVector4 m_invMasses;
};
struct hkJac {
    hkVector4 m_linear0;
    hkVector4 m_angular[2];
    hkReal getNonDiag(const hkVelocityAccumulator& mA, const hkVelocityAccumulator& mB, const hkJac& o) const;
};

// FUNCTION: 00bdcd20
hkReal hkJac::getNonDiag(const hkVelocityAccumulator& mA, const hkVelocityAccumulator& mB, const hkJac& o) const
{
    hkVector4 lin; lin.setMul4(m_linear0, o.m_linear0);
    hkVector4 a0; a0.setMul4(m_angular[0], o.m_angular[0]);
    hkVector4 a1; a1.setMul4(m_angular[1], o.m_angular[1]);
    hkSimdReal massA = mA.m_invMasses.getSimdAt(3);
    hkSimdReal massB = mB.m_invMasses.getSimdAt(3);
    hkVector4 linA; linA.setMul4(massA, lin);
    hkVector4 linB; linB.setMul4(massB, lin);
    a0.mul4(mA.m_invMasses);
    a1.mul4(mB.m_invMasses);
    linA.add4(linB);
    a0.add4(a1);
    a0.add4(linA);
    { hkReal& q = a0.y; q = a0.y; } linA.y = linA.y;
    return a0.horizontalAdd3();
}
