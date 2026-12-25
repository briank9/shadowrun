// STATUS: MATCH (automatch: template getteradd)
// DOES: [Network] Returns the 32-bit value at offset 0xa94 of the object plus 0x2f0.
struct S {
    char pad_0[0xa94];
    char* f_a94;
    char* FUN_0063daf0();
};

// FUNCTION: 0063daf0
char* S::FUN_0063daf0()
{
    return f_a94 + 0x2f0;
}
