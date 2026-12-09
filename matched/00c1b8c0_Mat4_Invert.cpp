// STATUS: 94.7% x87 operand order of 8 of the 18 cross-product multiplies (fld/fmul swapped, canonicalised); rest identical
// FLAGS: /O2 /Gy
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    float v[4];
    float& operator()(int i) { return v[i]; }
    const float& operator()(int i) const { return v[i]; }
    __forceinline void set(float a, float b, float c, float d) { v[0] = a; v[1] = b; v[2] = c; v[3] = d; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
        const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
        const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline hkReal dot3(const hkVector4& a) const { return v[0] * a(0) + v[1] * a(1) + v[2] * a(2); }
    __forceinline void setMul4(hkReal s, const hkVector4& a) { v[0] = s * a(0); v[1] = s * a(1); v[2] = s * a(2); v[3] = s * a(3); }
};
struct hkMatrix3 { hkVector4 m_col[3];
  __forceinline const hkVector4& getColumn(int i) const { return m_col[i]; }
  __forceinline hkVector4& getColumn(int i) { return m_col[i]; } };

// FUNCTION: 00c1b8c0
void Mat4_Invert(const hkMatrix3& m, hkReal eps, hkMatrix3& out)
{
    hkMatrix3 r;
    for (int i = 0; i < 3; i++) { r.m_col[i].setCross(m.m_col[(i+1)%3], m.m_col[(i+2)%3]); }
    hkReal det = m.m_col[0].dot3(r.m_col[0]);
    hkReal e3 = eps * eps * eps;
    det = det + e3;
    hkReal inv = 1.0f / det;
    for (int j = 0; j < 3; j++) out.m_col[j].setMul4(inv, r.m_col[j]);
    
    
}
