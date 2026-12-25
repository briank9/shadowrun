// STATUS: MATCH (automatch: template stores)
// DOES: [Map] Sets the 32-bit value at offset 0xc8 of the object to zero, sets the 32-bit value at offset 0xcc of the object to 0x32 and returns the object.
struct S {
    char pad_0[0xc8];
    int f_c8;
    int f_cc;
    S* FUN_008eacc0();
};

// FUNCTION: 008eacc0
S* S::FUN_008eacc0()
{
    f_c8 = 0;
    f_cc = 0x32;
    return this;
}
