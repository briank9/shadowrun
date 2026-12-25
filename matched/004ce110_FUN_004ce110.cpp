// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the bits 0x18 of the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_004ce110();
};

// FUNCTION: 004ce110
int S::FUN_004ce110()
{
    return f_84 & 0x18;
}
