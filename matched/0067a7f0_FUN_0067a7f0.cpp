// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 5 and returns the object.
struct S {
    int f_0;
    S* FUN_0067a7f0();
};

// FUNCTION: 0067a7f0
S* S::FUN_0067a7f0()
{
    f_0 = 5;
    return this;
}
