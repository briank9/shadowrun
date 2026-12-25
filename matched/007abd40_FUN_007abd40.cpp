// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_007abd40();
};

// FUNCTION: 007abd40
char* S::FUN_007abd40()
{
    return f_0 + 8;
}
