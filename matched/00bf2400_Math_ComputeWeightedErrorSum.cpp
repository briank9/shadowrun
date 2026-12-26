// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing along a solver row by calling its own function.
// NAME: hkSolver_CalcLinearError_00bf2400
typedef float hkReal;
struct hkSimdReal {
    hkReal m_real;
    hkSimdReal() {}
    hkSimdReal(hkReal r) : m_real(r) {}
    operator hkReal() const { return m_real; }
};
__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setMul4(const hkVector4& a, const hkVector4& b) { x = a.x * b.x; y = a.y * b.y; z = a.z * b.z; w = a.w * b.w; }
    void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    void mulR(const hkVector4& a, const hkVector4& b) { x = b.x * a.x; y = b.y * a.y; z = b.z * a.z; w = b.w * a.w; }
    void mul4(const hkVector4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    void add4(const hkVector4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    hkSimdReal horizontalAdd3() const { return y + x + z; }
};
struct Acc {
    hkVector4 p0;
    hkVector4 pos;
    hkVector4 ang;
};
struct Jac {
    hkVector4 lin; hkVector4 lin2;
    hkVector4 angA; hkVector4 angB;
    __forceinline hkReal Get(const Acc& a, const Acc& b) const {
        hkVector4 t1; t1.setMul4(a.pos, lin); hkVector4 t2; t2.setMul4(b.pos, lin2);
        hkVector4 ta; ta.setMul4(a.ang, angA); hkVector4 tb; tb.setMul4(b.ang, angB);
        hkVector4 d; d.setSub4(t1, t2); ta.setAdd4(tb, ta); ta.add4(d); return lin.w - ta.horizontalAdd3();
    }
};

// FUNCTION: 00bf2400
hkReal Math_ComputeWeightedErrorSum(const Jac* jac, const Acc* a, const Acc* b)
{
    return jac->Get(*a, *b);
}
