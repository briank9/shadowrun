// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_00558050();
};

// FUNCTION: 00558050
char* S::FUN_00558050()
{
    return f_0 + 0xc;
}
