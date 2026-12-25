// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_004cc410();
};

// FUNCTION: 004cc410
char* S::FUN_004cc410()
{
    return f_0 + 0x10;
}
