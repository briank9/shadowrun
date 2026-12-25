// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Copies 12 bytes from the object (offset 0x18) to the given record.
struct Obj {
    char pad_0[24];
    float v[3];
    void CopyVec3Field18(float* out);
};

// FUNCTION: 004dba40
void Obj::CopyVec3Field18(float* out)
{
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
}
