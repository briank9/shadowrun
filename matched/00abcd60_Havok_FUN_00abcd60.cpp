// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int Havok_FUN_00abcd60();
};

// FUNCTION: 00abcd60
int S::Havok_FUN_00abcd60()
{
    return f_8 & 0x3fffffff;
}
