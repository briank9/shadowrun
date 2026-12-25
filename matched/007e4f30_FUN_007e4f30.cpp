// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0x28 and 0x2c of the object to zero and returns the object.
struct S {
    char pad_0[0x28];
    int f_28;
    int f_2c;
    S* FUN_007e4f30();
};

// FUNCTION: 007e4f30
S* S::FUN_007e4f30()
{
    f_28 = 0;
    f_2c = 0;
    return this;
}
