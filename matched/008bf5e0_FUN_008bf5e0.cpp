// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the 32-bit value at offset 0xc of the object to zero, sets the 32-bit value at offset 0x10 of the object to 3 and returns the object.
struct S {
    char pad_0[0xc];
    int f_c;
    int f_10;
    S* FUN_008bf5e0();
};

// FUNCTION: 008bf5e0
S* S::FUN_008bf5e0()
{
    f_c = 0;
    f_10 = 3;
    return this;
}
