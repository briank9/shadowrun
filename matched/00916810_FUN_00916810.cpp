// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00916810();
};

// FUNCTION: 00916810
char* S::FUN_00916810()
{
    return f_4 + 8;
}
