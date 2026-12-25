// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 4, 8, 0xc, 0x10 and 0x14 of the object to zero and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    S* FUN_00974490();
};

// FUNCTION: 00974490
S* S::FUN_00974490()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}
