// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0085b750();
};

// FUNCTION: 0085b750
char* S::FUN_0085b750()
{
    return f_4 + 4;
}
