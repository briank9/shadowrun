// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 8 of the object to zero and returns the object.
struct S {
    char pad_0[0x8];
    int f_8;
    S* FUN_0045b7a0();
};

// FUNCTION: 0045b7a0
S* S::FUN_0045b7a0()
{
    f_8 = 0;
    return this;
}
