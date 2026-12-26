// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Multiplies a matrix with 6 x 6 values by a pair of vectors.
// NAME: hkVector8_SetMul
// Havok hkMatrix6 times hkVector8, using four 3x3 blocks.
struct hkMatrix3;
struct __declspec(align(16)) hkVector4 {
    float v[4];
    const float& operator()(int i) const { return v[i]; }
    __forceinline void setRotatedDir(const hkMatrix3& m, const hkVector4& a);
    __forceinline void add4(const hkVector4& a) {
        float* p = v;
        p[0] += a.v[0];
        p[1] += a.v[1];
        p[2] += a.v[2];
        p[3] += a.v[3];
    }
};
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; };
struct hkMatrix6 { hkMatrix3 m_m[2][2]; };
struct hkVector8 { hkVector4 m_lin, m_ang; void setMul(const hkMatrix6&, const hkVector8&); };

__forceinline void hkVector4::setRotatedDir(const hkMatrix3& m, const hkVector4& a)
{
    const float x = a(0);
    const float y = a(1);
    const float z = a(2);
    v[0] = m.m_col0.v[0]*x + m.m_col1.v[0]*y + m.m_col2.v[0]*z;
    v[1] = m.m_col0.v[1]*x + m.m_col1.v[1]*y + m.m_col2.v[1]*z;
    v[2] = m.m_col0.v[2]*x + m.m_col1.v[2]*y + m.m_col2.v[2]*z;
    v[3] = 0;
}

// FUNCTION: 00c0a890
void hkVector8::setMul(const hkMatrix6& m, const hkVector8& a)
{
    hkVector8 tmp;
    tmp.m_lin.setRotatedDir(m.m_m[0][0], a.m_lin);
    m_lin.setRotatedDir(m.m_m[0][1], a.m_ang);
    tmp.m_ang.setRotatedDir(m.m_m[1][0], a.m_lin);
    m_ang.setRotatedDir(m.m_m[1][1], a.m_ang);
    m_lin.add4(tmp.m_lin);
    m_ang.add4(tmp.m_ang);
}
