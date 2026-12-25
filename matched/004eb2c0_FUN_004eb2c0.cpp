// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_004eb2c0();
};

// FUNCTION: 004eb2c0
char* S::FUN_004eb2c0()
{
    return f_0 + 8;
}
