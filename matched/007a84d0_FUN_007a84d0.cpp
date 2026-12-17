// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007a84d0();
};

// FUNCTION: 007a84d0
char* S::FUN_007a84d0()
{
    return f_4 + 0xc;
}
