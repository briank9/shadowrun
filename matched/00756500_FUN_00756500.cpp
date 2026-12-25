// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_00756500();
};

// FUNCTION: 00756500
char* S::FUN_00756500()
{
    return f_0 + 8;
}
