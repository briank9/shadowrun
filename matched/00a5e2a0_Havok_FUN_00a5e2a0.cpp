// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0xc];
    int f_c;
    int Havok_FUN_00a5e2a0();
};

// FUNCTION: 00a5e2a0
int S::Havok_FUN_00a5e2a0()
{
    return f_c & 0xc0ffffff;
}
