// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00916770();
};

// FUNCTION: 00916770
char* S::FUN_00916770()
{
    return f_4 + 8;
}
