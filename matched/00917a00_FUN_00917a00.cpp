// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00917a00();
};

// FUNCTION: 00917a00
char* S::FUN_00917a00()
{
    return f_4 + 0xc;
}
