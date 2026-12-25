// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 4.
struct S {
    char* f_0;
    char* Wwise_FUN_0098feb0();
};

// FUNCTION: 0098feb0
char* S::Wwise_FUN_0098feb0()
{
    return f_0 + 4;
}
