// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_00618810();
};

// FUNCTION: 00618810
char* S::FUN_00618810()
{
    return f_0 + 0x10;
}
