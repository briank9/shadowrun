// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0, 4, 8, 0xc, 0x10 and 0x14 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    S* Havok_FUN_00614930();
};

// FUNCTION: 00614930
S* S::Havok_FUN_00614930()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}
