// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00882d50();
};

// FUNCTION: 00882d50
char* S::FUN_00882d50()
{
    return f_4 + 4;
}
