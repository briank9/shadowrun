// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0046e900();
};

// FUNCTION: 0046e900
char* S::FUN_0046e900()
{
    return f_4 + 8;
}
