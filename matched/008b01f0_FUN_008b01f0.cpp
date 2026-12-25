// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_008b01f0();
};

// FUNCTION: 008b01f0
char* S::FUN_008b01f0()
{
    return f_0 + 0xc;
}
