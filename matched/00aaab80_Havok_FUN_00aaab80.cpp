// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00aaab80();
};

// FUNCTION: 00aaab80
int S::Havok_FUN_00aaab80()
{
    return f_8 & 0x3fffffff;
}
