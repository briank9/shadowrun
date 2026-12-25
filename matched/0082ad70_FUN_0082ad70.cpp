// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_0082ad70();
};

// FUNCTION: 0082ad70
char* S::FUN_0082ad70()
{
    return f_0 + 0xc;
}
