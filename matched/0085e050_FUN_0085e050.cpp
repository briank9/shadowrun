// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_0085e050();
};

// FUNCTION: 0085e050
char* S::FUN_0085e050()
{
    return f_0 + 0xc;
}
