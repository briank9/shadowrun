// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    char* f_8;
    char* FUN_0085bd30();
};

// FUNCTION: 0085bd30
char* S::FUN_0085bd30()
{
    return f_8 + 8;
}
