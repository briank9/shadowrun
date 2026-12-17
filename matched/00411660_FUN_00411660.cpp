// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00411660();
};

// FUNCTION: 00411660
char* S::FUN_00411660()
{
    return f_4 + 8;
}
