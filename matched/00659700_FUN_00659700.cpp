// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 3 and returns the object.
struct S {
    int f_0;
    S* FUN_00659700();
};

// FUNCTION: 00659700
S* S::FUN_00659700()
{
    f_0 = 3;
    return this;
}
