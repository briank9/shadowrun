// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 4 of the object to zero and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_007ebf00();
};

// FUNCTION: 007ebf00
S* S::FUN_007ebf00()
{
    f_4 = 0;
    return this;
}
