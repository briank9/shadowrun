// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Multiplies two matrices with 6 x 6 values.
// NAME: hkMatrix6_SetMul_00c21be0
// Havok hkMatrix6 multiply (2x2 blocks of hkMatrix3), free function: out = a * b. add4 through local float* pointers fixes the x87 operand order.
struct hkVector4 { float v[4];
    void add4(const hkVector4& a) { float* p = v; const float* q = a.v; p[0] += q[0]; p[1] += q[1]; p[2] += q[2]; p[3] += q[3]; } };
struct __declspec(align(16)) hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; hkMatrix3() {}
    void add(const hkMatrix3& a) { m_col0.add4(a.m_col0); m_col1.add4(a.m_col1); m_col2.add4(a.m_col2); } };
void hkMatrix3_mul(hkMatrix3& out, const hkMatrix3& a, const hkMatrix3& b);
struct hkMatrix6 { hkMatrix3 m_m[2][2]; };

// FUNCTION: 00c21be0
void hkMatrix6_mul(hkMatrix6& out, const hkMatrix6& a, const hkMatrix6& b)
{
    for (int i = 0; i < 2; i++) for (int j = 0; j < 2; j++) {
        hkMatrix3 tmp;
        hkMatrix3_mul(tmp, a.m_m[i][0], b.m_m[0][j]);
        hkMatrix3_mul(out.m_m[i][j], a.m_m[i][1], b.m_m[1][j]);
        out.m_m[i][j].add(tmp);
    }
}
