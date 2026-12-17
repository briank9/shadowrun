// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_008aff20();
};

// FUNCTION: 008aff20
char* S::FUN_008aff20()
{
    return f_4 + 8;
}
