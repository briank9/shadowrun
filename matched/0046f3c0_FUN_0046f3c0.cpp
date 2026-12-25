// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 0x10.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0046f3c0();
};

// FUNCTION: 0046f3c0
char* S::FUN_0046f3c0()
{
    return f_4 + 0x10;
}
