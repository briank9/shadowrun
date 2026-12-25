// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_009425a0();
};

// FUNCTION: 009425a0
char* S::FUN_009425a0()
{
    return f_0 + 8;
}
