// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0082afe0();
};

// FUNCTION: 0082afe0
char* S::FUN_0082afe0()
{
    return f_4 + 0xc;
}
