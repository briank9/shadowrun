// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0093abd0();
};

// FUNCTION: 0093abd0
char* S::FUN_0093abd0()
{
    return f_4 + 8;
}
