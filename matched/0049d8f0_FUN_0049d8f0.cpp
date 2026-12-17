// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0049d8f0();
};

// FUNCTION: 0049d8f0
char* S::FUN_0049d8f0()
{
    return f_4 + 4;
}
