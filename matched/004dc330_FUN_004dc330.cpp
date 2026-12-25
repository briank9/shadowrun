// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_004dc330();
};

// FUNCTION: 004dc330
char* S::FUN_004dc330()
{
    return f_0 + 8;
}
