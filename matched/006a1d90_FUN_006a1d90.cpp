// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_006a1d90();
};

// FUNCTION: 006a1d90
char* S::FUN_006a1d90()
{
    return f_0 + 0x10;
}
