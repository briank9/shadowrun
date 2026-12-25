// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 4, 8 and 0 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* FUN_00917640();
};

// FUNCTION: 00917640
S* S::FUN_00917640()
{
    f_4 = 0;
    f_8 = 0;
    f_0 = 0;
    return this;
}
