// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_005fd5b0();
};

// FUNCTION: 005fd5b0
char* S::FUN_005fd5b0()
{
    return f_0 + 8;
}
