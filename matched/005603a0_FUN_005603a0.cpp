// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_005603a0();
};

// FUNCTION: 005603a0
char* S::FUN_005603a0()
{
    return f_0 + 0x10;
}
