// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004b6e40();
};

// FUNCTION: 004b6e40
char* S::FUN_004b6e40()
{
    return f_4 + 0xc;
}
