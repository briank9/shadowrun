// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 7 and returns the object.
struct S {
    int f_0;
    S* FUN_0063ded0();
};

// FUNCTION: 0063ded0
S* S::FUN_0063ded0()
{
    f_0 = 7;
    return this;
}
