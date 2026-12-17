// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_0061b2c0();
};

// FUNCTION: 0061b2c0
int S::FUN_0061b2c0()
{
    return f_8 & 0x3fffffff;
}
