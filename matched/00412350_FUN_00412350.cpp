// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 0x80000000 and returns the object.
struct S {
    int f_0;
    S* FUN_00412350();
};

// FUNCTION: 00412350
S* S::FUN_00412350()
{
    f_0 = 0x80000000;
    return this;
}
