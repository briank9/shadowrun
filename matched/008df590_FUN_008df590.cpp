// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_008df590();
};

// FUNCTION: 008df590
char* S::FUN_008df590()
{
    return f_0 + 8;
}
