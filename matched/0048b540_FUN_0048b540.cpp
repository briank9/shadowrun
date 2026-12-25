// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0, 4, 0xc and 8 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    int f_c;
    S* FUN_0048b540();
};

// FUNCTION: 0048b540
S* S::FUN_0048b540()
{
    f_0 = 0;
    f_4 = 0;
    f_c = 0;
    f_8 = 0;
    return this;
}
