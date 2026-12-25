// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_007a6e20();
};

// FUNCTION: 007a6e20
char* S::FUN_007a6e20()
{
    return f_0 + 0xc;
}
