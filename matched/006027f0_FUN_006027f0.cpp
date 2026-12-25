// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_006027f0();
};

// FUNCTION: 006027f0
char* S::FUN_006027f0()
{
    return f_0 + 8;
}
