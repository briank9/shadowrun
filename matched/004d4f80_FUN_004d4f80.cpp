// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_004d4f80();
};

// FUNCTION: 004d4f80
char* S::FUN_004d4f80()
{
    return f_0 + 0xc;
}
