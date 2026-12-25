// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 4, 8, 0xc and 0x10 of the object to zero and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S* FUN_009873d0();
};

// FUNCTION: 009873d0
S* S::FUN_009873d0()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
