// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 8.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007ea850();
};

// FUNCTION: 007ea850
char* S::FUN_007ea850()
{
    return f_4 + 8;
}
