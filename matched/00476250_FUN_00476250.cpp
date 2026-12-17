// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00476250();
};

// FUNCTION: 00476250
char* S::FUN_00476250()
{
    return f_4 + 8;
}
