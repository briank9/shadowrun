// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0xc, 0x10 and 0x14 of the object to zero and returns the object.
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    int f_14;
    S* FUN_00919210();
};

// FUNCTION: 00919210
S* S::FUN_00919210()
{
    f_c = 0;
    f_10 = 0;
    f_14 = 0;
    return this;
}
