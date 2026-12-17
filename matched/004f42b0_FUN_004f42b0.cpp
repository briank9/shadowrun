// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004f42b0();
};

// FUNCTION: 004f42b0
char* S::FUN_004f42b0()
{
    return f_4 + 8;
}
