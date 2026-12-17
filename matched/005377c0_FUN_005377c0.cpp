// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_005377c0();
};

// FUNCTION: 005377c0
char* S::FUN_005377c0()
{
    return f_4 + 0xc;
}
