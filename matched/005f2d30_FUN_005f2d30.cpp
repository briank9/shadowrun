// STATUS: MATCH (automatch: template stores)
// DOES: [Core] Adds 0x28 to the 32-bit value at offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_005f2d30();
};

// FUNCTION: 005f2d30
S* S::FUN_005f2d30()
{
    f_4 += 0x28;
    return this;
}
