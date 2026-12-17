// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_005d67b0();
};

// FUNCTION: 005d67b0
char* S::FUN_005d67b0()
{
    return f_4 + 4;
}
