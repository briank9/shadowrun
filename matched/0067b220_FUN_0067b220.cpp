// STATUS: MATCH (automatch: template bitget)
// DOES: [Network] Returns bit 4 of the 32-bit value at offset 0xb28 of the object.
struct S {
    char pad_0[0xb28];
    unsigned int f_b28;
    unsigned int FUN_0067b220();
};

// FUNCTION: 0067b220
unsigned int S::FUN_0067b220()
{
    return (f_b28 >> 4) & 0x1;
}
