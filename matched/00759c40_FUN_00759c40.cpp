// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_00759c40();
};

// FUNCTION: 00759c40
char* S::FUN_00759c40()
{
    return f_0 + 8;
}
