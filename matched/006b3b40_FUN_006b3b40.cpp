// STATUS: MATCH (automatch: template stores)
// DOES: [Particles] Sets the bits 0x1 in the 32-bit value at offset 0x180 of the object.
struct S {
    char pad_0[0x180];
    int f_180;
    void FUN_006b3b40();
};

// FUNCTION: 006b3b40
void S::FUN_006b3b40()
{
    f_180 |= 1;
}
