// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0, 4, 8, 0xc and 0x10 of the object to zero, sets the 32-bit value at offset 0x14 of the object to 2 and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    int f_14;
    S* FUN_004be820();
};

// FUNCTION: 004be820
S* S::FUN_004be820()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    f_14 = 2;
    return this;
}
