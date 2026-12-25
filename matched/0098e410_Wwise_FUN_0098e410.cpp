// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0xc, 0x10 and 0x14 of the object to zero, sets the 32-bit value at offset 0x1c of the object to -1 and returns the object.
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    int f_14;
    char pad_18[0x4];
    int f_1c;
    S* Wwise_FUN_0098e410();
};

// FUNCTION: 0098e410
S* S::Wwise_FUN_0098e410()
{
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    f_1c = 0xffffffff;
    return this;
}
