// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00476260();
};

// FUNCTION: 00476260
char* S::FUN_00476260()
{
    return f_4 + 4;
}
