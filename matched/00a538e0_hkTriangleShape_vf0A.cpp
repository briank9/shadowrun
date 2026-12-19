// STATUS: MATCH
// FLAGS: /O2 /Gy
struct hkTriangleShape {
    char pad[0x20];
    float m_v[4];
    void vf0A(float* out);
};

// FUNCTION: 00a538e0
void hkTriangleShape::vf0A(float* out)
{
    out[0] = m_v[0];
    out[1] = m_v[1];
    out[2] = m_v[2];
    out[3] = m_v[3];
}
