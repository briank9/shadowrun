// STATUS: MATCH (automatch: template stores)
// DOES: [Magic] Sets the 32-bit values at offsets 0 and 4 of the object to -1 and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_00869880();
};

// FUNCTION: 00869880
S* S::FUN_00869880()
{
    f_0 = 0xffffffff;
    f_4 = 0xffffffff;
    return this;
}
