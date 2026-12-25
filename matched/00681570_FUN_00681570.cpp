// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 6 and returns the object.
struct S {
    int f_0;
    S* FUN_00681570();
};

// FUNCTION: 00681570
S* S::FUN_00681570()
{
    f_0 = 6;
    return this;
}
