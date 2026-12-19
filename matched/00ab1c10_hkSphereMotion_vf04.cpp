// FUNCTION: 00ab1c10 ?vf04@hkSphereMotion@@QAEXAAUhkMatrix3@@@Z
// FLAGS: /O2 /Gy /EHsc /MD

struct hkVector4 {
    float x, y, z, w;
    void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};

struct hkMatrix3 {
    hkVector4 m_col0;
    hkVector4 m_col1;
    hkVector4 m_col2;
    void setZero()
    {
        m_col0.setZero4();
        m_col1.setZero4();
        m_col2.setZero4();
    }
    void setDiagonal(const float& d0, const float& d1, const float& d2)
    {
        setZero();
        m_col0.x = d0;
        m_col1.y = d1;
        m_col2.z = d2;
    }
};

struct hkSphereMotion {
    char pad_00[0xd0];
    float m_d0;

    void vf04(hkMatrix3& out);
};

void hkSphereMotion::vf04(hkMatrix3& out)
{
    __declspec(align(16)) float inv = 1.0f / m_d0;
    out.setDiagonal(inv, inv, inv);
}
