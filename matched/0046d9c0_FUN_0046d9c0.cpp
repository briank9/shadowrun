// STATUS: MATCH (automatch: template bitget)
// DOES: [Data] Returns the bits 0xff of the first 32-bit value of the object shifted right by 12 bits.
struct S {
    unsigned int f_0;
    unsigned int FUN_0046d9c0();
};

// FUNCTION: 0046d9c0
unsigned int S::FUN_0046d9c0()
{
    return (f_0 >> 12) & 0xff;
}
