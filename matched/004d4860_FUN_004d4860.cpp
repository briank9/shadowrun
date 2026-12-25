// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_004d4860();
};

// FUNCTION: 004d4860
char* S::FUN_004d4860()
{
    return f_0 + 0x10;
}
