// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_005326c0();
};

// FUNCTION: 005326c0
char* S::FUN_005326c0()
{
    return f_0 + 0xc;
}
