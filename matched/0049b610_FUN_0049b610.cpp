// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_0049b610();
};

// FUNCTION: 0049b610
char* S::FUN_0049b610()
{
    return f_0 + 0x10;
}
