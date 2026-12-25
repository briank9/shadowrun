// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the first 32-bit value of the object plus 0x10.
struct S {
    char* f_0;
    char* FUN_004855d0();
};

// FUNCTION: 004855d0
char* S::FUN_004855d0()
{
    return f_0 + 0x10;
}
