// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 0xc.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007b3b60();
};

// FUNCTION: 007b3b60
char* S::FUN_007b3b60()
{
    return f_4 + 0xc;
}
