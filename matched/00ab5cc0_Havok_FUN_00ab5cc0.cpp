// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00ab5cc0();
};

// FUNCTION: 00ab5cc0
int S::Havok_FUN_00ab5cc0()
{
    return f_8 & 0x3fffffff;
}
