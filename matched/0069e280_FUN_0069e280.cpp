// STATUS: MATCH (automatch: template bitget)
// DOES: [Network] Returns bit 2 of the 32-bit value at offset 0xb28 of the object.
struct S {
    char pad_0[0xb28];
    unsigned int f_b28;
    unsigned int FUN_0069e280();
};

// FUNCTION: 0069e280
unsigned int S::FUN_0069e280()
{
    return (f_b28 >> 2) & 0x1;
}
