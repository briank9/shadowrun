// STATUS: 44.8%
// FLAGS: /O2 /Gy
// BATCH: fresh_0332
// FUNCTION: 00abfa70
struct __declspec(align(16)) hkVec4_00abfa70 {
    float x, y, z, w;
    void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
struct hkMatrix3_00abfa70 {
    hkVec4_00abfa70 col0, col1, col2;
    void setZero() {
        col0.setZero4();
        col1.setZero4();
        col2.setZero4();
    }
};
struct hkThinBoxMotion_00abfa70 {
    unsigned char pad[0xd0];
    float m_ix, m_iy, m_iz;
    void getInertiaLocal(hkMatrix3_00abfa70& out) const;
};
void hkThinBoxMotion_00abfa70::getInertiaLocal(hkMatrix3_00abfa70& out) const {
    hkVec4_00abfa70 tmp;
    tmp.x = m_ix;
    tmp.y = m_iy;
    tmp.z = m_iz;
    out.setZero();
    out.col0.x = tmp.x;
    out.col1.y = tmp.y;
    out.col2.z = tmp.z;
}
