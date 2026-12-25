// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 4, 8 and 0xc of the object to zero and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    int f_8;
    int f_c;
    S* FUN_007b52b0();
};

// FUNCTION: 007b52b0
S* S::FUN_007b52b0()
{
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
