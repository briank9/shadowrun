// STATUS: MATCH (automatch: template bitget)
// DOES: [Core] Returns bit 2 of the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    unsigned int f_28;
    unsigned int FUN_004f1360();
};

// FUNCTION: 004f1360
unsigned int S::FUN_004f1360()
{
    return (f_28 >> 2) & 0x1;
}
