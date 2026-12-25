// STATUS: MATCH (automatch: template stores)
// DOES: [HUD] Adds 0x38 to the 32-bit value at offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_00922810();
};

// FUNCTION: 00922810
S* S::FUN_00922810()
{
    f_4 += 0x38;
    return this;
}
