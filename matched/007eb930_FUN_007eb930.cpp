// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_007eb930();
};

// FUNCTION: 007eb930
char* S::FUN_007eb930()
{
    return f_0 + 0x10;
}
