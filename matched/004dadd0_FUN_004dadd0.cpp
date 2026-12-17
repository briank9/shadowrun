// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004dadd0();
};

// FUNCTION: 004dadd0
char* S::FUN_004dadd0()
{
    return f_4 + 4;
}
