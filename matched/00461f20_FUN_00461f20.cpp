// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_00461f20();
};

// FUNCTION: 00461f20
char* S::FUN_00461f20()
{
    return f_0 + 0xc;
}
