// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00b53a30();
};

// FUNCTION: 00b53a30
int S::Havok_FUN_00b53a30()
{
    return f_8 & 0x3fffffff;
}
