// STATUS: MATCH (automatch: template bitget)
// DOES: [Core] Returns bit 2 of the 32-bit value at offset 0x190 of the object.
struct S {
    char pad_0[0x190];
    unsigned int f_190;
    unsigned int FUN_006acb00();
};

// FUNCTION: 006acb00
unsigned int S::FUN_006acb00()
{
    return (f_190 >> 2) & 0x1;
}
