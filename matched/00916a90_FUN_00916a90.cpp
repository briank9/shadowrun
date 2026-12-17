// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00916a90();
};

// FUNCTION: 00916a90
char* S::FUN_00916a90()
{
    return f_4 + 4;
}
