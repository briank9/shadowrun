// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 0x10.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00618d90();
};

// FUNCTION: 00618d90
char* S::FUN_00618d90()
{
    return f_4 + 0x10;
}
