// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_007b0e50();
};

// FUNCTION: 007b0e50
char* S::FUN_007b0e50()
{
    return f_0 + 0xc;
}
