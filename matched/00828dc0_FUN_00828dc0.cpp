// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00828dc0();
};

// FUNCTION: 00828dc0
char* S::FUN_00828dc0()
{
    return f_4 + 4;
}
