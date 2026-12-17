// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00aaae40();
};

// FUNCTION: 00aaae40
int S::Havok_FUN_00aaae40()
{
    return f_8 & 0x3fffffff;
}
