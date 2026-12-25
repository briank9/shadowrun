// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the bits 0x1 of the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_005443e0();
};

// FUNCTION: 005443e0
int S::FUN_005443e0()
{
    return f_84 & 1;
}
