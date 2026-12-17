// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00a58f20();
};

// FUNCTION: 00a58f20
int S::Havok_FUN_00a58f20()
{
    return f_8 & 0x3fffffff;
}
