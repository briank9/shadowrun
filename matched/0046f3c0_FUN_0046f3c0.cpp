// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0046f3c0();
};

// FUNCTION: 0046f3c0
char* S::FUN_0046f3c0()
{
    return f_4 + 0x10;
}
