// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 3 and returns the object.
struct S {
    int f_0;
    S* FUN_00681690();
};

// FUNCTION: 00681690
S* S::FUN_00681690()
{
    f_0 = 3;
    return this;
}
