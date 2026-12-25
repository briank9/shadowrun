// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0 of the object to 0x20, sets the 32-bit value at offset 4 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_0063c7f0();
};

// FUNCTION: 0063c7f0
S* S::FUN_0063c7f0()
{
    f_0 = 0x20;
    f_4 = 0;
    return this;
}
