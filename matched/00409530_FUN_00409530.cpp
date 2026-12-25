// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 5 and returns the object.
struct S {
    int f_0;
    S* FUN_00409530();
};

// FUNCTION: 00409530
S* S::FUN_00409530()
{
    f_0 = 5;
    return this;
}
