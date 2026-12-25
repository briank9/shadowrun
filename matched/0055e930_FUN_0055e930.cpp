// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 0xc.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0055e930();
};

// FUNCTION: 0055e930
char* S::FUN_0055e930()
{
    return f_4 + 0xc;
}
