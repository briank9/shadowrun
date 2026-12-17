// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007ea9e0();
};

// FUNCTION: 007ea9e0
char* S::FUN_007ea9e0()
{
    return f_4 + 4;
}
