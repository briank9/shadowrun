// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_008affa0();
};

// FUNCTION: 008affa0
char* S::FUN_008affa0()
{
    return f_4 + 4;
}
