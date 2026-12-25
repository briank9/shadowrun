// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_008f2c20();
};

// FUNCTION: 008f2c20
char* S::FUN_008f2c20()
{
    return f_0 + 8;
}
