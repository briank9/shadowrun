// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0078c3a0();
};

// FUNCTION: 0078c3a0
char* S::FUN_0078c3a0()
{
    return f_4 + 8;
}
