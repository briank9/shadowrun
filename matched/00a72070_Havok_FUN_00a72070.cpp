// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x4];
    int f_4;
    char pad_8[0x10];
    int f_18;
    int Havok_FUN_00a72070();
};

// FUNCTION: 00a72070
int S::Havok_FUN_00a72070()
{
    return f_18 + f_4;
}
