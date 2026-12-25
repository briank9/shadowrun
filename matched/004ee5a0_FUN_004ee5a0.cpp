// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_004ee5a0();
};

// FUNCTION: 004ee5a0
char* S::FUN_004ee5a0()
{
    return f_0 + 8;
}
