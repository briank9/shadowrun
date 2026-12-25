// STATUS: MATCH (automatch: template getteradd)
// DOES: [Particles] Returns the bits 0x1 of the 32-bit value at offset 0x180 of the object.
struct S {
    char pad_0[0x180];
    int f_180;
    int FUN_006b3b60();
};

// FUNCTION: 006b3b60
int S::FUN_006b3b60()
{
    return f_180 & 1;
}
