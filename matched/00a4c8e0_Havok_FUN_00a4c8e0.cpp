// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    int f_4;
    int Havok_FUN_00a4c8e0();
};

// FUNCTION: 00a4c8e0
int S::Havok_FUN_00a4c8e0()
{
    return f_4 & 0x7fffffff;
}
