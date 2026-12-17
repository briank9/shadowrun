// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004cc050();
};

// FUNCTION: 004cc050
char* S::FUN_004cc050()
{
    return f_4 + 4;
}
