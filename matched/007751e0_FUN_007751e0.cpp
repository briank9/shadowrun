// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Adds 0x20 to the 32-bit value at offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_007751e0();
};

// FUNCTION: 007751e0
S* S::FUN_007751e0()
{
    f_4 += 0x20;
    return this;
}
