// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_004daf50();
};

// FUNCTION: 004daf50
char* S::FUN_004daf50()
{
    return f_0 + 0xc;
}
