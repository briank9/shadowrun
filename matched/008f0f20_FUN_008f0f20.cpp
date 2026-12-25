// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit values at offsets 0 and 4 of the object to zero, sets the 32-bit value at offset 8 of the object to 0x80000000 and returns the object.
struct S {
    int f_0;
    int f_4;
    int f_8;
    S* FUN_008f0f20();
};

// FUNCTION: 008f0f20
S* S::FUN_008f0f20()
{
    f_0 = 0;
    f_4 = 0;
    f_8 = 0x80000000;
    return this;
}
