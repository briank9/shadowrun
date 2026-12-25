// STATUS: MATCH (bits 5-6 of a byte argument)
// DOES: [Particles] Returns the bits 0x3 of the given value shifted right by 5 bits.
// FUNCTION: 006b16a0
unsigned FUN_006b16a0(unsigned char b)
{
    return (b >> 5) & 3;
}
