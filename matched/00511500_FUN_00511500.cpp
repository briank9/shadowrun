// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the bits 0x2 of the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_00511500();
};

// FUNCTION: 00511500
int S::FUN_00511500()
{
    return f_84 & 2;
}
