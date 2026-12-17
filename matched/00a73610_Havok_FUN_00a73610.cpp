// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00a73610();
};

// FUNCTION: 00a73610
int S::Havok_FUN_00a73610()
{
    return f_8 & 0x3fffffff;
}
