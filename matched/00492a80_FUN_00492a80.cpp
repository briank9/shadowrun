// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Subtracts 1 from the 32-bit value at offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00492a80();
};

// FUNCTION: 00492a80
S* S::FUN_00492a80()
{
    f_4 += -0x1;
    return this;
}
