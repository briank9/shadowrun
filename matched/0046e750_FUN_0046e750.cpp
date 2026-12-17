// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0046e750();
};

// FUNCTION: 0046e750
char* S::FUN_0046e750()
{
    return f_4 + 8;
}
