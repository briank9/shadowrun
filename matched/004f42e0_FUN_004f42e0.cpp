// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 8.
struct S {
    char* f_0;
    char* FUN_004f42e0();
};

// FUNCTION: 004f42e0
char* S::FUN_004f42e0()
{
    return f_0 + 8;
}
