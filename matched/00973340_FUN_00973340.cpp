// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0 and 4 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_00973340();
};

// FUNCTION: 00973340
S* S::FUN_00973340()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
