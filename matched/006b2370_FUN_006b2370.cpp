// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_006b2370();
};

// FUNCTION: 006b2370
char* S::FUN_006b2370()
{
    return f_0 + 8;
}
