// STATUS: MATCH
struct Obj {
    char pad_0[0xbd0];
    float v[3];
    void CopyVec3Field0xBD0(float* out);
};

// FUNCTION: 0077d520
void Obj::CopyVec3Field0xBD0(float* out)
{
    out[0] = v[0];
    out[1] = v[1];
    out[2] = v[2];
}
