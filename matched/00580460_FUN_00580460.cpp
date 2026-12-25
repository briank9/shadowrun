// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0, 4, 0x10, 0x14, 0x18 and 0x28 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    char pad_8[0x8];
    int f_10;
    int f_14;
    int f_18;
    char pad_1c[0xc];
    int f_28;
    S* FUN_00580460();
};

// FUNCTION: 00580460
S* S::FUN_00580460()
{
    f_0 = 0;
    f_4 = 0;
    f_10 = 0;
    f_14 = 0;
    f_18 = 0;
    f_28 = 0;
    return this;
}
