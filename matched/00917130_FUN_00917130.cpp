// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_00917130();
};

// FUNCTION: 00917130
char* S::FUN_00917130()
{
    return f_0 + 0xc;
}
