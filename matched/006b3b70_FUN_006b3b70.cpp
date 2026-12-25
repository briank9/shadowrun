// STATUS: MATCH
// DOES: [Particles] Returns bit 1 of the 32-bit value at offset 0x180 of the object.
struct S {
    char pad_0[0x180];
    unsigned f_180;
    unsigned FUN_006b3b70() const;
};

// FUNCTION: 006b3b70
unsigned S::FUN_006b3b70() const
{
    return (f_180 >> 1) & 1;
}
