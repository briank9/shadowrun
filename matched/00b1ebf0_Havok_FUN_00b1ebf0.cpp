// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0xc];
    int f_c;
    int Havok_FUN_00b1ebf0();
};

// FUNCTION: 00b1ebf0
int S::Havok_FUN_00b1ebf0()
{
    return f_c & 1;
}
