// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00828d50();
};

// FUNCTION: 00828d50
char* S::FUN_00828d50()
{
    return f_4 + 8;
}
