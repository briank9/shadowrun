// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_00560970();
};

// FUNCTION: 00560970
char* S::FUN_00560970()
{
    return f_0 + 0x10;
}
