// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00586ae0();
};

// FUNCTION: 00586ae0
char* S::FUN_00586ae0()
{
    return f_4 + 0xc;
}
