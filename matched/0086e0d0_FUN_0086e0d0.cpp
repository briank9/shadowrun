// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_0086e0d0();
};

// FUNCTION: 0086e0d0
char* S::FUN_0086e0d0()
{
    return f_0 + 8;
}
