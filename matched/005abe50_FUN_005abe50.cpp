// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 0x54 of the object plus 0x70.
struct S {
    char pad_0[0x54];
    char* f_54;
    char* FUN_005abe50();
};

// FUNCTION: 005abe50
char* S::FUN_005abe50()
{
    return f_54 + 0x70;
}
