// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 7 and returns the object.
struct S {
    int f_0;
    S* FUN_0067a690();
};

// FUNCTION: 0067a690
S* S::FUN_0067a690()
{
    f_0 = 7;
    return this;
}
