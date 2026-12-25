// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_004e9300();
};

// FUNCTION: 004e9300
char* S::FUN_004e9300()
{
    return f_0 + 0xc;
}
