// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_00866470();
};

// FUNCTION: 00866470
char* S::FUN_00866470()
{
    return f_0 + 8;
}
