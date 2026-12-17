// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_00546d60();
};

// FUNCTION: 00546d60
int S::FUN_00546d60()
{
    return f_4 << 7;
}
