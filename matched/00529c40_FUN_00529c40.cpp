// STATUS: MATCH (automatch: template getteradd)
// DOES: [Objects] Returns the bits 0x300 of the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_00529c40();
};

// FUNCTION: 00529c40
int S::FUN_00529c40()
{
    return f_84 & 0x300;
}
