// STATUS: MATCH (automatch: template stores)
// DOES: [Menus] Sets the 32-bit value at offset 0 of the object to 0xb, sets the 32-bit values at offsets 4, 8, 0xc and 0x10 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    int f_10;
    S* FUN_00409570();
};

// FUNCTION: 00409570
S* S::FUN_00409570()
{
    f_0 = 0xb;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
