// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0x14 of the object to zero, sets the 32-bit value at offset 0x18 of the object to 5 and returns the object.
struct S {
    char pad_0[0x14];
    int f_14;
    int f_18;
    S* FUN_004a27d0();
};

// FUNCTION: 004a27d0
S* S::FUN_004a27d0()
{
    f_14 = 0;
    f_18 = 5;
    return this;
}
