// STATUS: MATCH (automatch: template bitget)
// DOES: [Core] Returns bit 3 of the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    unsigned int f_28;
    unsigned int FUN_004eaeb0();
};

// FUNCTION: 004eaeb0
unsigned int S::FUN_004eaeb0()
{
    return (f_28 >> 3) & 0x1;
}
