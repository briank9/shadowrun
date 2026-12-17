// FLAGS: /O2 /Gy
// STATUS: MATCH
// g_c_00f30dc4 = rdata 0xf30dc4 = 1.1920929e-7f (FLT_EPSILON)
extern const float g_c_00f30dc4;
struct S {
    char pad_0[0x30];
    float f_30;
    S* Havok_FUN_00aacd10();
};

// FUNCTION: 00aacd10
S* S::Havok_FUN_00aacd10()
{
    f_30 = g_c_00f30dc4;
    return this;
}
