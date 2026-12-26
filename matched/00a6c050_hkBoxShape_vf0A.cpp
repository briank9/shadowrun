// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies 16 bytes from +0x20 of the object to the argument; virtual function 0A of hkBoxShape.
// NAME: hkBoxShape_Obj_Copy
struct hkBoxShape {
    char pad[0x20];
    float m_v[4];
    void vf0A(float* out);
};

// FUNCTION: 00a6c050
void hkBoxShape::vf0A(float* out)
{
    out[0] = m_v[0];
    out[1] = m_v[1];
    out[2] = m_v[2];
    out[3] = m_v[3];
}
