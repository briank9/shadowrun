// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the 32-bit value at offset 0x24 of the object to zero, sets the 32-bit value at offset 0x28 of the object to 9 and returns the object.
struct S {
    char pad_0[0x24];
    int f_24;
    int f_28;
    S* FUN_004a8dd0();
};

// FUNCTION: 004a8dd0
S* S::FUN_004a8dd0()
{
    f_24 = 0;
    f_28 = 9;
    return this;
}
