// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_004db130();
};

// FUNCTION: 004db130
char* S::FUN_004db130()
{
    return f_0 + 0xc;
}
