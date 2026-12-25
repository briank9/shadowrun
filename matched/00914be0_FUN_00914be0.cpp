// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0x38, 0x3c and 0x40 of the object to zero and returns the object.
struct S {
    char pad_0[0x38];
    int f_38;
    int f_3c;
    int f_40;
    S* FUN_00914be0();
};

// FUNCTION: 00914be0
S* S::FUN_00914be0()
{
    f_38 = 0;
    f_3c = 0;
    f_40 = 0;
    return this;
}
