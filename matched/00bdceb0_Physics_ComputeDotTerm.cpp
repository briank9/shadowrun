// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out how much a push along one solver row changes the next row of a chain, through the body they share.
// NAME: hk1Lin2AngJacobian_GetChainNonDiagonal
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
    void setMul4(hkSimdReal s, const hkVector4& b) { x = s.m_real * b.x; y = s.m_real * b.y; z = s.m_real * b.z; w = s.m_real * b.w; }
    void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
    hkSimdReal getSimdAt(int i) const { return (&x)[i]; }
    hkSimdReal horizontalAdd3() const { return y + x + z; }
};
struct Body {
    char pad[0x30];
    hkVector4 v;
};
struct Jac {
    hkVector4 a;
    hkVector4 b;
};
struct Solver {
    hkVector4 a;
    hkVector4 p10;
    hkVector4 c;
    hkReal compute(const Body& body, const Jac& j) const;
};

// FUNCTION: 00bdceb0
hkReal Solver::compute(const Body& body, const Jac& j) const
{
    hkVector4 t0; t0.setMul4(j.a, a);
    hkVector4 t1; t1.setMul4(c, j.b);
    hkSimdReal s = body.v.getSimdAt(3);
    hkVector4 t2; t2.setMul4(s, t0);
    t1.mul4(body.v);
    t1.sub4(t2);
    return t1.horizontalAdd3();
}
