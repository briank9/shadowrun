// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 4 and returns the object.
struct S {
    int f_0;
    S* FUN_004d3690();
};

// FUNCTION: 004d3690
S* S::FUN_004d3690()
{
    f_0 = 4;
    return this;
}
