// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Multiplies two matrices with 6 x 6 values.
// NAME: hkMatrix6_SetMul_00c22700
// Havok hkMatrix6::setMul (2x2 blocks of hkMatrix3).
struct hkQuadReal { float v[4]; };
struct hkVector4 { hkQuadReal m_quad;
    void add4(const hkVector4& a) { m_quad.v[0] += a.m_quad.v[0]; m_quad.v[1] += a.m_quad.v[1]; m_quad.v[2] += a.m_quad.v[2]; m_quad.v[3] += a.m_quad.v[3]; } };
struct __declspec(align(16)) hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; hkMatrix3() {}
    const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    void add(const hkMatrix3& a) { m_col0.add4(a.getColumn(0)); m_col1.add4(a.getColumn(1)); m_col2.add4(a.getColumn(2)); } };
void hkMatrix3_mul(hkMatrix3& out, const hkMatrix3& a, const hkMatrix3& b);
struct hkMatrix6 { hkMatrix3 m_m[2][2]; void setMul(const hkMatrix6& a, const hkMatrix6& b); };

// FUNCTION: 00c22700
void hkMatrix6::setMul(const hkMatrix6& a, const hkMatrix6& b)
{
    for (int i = 0; i < 2; i++) for (int j = 0; j < 2; j++) {
        const hkMatrix3& b0 = b.m_m[0][j];
        const hkMatrix3& b1 = b.m_m[1][j];
        hkMatrix3 tmp;
        hkMatrix3_mul(tmp, a.m_m[i][0], b0);
        hkMatrix3& d = m_m[i][j];
        hkMatrix3_mul(d, a.m_m[i][1], b1);
        d.add(tmp);
    }
}
