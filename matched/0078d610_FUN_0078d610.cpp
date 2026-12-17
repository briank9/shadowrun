// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0078d610();
};

// FUNCTION: 0078d610
char* S::FUN_0078d610()
{
    return f_4 + 0xc;
}
