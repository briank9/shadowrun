// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 3 and returns the object.
struct S {
    int f_0;
    S* FUN_006451a0();
};

// FUNCTION: 006451a0
S* S::FUN_006451a0()
{
    f_0 = 3;
    return this;
}
