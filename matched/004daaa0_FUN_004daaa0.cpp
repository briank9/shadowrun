// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004daaa0();
};

// FUNCTION: 004daaa0
char* S::FUN_004daaa0()
{
    return f_4 + 8;
}
