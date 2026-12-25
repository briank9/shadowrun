// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 4.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_008affa0();
};

// FUNCTION: 008affa0
char* S::FUN_008affa0()
{
    return f_4 + 4;
}
