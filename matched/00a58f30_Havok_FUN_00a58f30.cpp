// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00a58f30();
};

// FUNCTION: 00a58f30
int S::Havok_FUN_00a58f30()
{
    return f_8 & 0x3fffffff;
}
