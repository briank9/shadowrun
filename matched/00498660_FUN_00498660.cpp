// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_00498660();
};

// FUNCTION: 00498660
char* S::FUN_00498660()
{
    return f_0 + 8;
}
