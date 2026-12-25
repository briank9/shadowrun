// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 2 and returns the object.
struct S {
    int f_0;
    S* FUN_0068d320();
};

// FUNCTION: 0068d320
S* S::FUN_0068d320()
{
    f_0 = 2;
    return this;
}
