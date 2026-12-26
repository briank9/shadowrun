// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing along a solver row: target minus the present speed of both bodies.
// NAME: hkSolver_CalcLinearError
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
    hkVector4 lin;
    hkVector4 angA; hkVector4 angB;
};

// FUNCTION: 00bf2260
hkReal Math_ComputeLinearError(const Jac* jac, const Acc* a, const Acc* b)
{
const hkVector4& jB = jac->angB; const hkVector4& bA = b->ang;
hkVector4 d; d.setSub4(a->pos, b->pos); hkVector4 ta; ta.setMul4(a->ang, jac->angA); hkVector4 tb; tb.setMul4(bA, jB); d.setMul4(jac->lin, d); ta.setAdd4(tb, ta); ta.add4(d); return jac->lin.w - ta.horizontalAdd3();
}
