// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_0085d480();
};

// FUNCTION: 0085d480
char* S::FUN_0085d480()
{
    return f_0 + 8;
}
