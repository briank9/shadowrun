// STATUS: MATCH (automatch: template getteradd)
// DOES: [Core] Returns the first 32-bit value of the object shifted right by 31 bits.
struct S {
    unsigned int f_0;
    unsigned int FUN_007fa0c0();
};

// FUNCTION: 007fa0c0
unsigned int S::FUN_007fa0c0()
{
    return f_0 >> 0x1f;
}
