// STATUS: MATCH (automatch: template bitget)
// DOES: [Shared] Returns bit 8 of the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    unsigned int f_28;
    unsigned int FUN_006a4970();
};

// FUNCTION: 006a4970
unsigned int S::FUN_006a4970()
{
    return (f_28 >> 8) & 0x1;
}
