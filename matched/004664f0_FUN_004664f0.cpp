// STATUS: MATCH (automatch: template bitget)
// DOES: [Core] Returns bit 30 of the first 32-bit value of the object.
struct S {
    unsigned int f_0;
    unsigned int FUN_004664f0();
};

// FUNCTION: 004664f0
unsigned int S::FUN_004664f0()
{
    return (f_0 >> 30) & 0x1;
}
