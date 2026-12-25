// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 1 and returns the object.
struct S {
    int f_0;
    S* FUN_005d96e0();
};

// FUNCTION: 005d96e0
S* S::FUN_005d96e0()
{
    f_0 = 1;
    return this;
}
