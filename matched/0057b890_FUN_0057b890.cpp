// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0xc.
struct S {
    char* f_0;
    char* FUN_0057b890();
};

// FUNCTION: 0057b890
char* S::FUN_0057b890()
{
    return f_0 + 0xc;
}
