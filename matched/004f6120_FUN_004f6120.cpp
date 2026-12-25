// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_004f6120();
};

// FUNCTION: 004f6120
char* S::FUN_004f6120()
{
    return f_0 + 8;
}
