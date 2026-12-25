// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0, 4, 8 and 0xc of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    S* FUN_006ae280();
};

// FUNCTION: 006ae280
S* S::FUN_006ae280()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0;
    f_c = 0;
    return this;
}
