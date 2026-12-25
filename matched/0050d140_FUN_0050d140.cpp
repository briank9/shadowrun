// STATUS: MATCH
// DOES: [Core] Packs three numbers into one 32-bit key: from bit 27, from bit 15 and the low 15 bits.
// FUNCTION: 0050d140
unsigned FUN_0050d140(unsigned a, unsigned short c, unsigned b)
{
    return (((a << 12) | b) << 15) | c;
}
