// STATUS: MATCH (automatch: template bitget)
// DOES: [Network] Returns bit 3 of the 32-bit value at offset 0xb28 of the object.
struct S {
    char pad_0[0xb28];
    unsigned int f_b28;
    unsigned int FUN_0069e290();
};

// FUNCTION: 0069e290
unsigned int S::FUN_0069e290()
{
    return (f_b28 >> 3) & 0x1;
}
