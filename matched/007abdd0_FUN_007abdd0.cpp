// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_007abdd0();
};

// FUNCTION: 007abdd0
char* S::FUN_007abdd0()
{
    return f_0 + 0xc;
}
