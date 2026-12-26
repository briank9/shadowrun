// STATUS: MATCH
// DOES: [Physics] Copies 48 bytes from +0x20 of the object to the argument.
// NAME: Havok_Obj_Copy_00ae3130
struct Havok_Copy12 {
    char pad_0[0x20];
    float m[12];
    void CopyOut(float* out) const;
};

// FUNCTION: 00ae3130
void Havok_Copy12::CopyOut(float* out) const {
    out[0] = m[0];
    out[1] = m[1];
    out[2] = m[2];
    out[3] = m[3];
    out[4] = m[4];
    out[5] = m[5];
    out[6] = m[6];
    out[7] = m[7];
    out[8] = m[8];
    out[9] = m[9];
    out[10] = m[10];
    out[11] = m[11];
}
