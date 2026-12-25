// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_004f3fe0();
};

// FUNCTION: 004f3fe0
char* S::FUN_004f3fe0()
{
    return f_0 + 0xc;
}
