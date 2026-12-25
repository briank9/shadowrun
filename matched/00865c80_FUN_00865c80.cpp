// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_00865c80();
};

// FUNCTION: 00865c80
char* S::FUN_00865c80()
{
    return f_0 + 8;
}
