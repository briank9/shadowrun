// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 3 and returns the object.
struct S {
    int f_0;
    S* FUN_00504bb0();
};

// FUNCTION: 00504bb0
S* S::FUN_00504bb0()
{
    f_0 = 3;
    return this;
}
