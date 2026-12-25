// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_004bd140();
};

// FUNCTION: 004bd140
char* S::FUN_004bd140()
{
    return f_0 + 8;
}
