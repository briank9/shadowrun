// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0, 4, 0x10 and 0x14 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    char pad_8[0x8];
    int f_10;
    int f_14;
    S* FUN_00573d40();
};

// FUNCTION: 00573d40
S* S::FUN_00573d40()
{
    f_0 = 0;
    f_4 = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}
