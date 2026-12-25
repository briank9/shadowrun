// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_004771b0();
};

// FUNCTION: 004771b0
char* S::FUN_004771b0()
{
    return f_0 + 0xc;
}
