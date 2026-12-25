// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 8, 0 and 4 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* FUN_00490bf0();
};

// FUNCTION: 00490bf0
S* S::FUN_00490bf0()
{
    f_8 = 0;
    f_0 = 0;
    f_4 = 0;
    return this;
}
