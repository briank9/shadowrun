// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_0046eed0();
};

// FUNCTION: 0046eed0
char* S::FUN_0046eed0()
{
    return f_0 + 0xc;
}
