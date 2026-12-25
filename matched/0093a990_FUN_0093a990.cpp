// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_0093a990();
};

// FUNCTION: 0093a990
char* S::FUN_0093a990()
{
    return f_0 + 8;
}
