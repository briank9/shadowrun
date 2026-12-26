// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out what is still missing along two solver rows, for friction in two directions.
// NAME: hkSolver_CalcTwoErrors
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
    __forceinline hkReal Get(const Acc* a, const Acc* b) const {
hkVector4 d; d.setSub4(a->pos, b->pos); hkVector4 ta; ta.setMul4(a->ang, angA); hkVector4 tb; tb.setMul4(b->ang, angB);
        d.setMul4(lin, d); ta.setAdd4(tb, ta); ta.add4(d); return lin.w - ta.horizontalAdd3();
    }
};

// FUNCTION: 00bf2520
void Physics_ComputeProjectionPair(const Jac* jac, const Acc* a, const Acc* b, int unused, hkReal* out) { const Acc* aa = a; const Acc* bb = b; out[0] = jac[0].Get(aa, bb); out[1] = jac[1].Get(aa, bb); }
