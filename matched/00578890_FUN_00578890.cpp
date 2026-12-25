// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the values at offsets 8, 0xc, 0xd and 0xe of the object to zero and returns the object.
struct S {
    char pad_0[0x8];
    int f_8;
    char f_c;
    char f_d;
    char f_e;
    S* FUN_00578890();
};

// FUNCTION: 00578890
S* S::FUN_00578890()
{
    f_8 = 0;
    f_c = 0;
    f_d = 0;
    f_e = 0;
    return this;
}
