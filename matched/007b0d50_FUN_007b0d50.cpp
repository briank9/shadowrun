// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_007b0d50();
};

// FUNCTION: 007b0d50
char* S::FUN_007b0d50()
{
    return f_0 + 8;
}
