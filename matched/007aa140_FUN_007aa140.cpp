// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007aa140();
};

// FUNCTION: 007aa140
char* S::FUN_007aa140()
{
    return f_4 + 8;
}
