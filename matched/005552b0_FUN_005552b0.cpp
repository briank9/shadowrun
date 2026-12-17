// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_005552b0();
};

// FUNCTION: 005552b0
char* S::FUN_005552b0()
{
    return f_4 + 8;
}
