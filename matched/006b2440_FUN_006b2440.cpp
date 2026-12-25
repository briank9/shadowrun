// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_006b2440();
};

// FUNCTION: 006b2440
char* S::FUN_006b2440()
{
    return f_0 + 8;
}
