// STATUS: MATCH (automatch: template stores)
// DOES: [Animation] Sets the 32-bit value at offset 0x18 of the object to zero, sets the 32-bit value at offset 0x1c of the object to 6 and returns the object.
struct S {
    char pad_0[0x18];
    int f_18;
    int f_1c;
    S* FUN_004ad680();
};

// FUNCTION: 004ad680
S* S::FUN_004ad680()
{
    f_18 = 0;
    f_1c = 6;
    return this;
}
