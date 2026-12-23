// STATUS: MATCH - stock Havok style classes; the RTM compiler gives the inner loop, `for k` around the two scale calls fixes [edi+eax]
// NAME: hkMatrix6::setInverse
// DOES: [Physics] Inverts a 6x6 matrix made of four 3x3 blocks: copies it, starts from the identity and does a Gauss-Jordan elimination on the columns of both.
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
typedef float hkReal;
__declspec(align(16)) struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void setAll(hkReal a) { x = a; y = a; z = a; w = a; }
    __forceinline void setZero4() { setAll(0); }
    __forceinline void mul4(hkReal rs) { hkReal s = hkReal(rs); x *= s; y *= s; z *= s; w *= s; }
    __forceinline void addMul4(hkReal rs, const hkVector4& a) { hkReal r = hkReal(rs); x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
};
struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkMatrix3() {}
    __forceinline void operator=(const hkMatrix3& a) { m_col0 = a.m_col0; m_col1 = a.m_col1; m_col2 = a.m_col2; }
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline hkReal& operator()(int r, int c) { return getColumn(c)(r); }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
    __forceinline void setZero() { m_col0.setZero4(); m_col1.setZero4(); m_col2.setZero4(); }
    __forceinline void setIdentity() { setZero(); m_col0(0) = 1.0f; m_col1(1) = 1.0f; m_col2(2) = 1.0f; }
};
struct hkMatrix6 {
    hkMatrix3 m_m[2][2];
    __forceinline hkMatrix6() {}
    __forceinline void operator=(const hkMatrix6& a) { m_m[0][0] = a.m_m[0][0]; m_m[0][1] = a.m_m[0][1]; m_m[1][0] = a.m_m[1][0]; m_m[1][1] = a.m_m[1][1]; }
    __forceinline void setIdentity() { m_m[0][0].setIdentity(); m_m[0][1].setZero(); m_m[1][0].setZero(); m_m[1][1].setIdentity(); }
    void setInverse(const hkMatrix6& a);
};
// FUNCTION: 00c21f20
void hkMatrix6::setInverse(const hkMatrix6& a)
{
    hkMatrix6 work; work = a;
    setIdentity();
    for (int i = 0; i < 2; i++)
    {
        for (int r = 0; r < 3; r++)
        {
            hkReal inv = 1.0f / work.m_m[i][i](r, r);
            for (int k = 0; k < 2; k++) work.m_m[k][i].getColumn(r).mul4(inv);
            for (int k = 0; k < 2; k++) m_m[k][i].getColumn(r).mul4(inv);
            for (int j = 0; j < 2; j++)
            {
                for (int c = 0; c < 3; c++)
                {
                    if (j != i || c != r)
                    {
                        hkReal f = -work.m_m[i][j](r, c);
                        work.m_m[0][j].getColumn(c).addMul4(f, work.m_m[0][i].getColumn(r));
                        work.m_m[1][j].getColumn(c).addMul4(f, work.m_m[1][i].getColumn(r));
                        m_m[0][j].getColumn(c).addMul4(f, m_m[0][i].getColumn(r));
                        m_m[1][j].getColumn(c).addMul4(f, m_m[1][i].getColumn(r));
                    }
                }
            }
        }
    }
}
