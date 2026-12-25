// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Adds 0x10 to the 32-bit value at offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_009227f0();
};

// FUNCTION: 009227f0
S* S::FUN_009227f0()
{
    f_4 += 0x10;
    return this;
}
