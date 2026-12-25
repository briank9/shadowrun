// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit values at offsets 0x20 and 0x24 of the object to zero and returns the object.
struct S {
    char pad_0[0x20];
    int f_20;
    int f_24;
    S* Havok_FUN_0060e440();
};

// FUNCTION: 0060e440
S* S::Havok_FUN_0060e440()
{
    f_20 = 0;
    f_24 = 0;
    return this;
}
