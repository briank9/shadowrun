// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_006fbe30();
};

// FUNCTION: 006fbe30
char* S::FUN_006fbe30()
{
    return f_4 + 4;
}
