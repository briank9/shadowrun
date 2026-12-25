// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the bits 0x30 of the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    int FUN_004eaec0();
};

// FUNCTION: 004eaec0
int S::FUN_004eaec0()
{
    return f_28 & 0x30;
}
