// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_00414b80();
};

// FUNCTION: 00414b80
char* S::FUN_00414b80()
{
    return f_0 + 8;
}
