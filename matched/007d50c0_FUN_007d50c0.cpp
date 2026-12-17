// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007d50c0();
};

// FUNCTION: 007d50c0
char* S::FUN_007d50c0()
{
    return f_4 + 0xc;
}
