// STATUS: pending
// FUNCTION: 00a52700
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Copies 32 bytes from +0x20 of the object to the argument; virtual function 09 of hkCapsuleShape.
// NAME: hkCapsuleShape_Obj_Copy_00a52700
struct hkCapsuleShape {
    char pad00[0x20];
    float m_v[8];
    void vf09(float* out);
};
void hkCapsuleShape::vf09(float* out) {
    out[0] = m_v[0];
    out[1] = m_v[1];
    out[2] = m_v[2];
    out[3] = m_v[3];
    out[4] = m_v[4];
    out[5] = m_v[5];
    out[6] = m_v[6];
    out[7] = m_v[7];
}
