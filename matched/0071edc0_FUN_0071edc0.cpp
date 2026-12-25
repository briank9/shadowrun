// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_0071edc0();
};

// FUNCTION: 0071edc0
char* S::FUN_0071edc0()
{
    return f_0 + 8;
}
