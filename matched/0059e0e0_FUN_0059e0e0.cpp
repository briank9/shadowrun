// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0059e0e0();
};

// FUNCTION: 0059e0e0
char* S::FUN_0059e0e0()
{
    return f_4 + 8;
}
