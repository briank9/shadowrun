// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_004dc370();
};

// FUNCTION: 004dc370
char* S::FUN_004dc370()
{
    return f_0 + 0xc;
}
