// STATUS: MATCH (automatch: template bitget)
// DOES: [Physics] Returns the bits 0xffff of the first 32-bit value of the object shifted right by 2 bits.
struct S {
    unsigned int f_0;
    unsigned int FUN_00610b50();
};

// FUNCTION: 00610b50
unsigned int S::FUN_00610b50()
{
    return (f_0 >> 2) & 0xffff;
}
