// STATUS: MATCH (automatch: template bitget)
// DOES: [Core] Returns bit 11 of the 32-bit value at offset 0x84 of the object.
struct S {
    char pad_0[0x84];
    unsigned int f_84;
    unsigned int FUN_007a9470();
};

// FUNCTION: 007a9470
unsigned int S::FUN_007a9470()
{
    return (f_84 >> 11) & 0x1;
}
