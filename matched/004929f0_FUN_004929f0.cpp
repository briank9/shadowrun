// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Adds 1 to the 32-bit value at offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_004929f0();
};

// FUNCTION: 004929f0
S* S::FUN_004929f0()
{
    f_4 += 1;
    return this;
}
