// STATUS: MATCH
// FLAGS: /O2 /Gy
struct S {
    char pad_0[0xac];
    float f_ac;
    void Havok_FUN_00b448a0(float v);
};

// FUNCTION: 00b448a0
void S::Havok_FUN_00b448a0(float v)
{
    f_ac = v;
}
