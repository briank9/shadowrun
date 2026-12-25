// STATUS: MATCH (automatch: template bitget)
// DOES: [Shared] Returns bit 8 of the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    unsigned int f_28;
    unsigned int Havok_FUN_00612640();
};

// FUNCTION: 00612640
unsigned int S::Havok_FUN_00612640()
{
    return (f_28 >> 8) & 0x1;
}
