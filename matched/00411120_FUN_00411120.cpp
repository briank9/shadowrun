// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00411120();
};

// FUNCTION: 00411120
char* S::FUN_00411120()
{
    return f_4 + 4;
}
