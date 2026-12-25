// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_007d4b50();
};

// FUNCTION: 007d4b50
char* S::FUN_007d4b50()
{
    return f_0 + 8;
}
