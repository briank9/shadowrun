// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to zero, sets the 32-bit value at offset 4 of the object to 0x80000000 and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_006422b0();
};

// FUNCTION: 006422b0
S* S::FUN_006422b0()
{
    f_0 = 0;
    f_4 = 0x80000000;
    return this;
}
