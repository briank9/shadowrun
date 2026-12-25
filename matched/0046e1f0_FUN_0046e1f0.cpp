// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 8 of the object plus 4.
struct S {
    char pad_0[0x8];
    char* f_8;
    char* FUN_0046e1f0();
};

// FUNCTION: 0046e1f0
char* S::FUN_0046e1f0()
{
    return f_8 + 4;
}
