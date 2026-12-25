// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Subtracts 4 from the 32-bit value at offset 4 of the object and returns the object.
struct S {
    char pad_0[0x4];
    int f_4;
    S* FUN_005eac50();
};

// FUNCTION: 005eac50
S* S::FUN_005eac50()
{
    f_4 += -0x4;
    return this;
}
