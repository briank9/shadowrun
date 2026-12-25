// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_005d6760();
};

// FUNCTION: 005d6760
char* S::FUN_005d6760()
{
    return f_0 + 0x10;
}
