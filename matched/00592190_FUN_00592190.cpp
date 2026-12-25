// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0, 8, 0xc and 0x10 of the object to zero and returns the object.
struct S {
    int f_0;
    char pad_4[0x4];
    int f_8;
    int f_c;
    int f_10;
    S* FUN_00592190();
};

// FUNCTION: 00592190
S* S::FUN_00592190()
{
    f_0 = 0;
    f_8 = 0;
    f_c = 0;
    f_10 = 0;
    return this;
}
