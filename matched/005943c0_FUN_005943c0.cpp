// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0, 4 and 8 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* FUN_005943c0();
};

// FUNCTION: 005943c0
S* S::FUN_005943c0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    return this;
}
