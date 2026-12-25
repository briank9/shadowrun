// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 4 and returns the object.
struct S {
    int f_0;
    S* FUN_0063e730();
};

// FUNCTION: 0063e730
S* S::FUN_0063e730()
{
    f_0 = 4;
    return this;
}
