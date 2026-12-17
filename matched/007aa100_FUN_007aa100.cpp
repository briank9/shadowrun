// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007aa100();
};

// FUNCTION: 007aa100
char* S::FUN_007aa100()
{
    return f_4 + 4;
}
