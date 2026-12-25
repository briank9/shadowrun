// STATUS: MATCH (automatch: template stores)
// DOES: [Effects] Sets the 32-bit values at offsets 0x1c and 0x20 of the object to zero and returns the object.
struct S {
    char pad_0[0x1c];
    int f_1c;
    int f_20;
    S* FUN_008867f0();
};

// FUNCTION: 008867f0
S* S::FUN_008867f0()
{
    f_1c = 0;
    f_20 = 0;
    return this;
}
