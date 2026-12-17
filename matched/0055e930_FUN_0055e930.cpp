// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0055e930();
};

// FUNCTION: 0055e930
char* S::FUN_0055e930()
{
    return f_4 + 0xc;
}
