// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 8 and 0xc of the object to zero and returns the object.
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    S* FUN_008fdf70();
};

// FUNCTION: 008fdf70
S* S::FUN_008fdf70()
{
    f_8 = 0;
    f_c = 0;
    return this;
}
