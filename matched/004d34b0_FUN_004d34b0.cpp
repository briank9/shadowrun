// STATUS: MATCH (automatch: template stores)
// DOES: [Rendering] Sets the values at offsets 0 and 0x68 of the object to zero and returns the object.
struct S {
    char f_0;
    char pad_1[0x67];
    int f_68;
    S* FUN_004d34b0();
};

// FUNCTION: 004d34b0
S* S::FUN_004d34b0()
{
    f_0 = 0;
    f_68 = 0;
    return this;
}
