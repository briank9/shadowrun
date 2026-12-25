// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Sets the 32-bit value at offset 0 of the object to 0x20, sets the 32-bit value at offset 8 of the object to zero and returns the object.
struct S {
    int f_0;
    char pad_4[0x4];
    int f_8;
    S* FUN_0063c800();
};

// FUNCTION: 0063c800
S* S::FUN_0063c800()
{
    f_0 = 0x20;
    f_8 = 0;
    return this;
}
