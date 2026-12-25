// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the values at offsets 0, 4 and 8 of the object to zero and returns the object.
struct S {
    char f_0;
    char pad_1[0x3];
    int f_4;
    int f_8;
    S* FUN_007b48b0();
};

// FUNCTION: 007b48b0
S* S::FUN_007b48b0()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    return this;
}
