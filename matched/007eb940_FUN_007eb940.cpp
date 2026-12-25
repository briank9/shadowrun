// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_007eb940();
};

// FUNCTION: 007eb940
char* S::FUN_007eb940()
{
    return f_0 + 0xc;
}
