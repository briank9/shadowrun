// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 4 and returns the object.
struct S {
    int f_0;
    S* FUN_00409520();
};

// FUNCTION: 00409520
S* S::FUN_00409520()
{
    f_0 = 4;
    return this;
}
