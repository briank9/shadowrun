// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 8.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_009168b0();
};

// FUNCTION: 009168b0
char* S::FUN_009168b0()
{
    return f_4 + 8;
}
