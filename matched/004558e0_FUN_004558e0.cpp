// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0 and 4 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_004558e0();
};

// FUNCTION: 004558e0
S* S::FUN_004558e0()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
