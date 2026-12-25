// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0 and 4 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_005a3960();
};

// FUNCTION: 005a3960
S* S::FUN_005a3960()
{
    f_0 = 0;
    f_4 = 0;
    return this;
}
