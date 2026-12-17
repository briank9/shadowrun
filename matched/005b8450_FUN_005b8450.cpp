// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_005b8450();
};

// FUNCTION: 005b8450
char* S::FUN_005b8450()
{
    return f_4 + 4;
}
