// STATUS: MATCH (automatch: template stores)
// DOES: [Audio] Sets the 32-bit values at offsets 0x1c, 0x20 and 0x24 of the object to zero and returns the object.
struct S {
    char pad_0[0x1c];
    int f_1c;
    int f_20;
    int f_24;
    S* FUN_004e0ea0();
};

// FUNCTION: 004e0ea0
S* S::FUN_004e0ea0()
{
    f_1c = 0;
    f_20 = 0;
    f_24 = 0;
    return this;
}
