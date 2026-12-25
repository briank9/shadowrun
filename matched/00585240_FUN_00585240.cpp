// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 4 of the object to zero and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00585240();
};

// FUNCTION: 00585240
S* S::FUN_00585240()
{
    f_4 = 0;
    return this;
}
