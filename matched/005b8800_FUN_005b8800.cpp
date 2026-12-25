// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_005b8800();
};

// FUNCTION: 005b8800
char* S::FUN_005b8800()
{
    return f_0 + 0xc;
}
