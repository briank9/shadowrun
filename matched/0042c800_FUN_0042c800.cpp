// STATUS: MATCH (automatch: template getteradd)
// DOES: [Menus] Returns the first 32-bit value of the object plus 0x50.
struct S {
    char* f_0;
    char* FUN_0042c800();
};

// FUNCTION: 0042c800
char* S::FUN_0042c800()
{
    return f_0 + 0x50;
}
