// STATUS: MATCH (automatch: template stores)
// DOES: [Files] Sets the 32-bit value at offset 8 of the object to zero, sets the 32-bit value at offset 0xc of the object to 2 and returns the object.
struct S {
    char pad_0[0x8];
    int f_8;
    int f_c;
    S* FUN_004be250();
};

// FUNCTION: 004be250
S* S::FUN_004be250()
{
    f_8 = 0;
    f_c = 2;
    return this;
}
