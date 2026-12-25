// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0 and 4 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_004fcc00();
};

// FUNCTION: 004fcc00
S* S::FUN_004fcc00()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
