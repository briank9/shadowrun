// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_006a2120();
};

// FUNCTION: 006a2120
char* S::FUN_006a2120()
{
    return f_0 + 0xc;
}
