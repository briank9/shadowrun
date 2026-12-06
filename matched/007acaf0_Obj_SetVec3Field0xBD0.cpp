// STATUS: MATCH
struct Obj {
    char pad_0[0xbd0];
    float v[3];
    void SetVec3Field0xBD0(float* src);
};

// FUNCTION: 007acaf0
void Obj::SetVec3Field0xBD0(float* src)
{
    v[0] = src[0];
    v[1] = src[1];
    v[2] = src[2];
}
