// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 0xa and returns the object.
struct S {
    int f_0;
    S* FUN_0067a6a0();
};

// FUNCTION: 0067a6a0
S* S::FUN_0067a6a0()
{
    f_0 = 0xa;
    return this;
}
