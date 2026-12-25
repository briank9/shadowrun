// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_004b6c70();
};

// FUNCTION: 004b6c70
char* S::FUN_004b6c70()
{
    return f_0 + 0xc;
}
