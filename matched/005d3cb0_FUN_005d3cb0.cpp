// STATUS: MATCH (automatch: template bitget)
// DOES: [Core] Returns bit 3 of the first 32-bit value of the object.
struct S {
    unsigned int f_0;
    unsigned int FUN_005d3cb0();
};

// FUNCTION: 005d3cb0
unsigned int S::FUN_005d3cb0()
{
    return (f_0 >> 3) & 0x1;
}
