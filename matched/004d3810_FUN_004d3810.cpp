// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004d3810();
};

// FUNCTION: 004d3810
char* S::FUN_004d3810()
{
    return f_4 + 8;
}
