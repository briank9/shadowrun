// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 4.
struct S {
    char* f_0;
    char* FUN_00658960();
};

// FUNCTION: 00658960
char* S::FUN_00658960()
{
    return f_0 + 4;
}
