// STATUS: MATCH (automatch: template bitget)
// DOES: [Core] Returns bit 19 of the 32-bit value at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    unsigned int f_28;
    unsigned int FUN_004ce150();
};

// FUNCTION: 004ce150
unsigned int S::FUN_004ce150()
{
    return (f_28 >> 19) & 0x1;
}
