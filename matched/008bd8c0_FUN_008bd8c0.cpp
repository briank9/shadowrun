// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0, 4, 0x10, 0x14, 8 and 0xc of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    S* FUN_008bd8c0();
};

// FUNCTION: 008bd8c0
S* S::FUN_008bd8c0()
{
    f_0 = 0;
    f_4 = 0;
    f_10 = 0;
    f_14 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
