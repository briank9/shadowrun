// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_006fbe20();
};

// FUNCTION: 006fbe20
char* S::FUN_006fbe20()
{
    return f_4 + 8;
}
