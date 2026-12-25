// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0, 0xc, 0x10 and 0x14 of the object to zero and returns the object.
struct S {
    int f_0;
    char pad_4[0x8];
    int f_c;
    int f_10;
    int f_14;
    S* FUN_0045e3a0();
};

// FUNCTION: 0045e3a0
S* S::FUN_0045e3a0()
{
    f_0 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}
