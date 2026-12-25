// STATUS: MATCH (automatch: template getteradd)
// DOES: [Shared] Returns the 32-bit value at offset 4 of the object plus 0x10.
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00560bd0();
};

// FUNCTION: 00560bd0
char* S::FUN_00560bd0()
{
    return f_4 + 0x10;
}
