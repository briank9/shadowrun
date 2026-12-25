// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0, 4 and 8 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* Wwise_FUN_0098fce0();
};

// FUNCTION: 0098fce0
S* S::Wwise_FUN_0098fce0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    return this;
}
