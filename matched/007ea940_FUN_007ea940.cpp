// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007ea940();
};

// FUNCTION: 007ea940
char* S::FUN_007ea940()
{
    return f_4 + 4;
}
