// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 8 of the object to zero and returns the object.
struct S {
    char pad_0[0x8];
    int f_8;
    S* FUN_008ba720();
};

// FUNCTION: 008ba720
S* S::FUN_008ba720()
{
    f_8 = 0;
    return this;
}
