// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_00463340();
};

// FUNCTION: 00463340
int S::FUN_00463340()
{
    return f_8 - 4;
}
