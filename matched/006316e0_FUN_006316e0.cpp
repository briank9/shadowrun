// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 5 and returns the object.
struct S {
    int f_0;
    S* FUN_006316e0();
};

// FUNCTION: 006316e0
S* S::FUN_006316e0()
{
    f_0 = 5;
    return this;
}
