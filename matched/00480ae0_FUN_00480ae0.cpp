// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_00480ae0();
};

// FUNCTION: 00480ae0
char* S::FUN_00480ae0()
{
    return f_0 + 8;
}
