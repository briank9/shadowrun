// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004d3820();
};

// FUNCTION: 004d3820
char* S::FUN_004d3820()
{
    return f_4 + 4;
}
