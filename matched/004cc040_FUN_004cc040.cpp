// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004cc040();
};

// FUNCTION: 004cc040
char* S::FUN_004cc040()
{
    return f_4 + 8;
}
