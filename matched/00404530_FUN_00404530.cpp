// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0 and 4 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_00404530();
};

// FUNCTION: 00404530
S* S::FUN_00404530()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
