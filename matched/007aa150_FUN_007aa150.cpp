// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 4.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007aa150();
};

// FUNCTION: 007aa150
char* S::FUN_007aa150()
{
    return f_4 + 4;
}
