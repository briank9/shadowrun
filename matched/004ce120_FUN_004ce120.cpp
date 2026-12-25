// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Core] Copies 12 bytes from the object (offset 0x40) to the given record.
struct Obj {
    char pad_0[64];
    float v[3];
    void CopyVec3Field40(float* out);
};

// FUNCTION: 004ce120
void Obj::CopyVec3Field40(float* __restrict out)
{
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
}
