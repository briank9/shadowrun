// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_007564f0();
};

// FUNCTION: 007564f0
char* S::FUN_007564f0()
{
    return f_0 + 8;
}
