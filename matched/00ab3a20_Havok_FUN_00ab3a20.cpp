// STATUS: MATCH
// FLAGS: /O2 /Gy
struct S {
    char pad_0[0xbc];
    float f_bc;
    void Havok_FUN_00ab3a20(float v);
};

// FUNCTION: 00ab3a20
void S::Havok_FUN_00ab3a20(float v)
{
    f_bc = v;
}
