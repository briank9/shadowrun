// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0057bed0();
};

// FUNCTION: 0057bed0
char* S::FUN_0057bed0()
{
    return f_4 + 0xc;
}
