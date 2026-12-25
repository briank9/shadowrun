// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 4.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004da7b0();
};

// FUNCTION: 004da7b0
char* S::FUN_004da7b0()
{
    return f_4 + 4;
}
