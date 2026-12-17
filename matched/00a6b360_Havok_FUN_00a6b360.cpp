// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0xc];
    int f_c;
    int Havok_FUN_00a6b360();
};

// FUNCTION: 00a6b360
int S::Havok_FUN_00a6b360()
{
    return f_c & 0xc0ffffff;
}
