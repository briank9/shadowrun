// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007b3b60();
};

// FUNCTION: 007b3b60
char* S::FUN_007b3b60()
{
    return f_4 + 0xc;
}
