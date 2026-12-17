// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00a96a00();
};

// FUNCTION: 00a96a00
int S::Havok_FUN_00a96a00()
{
    return f_8 & 0x7fffffff;
}
