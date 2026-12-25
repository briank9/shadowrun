// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 8.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004da5b0();
};

// FUNCTION: 004da5b0
char* S::FUN_004da5b0()
{
    return f_4 + 8;
}
