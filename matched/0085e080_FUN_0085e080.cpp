// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_0085e080();
};

// FUNCTION: 0085e080
char* S::FUN_0085e080()
{
    return f_0 + 8;
}
