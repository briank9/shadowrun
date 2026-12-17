// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0089ae10();
};

// FUNCTION: 0089ae10
char* S::FUN_0089ae10()
{
    return f_4 + 0xc;
}
