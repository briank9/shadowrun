// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_008890a0();
};

// FUNCTION: 008890a0
char* S::FUN_008890a0()
{
    return f_4 + 8;
}
