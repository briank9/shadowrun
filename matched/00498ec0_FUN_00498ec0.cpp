// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_00498ec0();
};

// FUNCTION: 00498ec0
char* S::FUN_00498ec0()
{
    return f_0 + 8;
}
