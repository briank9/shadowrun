// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_005638d0();
};

// FUNCTION: 005638d0
char* S::FUN_005638d0()
{
    return f_4 + 0xc;
}
