// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0 and 4 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_0074a540();
};

// FUNCTION: 0074a540
S* S::FUN_0074a540()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
