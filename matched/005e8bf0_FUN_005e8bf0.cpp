// STATUS: MATCH (automatch: template bitget)
// DOES: [Core] Returns bit 2 of the first 32-bit value of the object.
struct S {
    unsigned int f_0;
    unsigned int FUN_005e8bf0();
};

// FUNCTION: 005e8bf0
unsigned int S::FUN_005e8bf0()
{
    return (f_0 >> 2) & 0x1;
}
