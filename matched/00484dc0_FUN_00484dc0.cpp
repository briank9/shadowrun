// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0x10, 0x14, 0x18 and 0x1c of the object to zero and returns the object.
struct S {
    char pad_0[0x10];
    int f_10;
    int f_14;
    int f_18;
    int f_1c;
    S* FUN_00484dc0();
};

// FUNCTION: 00484dc0
S* S::FUN_00484dc0()
{
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    f_1c = 0;
    return this;
}
